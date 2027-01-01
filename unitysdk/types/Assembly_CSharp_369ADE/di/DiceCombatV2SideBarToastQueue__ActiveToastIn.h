#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_ACTIVETOASTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDF18640)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2SideBarToastQueue__ActiveToastInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79786u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Item = 0x10u;
    static constexpr ::std::size_t kField_IsFadingOut = 0x18u;
    static constexpr ::std::size_t kField_ShowTime = 0x1Cu;
    static constexpr ::std::size_t kField_PrefabInstanceId = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF18640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2SideBarToastQueue__ActiveToastInfo_TypeDefinitionIndex = 79786u;
#pragma pack(push, 1)
class DiceCombatV2SideBarToastQueue__ActiveToastInfo : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::DiceCombatV2SideBarToastItem* Item; // 0x10
    ::System::Boolean IsFadingOut; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single ShowTime; // 0x1C
    ::System::Int32 PrefabInstanceId; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF18640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_ACTIVETOASTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2SIDEBARTOASTQUEUE_ACTIVETOASTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2SideBarToastQueue__ActiveToastInfo) == 0x28, "DiceCombatV2SideBarToastQueue__ActiveToastInfo size mismatch");
static_assert(offsetof(DiceCombatV2SideBarToastQueue__ActiveToastInfo, Item) == 0x10, "DiceCombatV2SideBarToastQueue__ActiveToastInfo.Item offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarToastQueue__ActiveToastInfo, IsFadingOut) == 0x18, "DiceCombatV2SideBarToastQueue__ActiveToastInfo.IsFadingOut offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarToastQueue__ActiveToastInfo, ShowTime) == 0x1C, "DiceCombatV2SideBarToastQueue__ActiveToastInfo.ShowTime offset mismatch");
static_assert(offsetof(DiceCombatV2SideBarToastQueue__ActiveToastInfo, PrefabInstanceId) == 0x20, "DiceCombatV2SideBarToastQueue__ActiveToastInfo.PrefabInstanceId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
