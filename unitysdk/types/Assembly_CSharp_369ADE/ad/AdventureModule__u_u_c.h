#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ADVENTUREMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD840AE0)
#define RPG_CLIENT_ADVENTUREMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD840B10)
#define RPG_CLIENT_ADVENTUREMODULE_U_U_C_GETTRAINOUTSIDESCENEID_B_86_0_OFFSET UNITYSDK_OFFSET(0xD840B20)
#define RPG_CLIENT_ADVENTUREMODULE_U_U_C_GETTRAINOUTSIDESCENEID_B_86_1_OFFSET UNITYSDK_OFFSET(0xD840B60)
#define RPG_CLIENT_ADVENTUREMODULE_U_U_C_TRIGGERONFINISHPERFORMANCESTANDALONEPLAY_B_328_0_OFFSET UNITYSDK_OFFSET(0xD840B80)

namespace RPG::Client {
namespace offsets {
struct AdventureModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64601u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_328_0 = 0x443B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x443B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_86_0 = 0x443C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_86_1 = 0x443C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD840AE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD840B10u;
    static constexpr ::std::uintptr_t kRva_m_GetTrainOutSideSceneID_b_u_86_0 = 0xD840B20u;
    static constexpr ::std::uintptr_t kRva_m_GetTrainOutSideSceneID_b_u_86_1 = 0xD840B60u;
    static constexpr ::std::uintptr_t kRva_m_TriggerOnFinishPerformanceStandalonePlay_b_u_328_0 = 0xD840B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureModule__u_u_c_TypeDefinitionIndex = 64601u;
#pragma pack(push, 1)
class AdventureModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_328_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureModule__u_u_c_TypeDefinitionIndex, 0x443B0u));
    }
    [[nodiscard]] static ::RPG::Client::AdventureModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::AdventureModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureModule__u_u_c_TypeDefinitionIndex, 0x443B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_86_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureModule__u_u_c_TypeDefinitionIndex, 0x443C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_86_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureModule__u_u_c_TypeDefinitionIndex, 0x443C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD840AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD840B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTrainOutSideSceneID_b_u_86_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::TrainExteriorConfigRow*, ::RPG::GameCore::TrainExteriorConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetTrainOutSideSceneID_b_u_86_0 { static constexpr ::std::uintptr_t rva = 0xD840B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTrainOutSideSceneID>b__86_0"; using Fn = Fn_m_GetTrainOutSideSceneID_b_u_86_0; };
    ::System::Int32 m_GetTrainOutSideSceneID_b_u_86_0(::RPG::GameCore::TrainExteriorConfigRow* a1, ::RPG::GameCore::TrainExteriorConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREMODULE_U_U_C_GETTRAINOUTSIDESCENEID_B_86_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TrainExteriorConfigRow*, ::RPG::GameCore::TrainExteriorConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREMODULE_U_U_C_GETTRAINOUTSIDESCENEID_B_86_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetTrainOutSideSceneID_b_u_86_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::TrainExteriorConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetTrainOutSideSceneID_b_u_86_1 { static constexpr ::std::uintptr_t rva = 0xD840B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTrainOutSideSceneID>b__86_1"; using Fn = Fn_m_GetTrainOutSideSceneID_b_u_86_1; };
    ::System::Boolean m_GetTrainOutSideSceneID_b_u_86_1(::RPG::GameCore::TrainExteriorConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREMODULE_U_U_C_GETTRAINOUTSIDESCENEID_B_86_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TrainExteriorConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREMODULE_U_U_C_GETTRAINOUTSIDESCENEID_B_86_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerOnFinishPerformanceStandalonePlay_b_u_328_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerOnFinishPerformanceStandalonePlay_b_u_328_0 { static constexpr ::std::uintptr_t rva = 0xD840B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TriggerOnFinishPerformanceStandalonePlay>b__328_0"; using Fn = Fn_m_TriggerOnFinishPerformanceStandalonePlay_b_u_328_0; };
    ::System::Void m_TriggerOnFinishPerformanceStandalonePlay_b_u_328_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREMODULE_U_U_C_TRIGGERONFINISHPERFORMANCESTANDALONEPLAY_B_328_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREMODULE_U_U_C_TRIGGERONFINISHPERFORMANCESTANDALONEPLAY_B_328_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureModule__u_u_c) == 0x10, "AdventureModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
