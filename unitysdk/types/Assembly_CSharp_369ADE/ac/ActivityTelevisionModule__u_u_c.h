#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYTELEVISIONMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD8087B0)
#define RPG_CLIENT_ACTIVITYTELEVISIONMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD8087E0)
#define RPG_CLIENT_ACTIVITYTELEVISIONMODULE_U_U_C_INITMODULERELATEDMISSIONDATA_B_38_0_OFFSET UNITYSDK_OFFSET(0xD8087F0)

namespace RPG::Client {
namespace offsets {
struct ActivityTelevisionModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64590u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x42580u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_38_0 = 0x42588u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD8087B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8087E0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitModuleRelatedMissionData_b_u_38_0 = 0xD8087F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityTelevisionModule__u_u_c_TypeDefinitionIndex = 64590u;
#pragma pack(push, 1)
class ActivityTelevisionModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityTelevisionModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityTelevisionModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityTelevisionModule__u_u_c_TypeDefinitionIndex, 0x42580u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_38_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityTelevisionModule__u_u_c_TypeDefinitionIndex, 0x42588u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD8087B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8087E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitModuleRelatedMissionData_b_u_38_0 = ::System::UInt32 (*)(void*, ::RPG::Client::ActivityTelevisionData*, const ::MethodInfo*);
    struct Hook_u_u_InitModuleRelatedMissionData_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0xD8087F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitModuleRelatedMissionData>b__38_0"; using Fn = Fn_u_u_InitModuleRelatedMissionData_b_u_38_0; };
    ::System::UInt32 u_u_InitModuleRelatedMissionData_b_u_38_0(::RPG::Client::ActivityTelevisionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONMODULE_U_U_C_INITMODULERELATEDMISSIONDATA_B_38_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ActivityTelevisionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONMODULE_U_U_C_INITMODULERELATEDMISSIONDATA_B_38_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityTelevisionModule__u_u_c) == 0x10, "ActivityTelevisionModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
