#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2MODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9D4B40)
#define RPG_CLIENT_MATCHTHREEV2MODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE9D4B80)
#define RPG_CLIENT_MATCHTHREEV2MODULE_U_U_C_SENDLEVELRESULTTOSERVER_B_5_0_OFFSET UNITYSDK_OFFSET(0xE9D4B90)
#define RPG_CLIENT_MATCHTHREEV2MODULE_U_U_C_RESTARTPVEONEONONEGAME_B_93_0_OFFSET UNITYSDK_OFFSET(0xE9D4C90)
#define RPG_CLIENT_MATCHTHREEV2MODULE_U_U_C_CREATESOLOPVPGAME_B_94_0_OFFSET UNITYSDK_OFFSET(0xE9D4CB0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2Module__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69159u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x58780u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_93_0 = 0x58788u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x58790u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_94_0 = 0x58798u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE9D4B40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9D4B80u;
    static constexpr ::std::uintptr_t kRva_m_SendLevelResultToServer_b_u_5_0 = 0xE9D4B90u;
    static constexpr ::std::uintptr_t kRva_m_RestartPVEOneOnOneGame_b_u_93_0 = 0xE9D4C90u;
    static constexpr ::std::uintptr_t kRva_m_CreateSoloPvpGame_b_u_94_0 = 0xE9D4CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2Module__u_u_c_TypeDefinitionIndex = 69159u;
#pragma pack(push, 1)
class MatchThreeV2Module__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeV2Module__u_u_c_TypeDefinitionIndex, 0x58780u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_93_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeV2Module__u_u_c_TypeDefinitionIndex, 0x58788u));
    }
    [[nodiscard]] static ::RPG::Client::MatchThreeV2Module__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MatchThreeV2Module__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeV2Module__u_u_c_TypeDefinitionIndex, 0x58790u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_94_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeV2Module__u_u_c_TypeDefinitionIndex, 0x58798u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE9D4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2MODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2MODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9D4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2MODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2MODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendLevelResultToServer_b_u_5_0 = ::System::UInt32 (*)(void*, ::RPG::Client::IMatchThreePropData*, const ::MethodInfo*);
    struct Hook_m_SendLevelResultToServer_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xE9D4B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendLevelResultToServer>b__5_0"; using Fn = Fn_m_SendLevelResultToServer_b_u_5_0; };
    ::System::UInt32 m_SendLevelResultToServer_b_u_5_0(::RPG::Client::IMatchThreePropData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2MODULE_U_U_C_SENDLEVELRESULTTOSERVER_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::IMatchThreePropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2MODULE_U_U_C_SENDLEVELRESULTTOSERVER_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RestartPVEOneOnOneGame_b_u_93_0 = ::RPG::Client::IMatchThreePropData* (*)(void*, ::RPG::Client::MatchThreeGameProp*, const ::MethodInfo*);
    struct Hook_m_RestartPVEOneOnOneGame_b_u_93_0 { static constexpr ::std::uintptr_t rva = 0xE9D4C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RestartPVEOneOnOneGame>b__93_0"; using Fn = Fn_m_RestartPVEOneOnOneGame_b_u_93_0; };
    ::RPG::Client::IMatchThreePropData* m_RestartPVEOneOnOneGame_b_u_93_0(::RPG::Client::MatchThreeGameProp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2MODULE_U_U_C_RESTARTPVEONEONONEGAME_B_93_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IMatchThreePropData* (*)(void*, ::RPG::Client::MatchThreeGameProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2MODULE_U_U_C_RESTARTPVEONEONONEGAME_B_93_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateSoloPvpGame_b_u_94_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_m_CreateSoloPvpGame_b_u_94_0 { static constexpr ::std::uintptr_t rva = 0xE9D4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateSoloPvpGame>b__94_0"; using Fn = Fn_m_CreateSoloPvpGame_b_u_94_0; };
    ::System::UInt32 m_CreateSoloPvpGame_b_u_94_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2MODULE_U_U_C_CREATESOLOPVPGAME_B_94_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2MODULE_U_U_C_CREATESOLOPVPGAME_B_94_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2Module__u_u_c) == 0x10, "MatchThreeV2Module__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
