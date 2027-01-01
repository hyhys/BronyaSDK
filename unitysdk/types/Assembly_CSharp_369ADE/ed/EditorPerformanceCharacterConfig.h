#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_STORY_EDITORPERFORMANCECHARACTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD56810)

namespace RPGTools::Story {
namespace offsets {
struct EditorPerformanceCharacterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50890u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD56810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EditorPerformanceCharacterConfig_TypeDefinitionIndex = 50890u;
#pragma pack(push, 1)
class EditorPerformanceCharacterConfig : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD56810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_STORY_EDITORPERFORMANCECHARACTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_STORY_EDITORPERFORMANCECHARACTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EditorPerformanceCharacterConfig) == 0x18, "EditorPerformanceCharacterConfig size mismatch");
static_assert(offsetof(EditorPerformanceCharacterConfig, CharacterUniqueName) == 0x10, "EditorPerformanceCharacterConfig.CharacterUniqueName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Story
