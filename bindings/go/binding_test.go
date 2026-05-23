package tree_sitter_beagle_test

import (
	"testing"

	tree_sitter "github.com/smacker/go-tree-sitter"
	"github.com/tree-sitter/tree-sitter-beagle"
)

func TestCanLoadGrammar(t *testing.T) {
	language := tree_sitter.NewLanguage(tree_sitter_beagle.Language())
	if language == nil {
		t.Errorf("Error loading Beagle grammar")
	}
}
