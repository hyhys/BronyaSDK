#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE1F16A0)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE1F16E0)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_U_U_C_GETPLAYERMASTER_B_9_0_OFFSET UNITYSDK_OFFSET(0xE1F16F0)
#define RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_U_U_C_GETCURPLAYERRIVALMASTER_B_12_0_OFFSET UNITYSDK_OFFSET(0xE1F1760)

namespace RPG::Client {
namespace offsets {
struct FateGameMasterBattleInfo__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66721u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x59C20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x59C28u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x59C30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE1F16A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1F16E0u;
    static constexpr ::std::uintptr_t kRva_m_GetPlayerMaster_b_u_9_0 = 0xE1F16F0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurPlayerRivalMaster_b_u_12_0 = 0xE1F1760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameMasterBattleInfo__u_u_c_TypeDefinitionIndex = 66721u;
#pragma pack(push, 1)
class FateGameMasterBattleInfo__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateGameMasterBattleInfo__u_u_c_TypeDefinitionIndex, 0x59C20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateGameMasterBattleInfo__u_u_c_TypeDefinitionIndex, 0x59C28u));
    }
    [[nodiscard]] static ::RPG::Client::FateGameMasterBattleInfo__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FateGameMasterBattleInfo__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FateGameMasterBattleInfo__u_u_c_TypeDefinitionIndex, 0x59C30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE1F16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1F16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPlayerMaster_b_u_9_0 = ::System::Boolean (*)(void*, ::RPG::Client::IFateGameMasterInfoRealItem*, const ::MethodInfo*);
    struct Hook_m_GetPlayerMaster_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xE1F16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPlayerMaster>b__9_0"; using Fn = Fn_m_GetPlayerMaster_b_u_9_0; };
    ::System::Boolean m_GetPlayerMaster_b_u_9_0(::RPG::Client::IFateGameMasterInfoRealItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_U_U_C_GETPLAYERMASTER_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IFateGameMasterInfoRealItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_U_U_C_GETPLAYERMASTER_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurPlayerRivalMaster_b_u_12_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetCurPlayerRivalMaster_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xE1F1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCurPlayerRivalMaster>b__12_0"; using Fn = Fn_m_GetCurPlayerRivalMaster_b_u_12_0; };
    ::System::Boolean m_GetCurPlayerRivalMaster_b_u_12_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_U_U_C_GETCURPLAYERRIVALMASTER_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERBATTLEINFO_U_U_C_GETCURPLAYERRIVALMASTER_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameMasterBattleInfo__u_u_c) == 0x10, "FateGameMasterBattleInfo__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
