#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_CLEARVOLUMETRICFOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC2A180)
#define RPG_CUSTOMRP_CLEARVOLUMETRICFOG_START_OFFSET UNITYSDK_OFFSET(0x1EC29B80)
#define RPG_CUSTOMRP_CLEARVOLUMETRICFOG_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC29C30)
#define RPG_CUSTOMRP_CLEARVOLUMETRICFOG_DOCLEAR_OFFSET UNITYSDK_OFFSET(0x1EC2A060)
#define RPG_CUSTOMRP_CLEARVOLUMETRICFOG_RECOVER_OFFSET UNITYSDK_OFFSET(0x1EC29F60)

namespace RPG::CustomRP {
namespace offsets {
struct ClearVolumetricFog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39317u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DistanceThreshold = 0x18u;
    static constexpr ::std::size_t kField__isFirstFrame = 0x1Cu;
    static constexpr ::std::size_t kField__recoverAfterFrames = 0x20u;
    static constexpr ::std::size_t kField__temporalAccumulationFactor = 0x24u;
    static constexpr ::std::size_t kField__prevCameraPos = 0x28u;
    static constexpr ::std::size_t kField__mainCameraTrans = 0x38u;
    static constexpr ::std::size_t kField__meshRenderer = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC2A180u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1EC29B80u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC29C30u;
    static constexpr ::std::uintptr_t kRva_m_DoClear = 0x1EC2A060u;
    static constexpr ::std::uintptr_t kRva_m_Recover = 0x1EC29F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClearVolumetricFog_TypeDefinitionIndex = 39317u;
#pragma pack(push, 1)
class ClearVolumetricFog : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single DistanceThreshold; // 0x18
    ::System::Boolean _isFirstFrame; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 _recoverAfterFrames; // 0x20
    ::System::Single _temporalAccumulationFactor; // 0x24
    ::UnityEngine::Vector3 _prevCameraPos; // 0x28
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Transform* _mainCameraTrans; // 0x38
    ::UnityEngine::MeshRenderer* _meshRenderer; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC2A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLEARVOLUMETRICFOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLEARVOLUMETRICFOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1EC29B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLEARVOLUMETRICFOG_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLEARVOLUMETRICFOG_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC29C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLEARVOLUMETRICFOG_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLEARVOLUMETRICFOG_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoClear { static constexpr ::std::uintptr_t rva = 0x1EC2A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoClear"; using Fn = Fn_m_DoClear; };
    ::System::Void m_DoClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLEARVOLUMETRICFOG_DOCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLEARVOLUMETRICFOG_DOCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Recover = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Recover { static constexpr ::std::uintptr_t rva = 0x1EC29F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Recover"; using Fn = Fn_m_Recover; };
    ::System::Void m_Recover(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLEARVOLUMETRICFOG_RECOVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLEARVOLUMETRICFOG_RECOVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClearVolumetricFog) == 0x48, "ClearVolumetricFog size mismatch");
static_assert(offsetof(ClearVolumetricFog, DistanceThreshold) == 0x18, "ClearVolumetricFog.DistanceThreshold offset mismatch");
static_assert(offsetof(ClearVolumetricFog, _isFirstFrame) == 0x1C, "ClearVolumetricFog._isFirstFrame offset mismatch");
static_assert(offsetof(ClearVolumetricFog, _recoverAfterFrames) == 0x20, "ClearVolumetricFog._recoverAfterFrames offset mismatch");
static_assert(offsetof(ClearVolumetricFog, _temporalAccumulationFactor) == 0x24, "ClearVolumetricFog._temporalAccumulationFactor offset mismatch");
static_assert(offsetof(ClearVolumetricFog, _prevCameraPos) == 0x28, "ClearVolumetricFog._prevCameraPos offset mismatch");
static_assert(offsetof(ClearVolumetricFog, _mainCameraTrans) == 0x38, "ClearVolumetricFog._mainCameraTrans offset mismatch");
static_assert(offsetof(ClearVolumetricFog, _meshRenderer) == 0x40, "ClearVolumetricFog._meshRenderer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
