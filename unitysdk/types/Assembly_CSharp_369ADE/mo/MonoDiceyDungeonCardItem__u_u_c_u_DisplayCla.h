#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDF8FEE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_C_U_DISPLAYCLASS24_0_PLAYCARDTRIGGERANIMATIONASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xDF944D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_C_U_DISPLAYCLASS24_0_PLAYCARDTRIGGERANIMATIONASYNC_B_1_OFFSET UNITYSDK_OFFSET(0xDF94500)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonCardItem__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86319u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_request = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF8FEE0u;
    static constexpr ::std::uintptr_t kRva_m_PlayCardTriggerAnimationAsync_b_u_0 = 0xDF944D0u;
    static constexpr ::std::uintptr_t kRva_m_PlayCardTriggerAnimationAsync_b_u_1 = 0xDF94500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonCardItem__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 86319u;
#pragma pack(push, 1)
class MonoDiceyDungeonCardItem__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* u_u_4_u_this; // 0x10
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem__RootPlay* request; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF8FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayCardTriggerAnimationAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayCardTriggerAnimationAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDF944D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayCardTriggerAnimationAsync>b__0"; using Fn = Fn_m_PlayCardTriggerAnimationAsync_b_u_0; };
    ::System::Void m_PlayCardTriggerAnimationAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_C_U_DISPLAYCLASS24_0_PLAYCARDTRIGGERANIMATIONASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_C_U_DISPLAYCLASS24_0_PLAYCARDTRIGGERANIMATIONASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayCardTriggerAnimationAsync_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_PlayCardTriggerAnimationAsync_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDF94500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayCardTriggerAnimationAsync>b__1"; using Fn = Fn_m_PlayCardTriggerAnimationAsync_b_u_1; };
    ::System::Void m_PlayCardTriggerAnimationAsync_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_C_U_DISPLAYCLASS24_0_PLAYCARDTRIGGERANIMATIONASYNC_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONCARDITEM_U_U_C_U_DISPLAYCLASS24_0_PLAYCARDTRIGGERANIMATIONASYNC_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonCardItem__u_u_c_u_DisplayClass24_0) == 0x20, "MonoDiceyDungeonCardItem__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_c_u_DisplayClass24_0, u_u_4_u_this) == 0x10, "MonoDiceyDungeonCardItem__u_u_c_u_DisplayClass24_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoDiceyDungeonCardItem__u_u_c_u_DisplayClass24_0, request) == 0x18, "MonoDiceyDungeonCardItem__u_u_c_u_DisplayClass24_0.request offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
