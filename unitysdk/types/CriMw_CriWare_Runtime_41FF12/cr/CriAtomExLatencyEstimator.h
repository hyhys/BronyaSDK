#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExLatencyEstimator__EstimatorInfo.h"

#define CRIWARE_CRIATOMEXLATENCYESTIMATOR_INITIALIZEMODULE_OFFSET UNITYSDK_OFFSET(0x17E2A890)
#define CRIWARE_CRIATOMEXLATENCYESTIMATOR_FINALIZEMODULE_OFFSET UNITYSDK_OFFSET(0x17E2A8A0)
#define CRIWARE_CRIATOMEXLATENCYESTIMATOR_GETCURRENTINFO_OFFSET UNITYSDK_OFFSET(0x17E2A8B0)

namespace CriWare {
namespace offsets {
struct CriAtomExLatencyEstimator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41639u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_InitializeModule = 0x17E2A890u;
    static constexpr ::std::uintptr_t kRva_FinalizeModule = 0x17E2A8A0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentInfo = 0x17E2A8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExLatencyEstimator_TypeDefinitionIndex = 41639u;
#pragma pack(push, 1)
class CriAtomExLatencyEstimator : public ::Il2CppObject {
public:
    using Status = ::CriWare::CriAtomExLatencyEstimator__Status;
    using EstimatorInfo = ::CriWare::CriAtomExLatencyEstimator__EstimatorInfo;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_InitializeModule = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeModule { static constexpr ::std::uintptr_t rva = 0x17E2A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeModule"; using Fn = Fn_InitializeModule; };
    static ::System::Void InitializeModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXLATENCYESTIMATOR_INITIALIZEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXLATENCYESTIMATOR_INITIALIZEMODULE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FinalizeModule = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FinalizeModule { static constexpr ::std::uintptr_t rva = 0x17E2A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinalizeModule"; using Fn = Fn_FinalizeModule; };
    static ::System::Void FinalizeModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXLATENCYESTIMATOR_FINALIZEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXLATENCYESTIMATOR_FINALIZEMODULE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrentInfo = ::CriWare::CriAtomExLatencyEstimator__EstimatorInfo (*)(const ::MethodInfo*);
    struct Hook_GetCurrentInfo { static constexpr ::std::uintptr_t rva = 0x17E2A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentInfo"; using Fn = Fn_GetCurrentInfo; };
    static ::CriWare::CriAtomExLatencyEstimator__EstimatorInfo GetCurrentInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXLATENCYESTIMATOR_GETCURRENTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriAtomExLatencyEstimator__EstimatorInfo (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXLATENCYESTIMATOR_GETCURRENTINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExLatencyEstimator) == 0x10, "CriAtomExLatencyEstimator size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
