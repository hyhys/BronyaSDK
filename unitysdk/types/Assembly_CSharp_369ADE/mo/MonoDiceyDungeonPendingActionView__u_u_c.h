#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDFC0460)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC04A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_C_QUEUEPLAYERENTRY_B_30_0_OFFSET UNITYSDK_OFFSET(0xDFC04B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_C_QUEUEPLAYERENTRY_B_30_1_OFFSET UNITYSDK_OFFSET(0xDFC04C0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonPendingActionView__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86357u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x3B9A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3B9A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_1 = 0x3B9B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDFC0460u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFC04A0u;
    static constexpr ::std::uintptr_t kRva_u_u_QueuePlayerEntry_b_u_30_0 = 0xDFC04B0u;
    static constexpr ::std::uintptr_t kRva_u_u_QueuePlayerEntry_b_u_30_1 = 0xDFC04C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonPendingActionView__u_u_c_TypeDefinitionIndex = 86357u;
#pragma pack(push, 1)
class MonoDiceyDungeonPendingActionView__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(MonoDiceyDungeonPendingActionView__u_u_c_TypeDefinitionIndex, 0x3B9A0u));
    }
    [[nodiscard]] static ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionView__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionView__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MonoDiceyDungeonPendingActionView__u_u_c_TypeDefinitionIndex, 0x3B9A8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_30_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(MonoDiceyDungeonPendingActionView__u_u_c_TypeDefinitionIndex, 0x3B9B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDFC0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFC04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_QueuePlayerEntry_b_u_30_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_QueuePlayerEntry_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xDFC04B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_QueuePlayerEntry>b__30_0"; using Fn = Fn_u_u_QueuePlayerEntry_b_u_30_0; };
    ::System::Void u_u_QueuePlayerEntry_b_u_30_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_C_QUEUEPLAYERENTRY_B_30_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_C_QUEUEPLAYERENTRY_B_30_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_QueuePlayerEntry_b_u_30_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_QueuePlayerEntry_b_u_30_1 { static constexpr ::std::uintptr_t rva = 0xDFC04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_QueuePlayerEntry>b__30_1"; using Fn = Fn_u_u_QueuePlayerEntry_b_u_30_1; };
    ::System::Void u_u_QueuePlayerEntry_b_u_30_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_C_QUEUEPLAYERENTRY_B_30_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONVIEW_U_U_C_QUEUEPLAYERENTRY_B_30_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonPendingActionView__u_u_c) == 0x10, "MonoDiceyDungeonPendingActionView__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
