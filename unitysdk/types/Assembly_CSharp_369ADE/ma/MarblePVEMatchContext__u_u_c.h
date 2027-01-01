#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD71C3C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD71C400)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_U_U_C_REQUESTPVEBATTLEFINISH_B_8_0_OFFSET UNITYSDK_OFFSET(0xD71C410)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePVEMatchContext__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79562u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3A1C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x3A1C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD71C3C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD71C400u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestPVEBattleFinish_b_u_8_0 = 0xD71C410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePVEMatchContext__u_u_c_TypeDefinitionIndex = 79562u;
#pragma pack(push, 1)
class MarblePVEMatchContext__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityMarble::MarblePVEMatchContext__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVEMatchContext__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MarblePVEMatchContext__u_u_c_TypeDefinitionIndex, 0x3A1C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MarblePVEMatchContext__u_u_c_TypeDefinitionIndex, 0x3A1C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD71C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD71C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RequestPVEBattleFinish_b_u_8_0 = ::System::UInt32 (*)(void*, ::RPG::Client::MarbleBattleSealData*, const ::MethodInfo*);
    struct Hook_u_u_RequestPVEBattleFinish_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xD71C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestPVEBattleFinish>b__8_0"; using Fn = Fn_u_u_RequestPVEBattleFinish_b_u_8_0; };
    ::System::UInt32 u_u_RequestPVEBattleFinish_b_u_8_0(::RPG::Client::MarbleBattleSealData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_U_U_C_REQUESTPVEBATTLEFINISH_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::MarbleBattleSealData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVEMATCHCONTEXT_U_U_C_REQUESTPVEBATTLEFINISH_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePVEMatchContext__u_u_c) == 0x10, "MarblePVEMatchContext__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
