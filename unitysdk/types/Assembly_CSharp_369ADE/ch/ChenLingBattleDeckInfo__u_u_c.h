#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLEDECKINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDCBEE20)
#define RPG_CLIENT_CHENLINGBATTLEDECKINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDCBEE60)
#define RPG_CLIENT_CHENLINGBATTLEDECKINFO_U_U_C_GETUNLOCKEDDECKS_B_9_0_OFFSET UNITYSDK_OFFSET(0xDCBEE70)

namespace RPG::Client {
namespace offsets {
struct ChenLingBattleDeckInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63990u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x90A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x90A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDCBEE20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCBEE60u;
    static constexpr ::std::uintptr_t kRva_m_GetUnlockedDecks_b_u_9_0 = 0xDCBEE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleDeckInfo__u_u_c_TypeDefinitionIndex = 63990u;
#pragma pack(push, 1)
class ChenLingBattleDeckInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ChenLingBattleDeckInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChenLingBattleDeckInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingBattleDeckInfo__u_u_c_TypeDefinitionIndex, 0x90A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingBattleDeckInfo__u_u_c_TypeDefinitionIndex, 0x90A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDCBEE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCBEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUnlockedDecks_b_u_9_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattleDeckData*, const ::MethodInfo*);
    struct Hook_m_GetUnlockedDecks_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xDCBEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetUnlockedDecks>b__9_0"; using Fn = Fn_m_GetUnlockedDecks_b_u_9_0; };
    ::System::Boolean m_GetUnlockedDecks_b_u_9_0(::RPG::Client::ChenLingBattleDeckData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEDECKINFO_U_U_C_GETUNLOCKEDDECKS_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattleDeckData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEDECKINFO_U_U_C_GETUNLOCKEDDECKS_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleDeckInfo__u_u_c) == 0x10, "ChenLingBattleDeckInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
