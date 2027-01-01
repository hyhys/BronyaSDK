#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTEERTODATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD7AA00)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterSteerToData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49874u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_AnchorName = 0x18u;
    static constexpr ::std::size_t kField_AreaName = 0x20u;
    static constexpr ::std::size_t kField_TargetCharacterUniqueName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD7AA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterSteerToData_TypeDefinitionIndex = 49874u;
#pragma pack(push, 1)
class CharacterSteerToData : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::System::String* AnchorName; // 0x18
    ::System::String* AreaName; // 0x20
    ::System::String* TargetCharacterUniqueName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD7AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTEERTODATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTEERTODATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterSteerToData) == 0x30, "CharacterSteerToData size mismatch");
static_assert(offsetof(CharacterSteerToData, CharacterUniqueName) == 0x10, "CharacterSteerToData.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterSteerToData, AnchorName) == 0x18, "CharacterSteerToData.AnchorName offset mismatch");
static_assert(offsetof(CharacterSteerToData, AreaName) == 0x20, "CharacterSteerToData.AreaName offset mismatch");
static_assert(offsetof(CharacterSteerToData, TargetCharacterUniqueName) == 0x28, "CharacterSteerToData.TargetCharacterUniqueName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
