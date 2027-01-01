#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_CLOUDTRANSITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC2B5A0)
#define RPG_CUSTOMRP_CLOUDTRANSITION_START_OFFSET UNITYSDK_OFFSET(0x1EC2A1A0)
#define RPG_CUSTOMRP_CLOUDTRANSITION_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1EC2A1B0)
#define RPG_CUSTOMRP_CLOUDTRANSITION_CREATEKEYFRAME_OFFSET UNITYSDK_OFFSET(0x1EC2A3A0)
#define RPG_CUSTOMRP_CLOUDTRANSITION_SETKEYFRAMETIME_OFFSET UNITYSDK_OFFSET(0x1EC2A4E0)
#define RPG_CUSTOMRP_CLOUDTRANSITION_GETPREVKEYFRAME_OFFSET UNITYSDK_OFFSET(0x1EC2A5F0)
#define RPG_CUSTOMRP_CLOUDTRANSITION_GETNEXTKEYFRAME_OFFSET UNITYSDK_OFFSET(0x1EC2A650)
#define RPG_CUSTOMRP_CLOUDTRANSITION_REMOVEKEYFRAME_OFFSET UNITYSDK_OFFSET(0x1EC2A6C0)
#define RPG_CUSTOMRP_CLOUDTRANSITION_ADDKEYFRAME_OFFSET UNITYSDK_OFFSET(0x1EC2A7E0)
#define RPG_CUSTOMRP_CLOUDTRANSITION_UPDATESHADERPARAMS_OFFSET UNITYSDK_OFFSET(0x1EC2AA00)
#define RPG_CUSTOMRP_CLOUDTRANSITION_UPDATESHADERPARAMS_OFFSET_2 UNITYSDK_OFFSET(0x1EC2B520)
#define RPG_CUSTOMRP_CLOUDTRANSITION_FINDPREVANDNEXTKEYFRAMES_OFFSET UNITYSDK_OFFSET(0x1EC2A310)
#define RPG_CUSTOMRP_CLOUDTRANSITION_KEYFRAMEINDEXVALID_OFFSET UNITYSDK_OFFSET(0x1EC2B4F0)
#define RPG_CUSTOMRP_CLOUDTRANSITION_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1EC2B540)
#define RPG_CUSTOMRP_CLOUDTRANSITION_GET_TIME_OFFSET UNITYSDK_OFFSET(0x1EC2B560)
#define RPG_CUSTOMRP_CLOUDTRANSITION_SET_TIME_OFFSET UNITYSDK_OFFSET(0x1EC2B570)

