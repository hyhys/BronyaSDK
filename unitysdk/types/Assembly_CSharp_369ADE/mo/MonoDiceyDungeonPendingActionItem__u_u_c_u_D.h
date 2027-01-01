#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDFB62F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_U_U_C_U_DISPLAYCLASS13_0_PLAYPRESENTATIONCLIP_B_0_OFFSET UNITYSDK_OFFSET(0xDFB6D70)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonPendingActionItem__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86344u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_clipName = 0x18u;
    static constexpr ::std::size_t kField_interval = 0x20u;
    static constexpr ::std::size_t kField_version = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFB62F0u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayPresentationClip_b_u_0 = 0xDFB6D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonPendingActionItem__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 86344u;
#pragma pack(push, 1)
class MonoDiceyDungeonPendingActionItem__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* u_u_4_u_this; // 0x10
    ::System::String* clipName; // 0x18
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* interval; // 0x20
    ::System::Int32 version; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFB62F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayPresentationClip_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayPresentationClip_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDFB6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayPresentationClip>b__0"; using Fn = Fn_u_u_PlayPresentationClip_b_u_0; };
    ::System::Void u_u_PlayPresentationClip_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_U_U_C_U_DISPLAYCLASS13_0_PLAYPRESENTATIONCLIP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONITEM_U_U_C_U_DISPLAYCLASS13_0_PLAYPRESENTATIONCLIP_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonPendingActionItem__u_u_c_u_DisplayClass13_0) == 0x30, "MonoDiceyDungeonPendingActionItem__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x10, "MonoDiceyDungeonPendingActionItem__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem__u_u_c_u_DisplayClass13_0, clipName) == 0x18, "MonoDiceyDungeonPendingActionItem__u_u_c_u_DisplayClass13_0.clipName offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem__u_u_c_u_DisplayClass13_0, interval) == 0x20, "MonoDiceyDungeonPendingActionItem__u_u_c_u_DisplayClass13_0.interval offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionItem__u_u_c_u_DisplayClass13_0, version) == 0x28, "MonoDiceyDungeonPendingActionItem__u_u_c_u_DisplayClass13_0.version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
