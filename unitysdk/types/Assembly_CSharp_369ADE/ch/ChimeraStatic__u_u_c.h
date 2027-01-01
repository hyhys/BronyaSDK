#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERASTATIC_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE03CE0)
#define RPG_CLIENT_CHIMERASTATIC_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDE03D20)
#define RPG_CLIENT_CHIMERASTATIC_U_U_C_GETRESIDENTREWARDQUESTIDS_B_71_0_OFFSET UNITYSDK_OFFSET(0xDE03D30)
#define RPG_CLIENT_CHIMERASTATIC_U_U_C_STARTPAUSEGAMEPERFORMANCE_B_73_0_OFFSET UNITYSDK_OFFSET(0xDE03D90)

namespace RPG::Client {
namespace offsets {
struct ChimeraStatic__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66040u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_71_0 = 0x1E540u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1E548u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_73_0 = 0x1E550u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDE03CE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE03D20u;
    static constexpr ::std::uintptr_t kRva_m_GetResidentRewardQuestIDs_b_u_71_0 = 0xDE03D30u;
    static constexpr ::std::uintptr_t kRva_m_StartPauseGamePerformance_b_u_73_0 = 0xDE03D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraStatic__u_u_c_TypeDefinitionIndex = 66040u;
#pragma pack(push, 1)
class ChimeraStatic__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_71_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraStatic__u_u_c_TypeDefinitionIndex, 0x1E540u));
    }
    [[nodiscard]] static ::RPG::Client::ChimeraStatic__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ChimeraStatic__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraStatic__u_u_c_TypeDefinitionIndex, 0x1E548u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_73_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraStatic__u_u_c_TypeDefinitionIndex, 0x1E550u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDE03CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE03D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetResidentRewardQuestIDs_b_u_71_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_m_GetResidentRewardQuestIDs_b_u_71_0 { static constexpr ::std::uintptr_t rva = 0xDE03D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetResidentRewardQuestIDs>b__71_0"; using Fn = Fn_m_GetResidentRewardQuestIDs_b_u_71_0; };
    ::System::UInt32 m_GetResidentRewardQuestIDs_b_u_71_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_U_U_C_GETRESIDENTREWARDQUESTIDS_B_71_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_U_U_C_GETRESIDENTREWARDQUESTIDS_B_71_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartPauseGamePerformance_b_u_73_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartPauseGamePerformance_b_u_73_0 { static constexpr ::std::uintptr_t rva = 0xDE03D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartPauseGamePerformance>b__73_0"; using Fn = Fn_m_StartPauseGamePerformance_b_u_73_0; };
    ::System::Void m_StartPauseGamePerformance_b_u_73_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERASTATIC_U_U_C_STARTPAUSEGAMEPERFORMANCE_B_73_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERASTATIC_U_U_C_STARTPAUSEGAMEPERFORMANCE_B_73_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraStatic__u_u_c) == 0x10, "ChimeraStatic__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
