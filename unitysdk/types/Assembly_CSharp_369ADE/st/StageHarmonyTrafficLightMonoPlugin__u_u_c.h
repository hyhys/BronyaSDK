#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ge/GEHMCJDBGFP.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/jo/JOALFNGBHAG.h"

#define RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF53FCD0)
#define RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF53FD10)
#define RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_U_U_C_DUMP_B_2_0_OFFSET UNITYSDK_OFFSET(0xF53FD20)
#define RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_U_U_C_DUMP_B_2_1_OFFSET UNITYSDK_OFFSET(0xF53FD60)

namespace RPG::Client {
namespace offsets {
struct StageHarmonyTrafficLightMonoPlugin__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74193u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x134D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x134D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_1 = 0x134E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF53FCD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF53FD10u;
    static constexpr ::std::uintptr_t kRva_m_Dump_b_u_2_0 = 0xF53FD20u;
    static constexpr ::std::uintptr_t kRva_m_Dump_b_u_2_1 = 0xF53FD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyTrafficLightMonoPlugin__u_u_c_TypeDefinitionIndex = 74193u;
#pragma pack(push, 1)
class StageHarmonyTrafficLightMonoPlugin__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StageHarmonyTrafficLightMonoPlugin__u_u_c_TypeDefinitionIndex, 0x134D0u));
    }
    [[nodiscard]] static ::RPG::Client::StageHarmonyTrafficLightMonoPlugin__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::StageHarmonyTrafficLightMonoPlugin__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(StageHarmonyTrafficLightMonoPlugin__u_u_c_TypeDefinitionIndex, 0x134D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(StageHarmonyTrafficLightMonoPlugin__u_u_c_TypeDefinitionIndex, 0x134E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF53FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF53FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Dump_b_u_2_0 = ::JOALFNGBHAG (*)(void*, ::RPG::Client::StageHarmonyTrafficLightMonoPlugin__IntersectionPhase*, const ::MethodInfo*);
    struct Hook_m_Dump_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xF53FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Dump>b__2_0"; using Fn = Fn_m_Dump_b_u_2_0; };
    ::JOALFNGBHAG m_Dump_b_u_2_0(::RPG::Client::StageHarmonyTrafficLightMonoPlugin__IntersectionPhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_U_U_C_DUMP_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JOALFNGBHAG (*)(void*, ::RPG::Client::StageHarmonyTrafficLightMonoPlugin__IntersectionPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_U_U_C_DUMP_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Dump_b_u_2_1 = ::GEHMCJDBGFP (*)(void*, ::RPG::Client::StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair*, const ::MethodInfo*);
    struct Hook_m_Dump_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xF53FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Dump>b__2_1"; using Fn = Fn_m_Dump_b_u_2_1; };
    ::GEHMCJDBGFP m_Dump_b_u_2_1(::RPG::Client::StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_U_U_C_DUMP_B_2_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GEHMCJDBGFP (*)(void*, ::RPG::Client::StageHarmonyTrafficLightMonoPlugin__IntersectionPhase__PhaseValueActionPair*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYTRAFFICLIGHTMONOPLUGIN_U_U_C_DUMP_B_2_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyTrafficLightMonoPlugin__u_u_c) == 0x10, "StageHarmonyTrafficLightMonoPlugin__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
