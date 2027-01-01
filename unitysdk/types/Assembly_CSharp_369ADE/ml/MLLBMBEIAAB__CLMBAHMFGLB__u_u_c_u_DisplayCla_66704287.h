#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLLBMBEIAAB_CLMBAHMFGLB_U_U_C_U_DISPLAYCLASS10_1_CTOR_OFFSET UNITYSDK_OFFSET(0xCA063C0)
#define MLLBMBEIAAB_CLMBAHMFGLB_U_U_C_U_DISPLAYCLASS10_1_SCENENLIGHTMANAGER_RESOURCELOADINGHELPER_IASYNCRESOURCELOADERTASK_SUBMITLOADING_B_0_OFFSET UNITYSDK_OFFSET(0xCA06430)

namespace offsets {
struct MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51109u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_item = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA063C0u;
    static constexpr ::std::uintptr_t kRva_m_ScenenLightManager_ResourceLoadingHelper_IAsyncResourceLoaderTask_SubmitLoading_b_u_0 = 0xCA06430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_1_TypeDefinitionIndex = 51109u;
#pragma pack(push, 1)
class MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_1 : public ::Il2CppObject {
public:
    ::std::uint8_t item[0x10]; // 0x10 (opaque: System.Collections.Generic.KeyValuePair<System.String, System.Collections.Generic.List<System.Action<UnityEngine.Object>>>)
    ::MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_0* CS_u_8_u_locals1; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA063C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_CLMBAHMFGLB_U_U_C_U_DISPLAYCLASS10_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_CLMBAHMFGLB_U_U_C_U_DISPLAYCLASS10_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ScenenLightManager_ResourceLoadingHelper_IAsyncResourceLoaderTask_SubmitLoading_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_ScenenLightManager_ResourceLoadingHelper_IAsyncResourceLoaderTask_SubmitLoading_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCA06430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ScenenLightManager.ResourceLoadingHelper.IAsyncResourceLoaderTask.SubmitLoading>b__0"; using Fn = Fn_m_ScenenLightManager_ResourceLoadingHelper_IAsyncResourceLoaderTask_SubmitLoading_b_u_0; };
    ::System::Void m_ScenenLightManager_ResourceLoadingHelper_IAsyncResourceLoaderTask_SubmitLoading_b_u_0(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLLBMBEIAAB_CLMBAHMFGLB_U_U_C_U_DISPLAYCLASS10_1_SCENENLIGHTMANAGER_RESOURCELOADINGHELPER_IASYNCRESOURCELOADERTASK_SUBMITLOADING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLLBMBEIAAB_CLMBAHMFGLB_U_U_C_U_DISPLAYCLASS10_1_SCENENLIGHTMANAGER_RESOURCELOADINGHELPER_IASYNCRESOURCELOADERTASK_SUBMITLOADING_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_1) == 0x28, "MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_1 size mismatch");
static_assert(offsetof(MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_1, item) == 0x10, "MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_1.item offset mismatch");
static_assert(offsetof(MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_1, CS_u_8_u_locals1) == 0x20, "MLLBMBEIAAB__CLMBAHMFGLB__u_u_c_u_DisplayClass10_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