namespace RPG::CustomRP {
namespace offsets {
struct CloudTransition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39318u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__time = 0x18u;
    static constexpr ::std::size_t kField_KeyFrames = 0x20u;
    static constexpr ::std::size_t kField__cloudLayer = 0x28u;
    static constexpr ::std::size_t kField__cachedPrevKeyFrameIndex = 0x30u;
    static constexpr ::std::size_t kField__cachedNextKeyFrameIndex = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC2B5A0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1EC2A1A0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1EC2A1B0u;
    static constexpr ::std::uintptr_t kRva_CreateKeyFrame = 0x1EC2A3A0u;
    static constexpr ::std::uintptr_t kRva_SetKeyFrameTime = 0x1EC2A4E0u;
    static constexpr ::std::uintptr_t kRva_m_GetPrevKeyFrame = 0x1EC2A5F0u;
    static constexpr ::std::uintptr_t kRva_m_GetNextKeyFrame = 0x1EC2A650u;
    static constexpr ::std::uintptr_t kRva_RemoveKeyFrame = 0x1EC2A6C0u;
    static constexpr ::std::uintptr_t kRva_AddKeyFrame = 0x1EC2A7E0u;
    static constexpr ::std::uintptr_t kRva_UpdateShaderParams = 0x1EC2AA00u;
    static constexpr ::std::uintptr_t kRva_UpdateShaderParams_2 = 0x1EC2B520u;
    static constexpr ::std::uintptr_t kRva_FindPrevAndNextKeyFrames = 0x1EC2A310u;
    static constexpr ::std::uintptr_t kRva_m_KeyFrameIndexValid = 0x1EC2B4F0u;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0x1EC2B540u;
    static constexpr ::std::uintptr_t kRva_get_Time = 0x1EC2B560u;
    static constexpr ::std::uintptr_t kRva_set_Time = 0x1EC2B570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloudTransition_TypeDefinitionIndex = 39318u;
#pragma pack(push, 1)
class CloudTransition : public ::UnityEngine::MonoBehaviour {
public:
    using KeyFrame = ::RPG::CustomRP::CloudTransition__KeyFrame;
    ::System::Single _time; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::RPG::CustomRP::CloudTransition__KeyFrame*>* KeyFrames; // 0x20
    ::RPG::CustomRP::VolumetricCloudLayer* _cloudLayer; // 0x28
    ::System::Int32 _cachedPrevKeyFrameIndex; // 0x30
    ::System::Int32 _cachedNextKeyFrameIndex; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC2B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1EC2A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1EC2A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateKeyFrame = ::RPG::CustomRP::CloudTransition__KeyFrame* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateKeyFrame { static constexpr ::std::uintptr_t rva = 0x1EC2A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateKeyFrame"; using Fn = Fn_CreateKeyFrame; };
    ::RPG::CustomRP::CloudTransition__KeyFrame* CreateKeyFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_CREATEKEYFRAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CloudTransition__KeyFrame* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_CREATEKEYFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetKeyFrameTime = ::System::Void (*)(void*, ::RPG::CustomRP::CloudTransition__KeyFrame*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetKeyFrameTime { static constexpr ::std::uintptr_t rva = 0x1EC2A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetKeyFrameTime"; using Fn = Fn_SetKeyFrameTime; };
    ::System::Void SetKeyFrameTime(::RPG::CustomRP::CloudTransition__KeyFrame* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_SETKEYFRAMETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CloudTransition__KeyFrame*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_SETKEYFRAMETIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetPrevKeyFrame = ::RPG::CustomRP::CloudTransition__KeyFrame* (*)(void*, ::RPG::CustomRP::CloudTransition__KeyFrame*, const ::MethodInfo*);
    struct Hook_m_GetPrevKeyFrame { static constexpr ::std::uintptr_t rva = 0x1EC2A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPrevKeyFrame"; using Fn = Fn_m_GetPrevKeyFrame; };
    ::RPG::CustomRP::CloudTransition__KeyFrame* m_GetPrevKeyFrame(::RPG::CustomRP::CloudTransition__KeyFrame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_GETPREVKEYFRAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CloudTransition__KeyFrame* (*)(void*, ::RPG::CustomRP::CloudTransition__KeyFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_GETPREVKEYFRAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetNextKeyFrame = ::RPG::CustomRP::CloudTransition__KeyFrame* (*)(void*, ::RPG::CustomRP::CloudTransition__KeyFrame*, const ::MethodInfo*);
    struct Hook_m_GetNextKeyFrame { static constexpr ::std::uintptr_t rva = 0x1EC2A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNextKeyFrame"; using Fn = Fn_m_GetNextKeyFrame; };
    ::RPG::CustomRP::CloudTransition__KeyFrame* m_GetNextKeyFrame(::RPG::CustomRP::CloudTransition__KeyFrame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_GETNEXTKEYFRAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::CloudTransition__KeyFrame* (*)(void*, ::RPG::CustomRP::CloudTransition__KeyFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_GETNEXTKEYFRAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveKeyFrame = ::System::Void (*)(void*, ::RPG::CustomRP::CloudTransition__KeyFrame*, const ::MethodInfo*);
    struct Hook_RemoveKeyFrame { static constexpr ::std::uintptr_t rva = 0x1EC2A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveKeyFrame"; using Fn = Fn_RemoveKeyFrame; };
    ::System::Void RemoveKeyFrame(::RPG::CustomRP::CloudTransition__KeyFrame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_REMOVEKEYFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CloudTransition__KeyFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_REMOVEKEYFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddKeyFrame = ::System::Void (*)(void*, ::RPG::CustomRP::CloudTransition__KeyFrame*, const ::MethodInfo*);
    struct Hook_AddKeyFrame { static constexpr ::std::uintptr_t rva = 0x1EC2A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddKeyFrame"; using Fn = Fn_AddKeyFrame; };
    ::System::Void AddKeyFrame(::RPG::CustomRP::CloudTransition__KeyFrame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_ADDKEYFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CloudTransition__KeyFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_ADDKEYFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateShaderParams = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_UpdateShaderParams { static constexpr ::std::uintptr_t rva = 0x1EC2AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateShaderParams"; using Fn = Fn_UpdateShaderParams; };
    ::System::Void UpdateShaderParams(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_UPDATESHADERPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_UPDATESHADERPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateShaderParams_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateShaderParams_2 { static constexpr ::std::uintptr_t rva = 0x1EC2B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateShaderParams"; using Fn = Fn_UpdateShaderParams_2; };
    ::System::Void UpdateShaderParams_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_UPDATESHADERPARAMS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_UPDATESHADERPARAMS_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindPrevAndNextKeyFrames = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FindPrevAndNextKeyFrames { static constexpr ::std::uintptr_t rva = 0x1EC2A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPrevAndNextKeyFrames"; using Fn = Fn_FindPrevAndNextKeyFrames; };
    ::System::Void FindPrevAndNextKeyFrames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_FINDPREVANDNEXTKEYFRAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_FINDPREVANDNEXTKEYFRAMES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_KeyFrameIndexValid = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_KeyFrameIndexValid { static constexpr ::std::uintptr_t rva = 0x1EC2B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_KeyFrameIndexValid"; using Fn = Fn_m_KeyFrameIndexValid; };
    ::System::Boolean m_KeyFrameIndexValid(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_KEYFRAMEINDEXVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_KEYFRAMEINDEXVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0x1EC2B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Time = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Time { static constexpr ::std::uintptr_t rva = 0x1EC2B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Time"; using Fn = Fn_get_Time; };
    ::System::Single get_Time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_GET_TIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Time = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Time { static constexpr ::std::uintptr_t rva = 0x1EC2B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Time"; using Fn = Fn_set_Time; };
    ::System::Void set_Time(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_SET_TIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_SET_TIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloudTransition) == 0x38, "CloudTransition size mismatch");
static_assert(offsetof(CloudTransition, _time) == 0x18, "CloudTransition._time offset mismatch");
static_assert(offsetof(CloudTransition, KeyFrames) == 0x20, "CloudTransition.KeyFrames offset mismatch");
static_assert(offsetof(CloudTransition, _cloudLayer) == 0x28, "CloudTransition._cloudLayer offset mismatch");
static_assert(offsetof(CloudTransition, _cachedPrevKeyFrameIndex) == 0x30, "CloudTransition._cachedPrevKeyFrameIndex offset mismatch");
static_assert(offsetof(CloudTransition, _cachedNextKeyFrameIndex) == 0x34, "CloudTransition._cachedNextKeyFrameIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
