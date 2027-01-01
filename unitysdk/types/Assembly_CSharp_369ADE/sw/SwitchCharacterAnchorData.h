#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDF9B60)

namespace RPGTools::Timeline {
namespace offsets {
struct SwitchCharacterAnchorData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50266u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_AreaName = 0x18u;
    static constexpr ::std::size_t kField_AnchorName = 0x20u;
    static constexpr ::std::size_t kField_GroupID = 0x28u;
    static constexpr ::std::size_t kField_AnchorID = 0x2Cu;
    static constexpr ::std::size_t kField_StickToGround = 0x30u;
    static constexpr ::std::size_t kField_Hide = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDF9B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchCharacterAnchorData_TypeDefinitionIndex = 50266u;
#pragma pack(push, 1)
class SwitchCharacterAnchorData : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
    ::System::String* AreaName; // 0x18
    ::System::String* AnchorName; // 0x20
    ::System::UInt32 GroupID; // 0x28
    ::System::UInt32 AnchorID; // 0x2C
    ::System::Boolean StickToGround; // 0x30
    ::System::Boolean Hide; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDF9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_SWITCHCHARACTERANCHORDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchCharacterAnchorData) == 0x38, "SwitchCharacterAnchorData size mismatch");
static_assert(offsetof(SwitchCharacterAnchorData, CharacterUniqueName) == 0x10, "SwitchCharacterAnchorData.CharacterUniqueName offset mismatch");
static_assert(offsetof(SwitchCharacterAnchorData, AreaName) == 0x18, "SwitchCharacterAnchorData.AreaName offset mismatch");
static_assert(offsetof(SwitchCharacterAnchorData, AnchorName) == 0x20, "SwitchCharacterAnchorData.AnchorName offset mismatch");
static_assert(offsetof(SwitchCharacterAnchorData, GroupID) == 0x28, "SwitchCharacterAnchorData.GroupID offset mismatch");
static_assert(offsetof(SwitchCharacterAnchorData, AnchorID) == 0x2C, "SwitchCharacterAnchorData.AnchorID offset mismatch");
static_assert(offsetof(SwitchCharacterAnchorData, StickToGround) == 0x30, "SwitchCharacterAnchorData.StickToGround offset mismatch");
static_assert(offsetof(SwitchCharacterAnchorData, Hide) == 0x31, "SwitchCharacterAnchorData.Hide offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
