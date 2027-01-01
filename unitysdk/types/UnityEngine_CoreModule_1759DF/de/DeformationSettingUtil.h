#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/de/DeformationSetting.h"

#define UNITYENGINE_DEFORMATIONSETTINGUTIL_SETDEFORMATIONSETTING_OFFSET UNITYSDK_OFFSET(0x215902D0)
#define UNITYENGINE_DEFORMATIONSETTINGUTIL_GETDEFORMATIONSETTING_OFFSET UNITYSDK_OFFSET(0x215902E0)
#define UNITYENGINE_DEFORMATIONSETTINGUTIL_GETDEFORMATIONSETTING_INJECTED_OFFSET UNITYSDK_OFFSET(0x21590330)

namespace UnityEngine {
namespace offsets {
struct DeformationSettingUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4281u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetDeformationSetting = 0x215902D0u;
    static constexpr ::std::uintptr_t kRva_GetDeformationSetting = 0x215902E0u;
    static constexpr ::std::uintptr_t kRva_GetDeformationSetting_Injected = 0x21590330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeformationSettingUtil_TypeDefinitionIndex = 4281u;
#pragma pack(push, 1)
class DeformationSettingUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetDeformationSetting = ::System::Void (*)(::UnityEngine::DeformationSetting*, const ::MethodInfo*);
    struct Hook_SetDeformationSetting { static constexpr ::std::uintptr_t rva = 0x215902D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDeformationSetting"; using Fn = Fn_SetDeformationSetting; };
    static ::System::Void SetDeformationSetting(::UnityEngine::DeformationSetting* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFORMATIONSETTINGUTIL_SETDEFORMATIONSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::DeformationSetting*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFORMATIONSETTINGUTIL_SETDEFORMATIONSETTING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDeformationSetting = ::UnityEngine::DeformationSetting (*)(const ::MethodInfo*);
    struct Hook_GetDeformationSetting { static constexpr ::std::uintptr_t rva = 0x215902E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeformationSetting"; using Fn = Fn_GetDeformationSetting; };
    static ::UnityEngine::DeformationSetting GetDeformationSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFORMATIONSETTINGUTIL_GETDEFORMATIONSETTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::DeformationSetting (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFORMATIONSETTINGUTIL_GETDEFORMATIONSETTING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDeformationSetting_Injected = ::System::Void (*)(::UnityEngine::DeformationSetting*, const ::MethodInfo*);
    struct Hook_GetDeformationSetting_Injected { static constexpr ::std::uintptr_t rva = 0x21590330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeformationSetting_Injected"; using Fn = Fn_GetDeformationSetting_Injected; };
    static ::System::Void GetDeformationSetting_Injected(::UnityEngine::DeformationSetting* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DEFORMATIONSETTINGUTIL_GETDEFORMATIONSETTING_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::DeformationSetting*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DEFORMATIONSETTINGUTIL_GETDEFORMATIONSETTING_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeformationSettingUtil) == 0x10, "DeformationSettingUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
