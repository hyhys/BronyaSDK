#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHOTDATAFACTORY_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD665FC0)
#define RPG_CLIENT_ACTIVITYHOTDATAFACTORY_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD665FF0)
#define RPG_CLIENT_ACTIVITYHOTDATAFACTORY_U_U_C_CREATEACTIVITYVERSIONHOTMERGEDDATA_B_2_0_OFFSET UNITYSDK_OFFSET(0xD666000)

namespace RPG::Client {
namespace offsets {
struct ActivityHotDataFactory__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64096u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x2DC30u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2DC38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD665FC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD665FF0u;
    static constexpr ::std::uintptr_t kRva_m_CreateActivityVersionHotMergedData_b_u_2_0 = 0xD666000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHotDataFactory__u_u_c_TypeDefinitionIndex = 64096u;
#pragma pack(push, 1)
class ActivityHotDataFactory__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityHotDataFactory__u_u_c_TypeDefinitionIndex, 0x2DC30u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityHotDataFactory__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityHotDataFactory__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityHotDataFactory__u_u_c_TypeDefinitionIndex, 0x2DC38u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD665FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATAFACTORY_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATAFACTORY_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD665FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATAFACTORY_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATAFACTORY_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateActivityVersionHotMergedData_b_u_2_0 = ::System::Int32 (*)(void*, ::RPG::Client::IActivityHotData*, ::RPG::Client::IActivityHotData*, const ::MethodInfo*);
    struct Hook_m_CreateActivityVersionHotMergedData_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xD666000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateActivityVersionHotMergedData>b__2_0"; using Fn = Fn_m_CreateActivityVersionHotMergedData_b_u_2_0; };
    ::System::Int32 m_CreateActivityVersionHotMergedData_b_u_2_0(::RPG::Client::IActivityHotData* a1, ::RPG::Client::IActivityHotData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHOTDATAFACTORY_U_U_C_CREATEACTIVITYVERSIONHOTMERGEDDATA_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IActivityHotData*, ::RPG::Client::IActivityHotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHOTDATAFACTORY_U_U_C_CREATEACTIVITYVERSIONHOTMERGEDDATA_B_2_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHotDataFactory__u_u_c) == 0x10, "ActivityHotDataFactory__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
