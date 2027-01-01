#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_PIPELINECAMERAGLOBALCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEF3B770)

namespace RPG::Client {
namespace offsets {
struct PipelineCameraGlobalConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72887u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomBlendCurveList = 0x18u;
    static constexpr ::std::size_t kField_EntryPointCameraCutAngle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF3B770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PipelineCameraGlobalConfig_TypeDefinitionIndex = 72887u;
#pragma pack(push, 1)
class PipelineCameraGlobalConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::RPG::Client::CameraBlendCurve*>* CustomBlendCurveList; // 0x18
    ::System::Single EntryPointCameraCutAngle; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF3B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIPELINECAMERAGLOBALCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIPELINECAMERAGLOBALCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PipelineCameraGlobalConfig) == 0x28, "PipelineCameraGlobalConfig size mismatch");
static_assert(offsetof(PipelineCameraGlobalConfig, CustomBlendCurveList) == 0x18, "PipelineCameraGlobalConfig.CustomBlendCurveList offset mismatch");
static_assert(offsetof(PipelineCameraGlobalConfig, EntryPointCameraCutAngle) == 0x20, "PipelineCameraGlobalConfig.EntryPointCameraCutAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
