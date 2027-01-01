#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYPANELREPORTHELPER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD7584E0)
#define RPG_CLIENT_ACTIVITYPANELREPORTHELPER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD758520)
#define RPG_CLIENT_ACTIVITYPANELREPORTHELPER_U_U_C_REPORTSHOWRESIDENTACTIVITYDETAIL_B_11_0_OFFSET UNITYSDK_OFFSET(0xD758530)

namespace RPG::Client {
namespace offsets {
struct ActivityPanelReportHelper__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64298u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3D230u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x3D238u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD7584E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD758520u;
    static constexpr ::std::uintptr_t kRva_m_ReportShowResidentActivityDetail_b_u_11_0 = 0xD758530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPanelReportHelper__u_u_c_TypeDefinitionIndex = 64298u;
#pragma pack(push, 1)
class ActivityPanelReportHelper__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityPanelReportHelper__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityPanelReportHelper__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPanelReportHelper__u_u_c_TypeDefinitionIndex, 0x3D230u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityPanelReportHelper__u_u_c_TypeDefinitionIndex, 0x3D238u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD7584E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELREPORTHELPER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELREPORTHELPER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD758520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELREPORTHELPER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELREPORTHELPER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReportShowResidentActivityDetail_b_u_11_0 = ::System::UInt32 (*)(void*, ::RPG::Client::ActivityTagData*, const ::MethodInfo*);
    struct Hook_m_ReportShowResidentActivityDetail_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xD758530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReportShowResidentActivityDetail>b__11_0"; using Fn = Fn_m_ReportShowResidentActivityDetail_b_u_11_0; };
    ::System::UInt32 m_ReportShowResidentActivityDetail_b_u_11_0(::RPG::Client::ActivityTagData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPANELREPORTHELPER_U_U_C_REPORTSHOWRESIDENTACTIVITYDETAIL_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ActivityTagData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPANELREPORTHELPER_U_U_C_REPORTSHOWRESIDENTACTIVITYDETAIL_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPanelReportHelper__u_u_c) == 0x10, "ActivityPanelReportHelper__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
