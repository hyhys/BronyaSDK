#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_AssetTask__BuildType.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_Task.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_ASSETTASK_CTOR_OFFSET UNITYSDK_OFFSET(0x1D86C900)
#define HOUDINIENGINEUNITY_HEU_ASSETTASK_GETTASKSESSION_OFFSET UNITYSDK_OFFSET(0x1D86C050)
#define HOUDINIENGINEUNITY_HEU_ASSETTASK_DOTASK_OFFSET UNITYSDK_OFFSET(0x1D86C100)
#define HOUDINIENGINEUNITY_HEU_ASSETTASK_KILLTASK_OFFSET UNITYSDK_OFFSET(0x1D86C550)
#define HOUDINIENGINEUNITY_HEU_ASSETTASK_COMPLETETASK_OFFSET UNITYSDK_OFFSET(0x1D86C670)
#define HOUDINIENGINEUNITY_HEU_ASSETTASK_COOKCOMPLETEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1D86C790)
#define HOUDINIENGINEUNITY_HEU_ASSETTASK_COOKCOMPLETEDCALLBACK_OFFSET_2 UNITYSDK_OFFSET(0x1D86C800)
#define HOUDINIENGINEUNITY_HEU_ASSETTASK_COOKCOMPLETEDCALLBACK_OFFSET_3 UNITYSDK_OFFSET(0x1D86C880)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AssetTask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42236u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__assetPath = 0x30u;
    static constexpr ::std::size_t kField__asset = 0x38u;
    static constexpr ::std::size_t kField__buildResult = 0x40u;
    static constexpr ::std::size_t kField__forceSessionID = 0x48u;
    static constexpr ::std::size_t kField__position = 0x50u;
    static constexpr ::std::size_t kField__buildType = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D86C900u;
    static constexpr ::std::uintptr_t kRva_GetTaskSession = 0x1D86C050u;
    static constexpr ::std::uintptr_t kRva_DoTask = 0x1D86C100u;
    static constexpr int kSlot_DoTask = 4;
    static constexpr ::std::uintptr_t kRva_KillTask = 0x1D86C550u;
    static constexpr int kSlot_KillTask = 6;
    static constexpr ::std::uintptr_t kRva_CompleteTask = 0x1D86C670u;
    static constexpr int kSlot_CompleteTask = 7;
    static constexpr ::std::uintptr_t kRva_CookCompletedCallback = 0x1D86C790u;
    static constexpr ::std::uintptr_t kRva_CookCompletedCallback_2 = 0x1D86C800u;
    static constexpr ::std::uintptr_t kRva_CookCompletedCallback_3 = 0x1D86C880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_AssetTask_TypeDefinitionIndex = 42236u;
#pragma pack(push, 1)
class HEU_AssetTask : public ::HoudiniEngineUnity::HEU_Task {
public:
    using BuildType = ::HoudiniEngineUnity::HEU_AssetTask__BuildType;
    ::System::String* _assetPath; // 0x30
    ::HoudiniEngineUnity::HEU_HoudiniAsset* _asset; // 0x38
    ::System::Boolean _buildResult; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::System::Int64 _forceSessionID; // 0x48
    ::UnityEngine::Vector3 _position; // 0x50
    ::HoudiniEngineUnity::HEU_AssetTask__BuildType _buildType; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D86C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETTASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETTASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTaskSession = ::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTaskSession { static constexpr ::std::uintptr_t rva = 0x1D86C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTaskSession"; using Fn = Fn_GetTaskSession; };
    ::HoudiniEngineUnity::HEU_SessionBase* GetTaskSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETTASK_GETTASKSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETTASK_GETTASKSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DoTask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoTask { static constexpr ::std::uintptr_t rva = 0x1D86C100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DoTask"; using Fn = Fn_DoTask; };
    ::System::Void DoTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETTASK_DOTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETTASK_DOTASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DoTask() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KillTask = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KillTask { static constexpr ::std::uintptr_t rva = 0x1D86C550u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KillTask"; using Fn = Fn_KillTask; };
    ::System::Void KillTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETTASK_KILLTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETTASK_KILLTASK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KillTask() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CompleteTask = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_Task__TaskResult, const ::MethodInfo*);
    struct Hook_CompleteTask { static constexpr ::std::uintptr_t rva = 0x1D86C670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CompleteTask"; using Fn = Fn_CompleteTask; };
    ::System::Void CompleteTask(::HoudiniEngineUnity::HEU_Task__TaskResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETTASK_COMPLETETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_Task__TaskResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETTASK_COMPLETETASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CompleteTask(::HoudiniEngineUnity::HEU_Task__TaskResult a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CookCompletedCallback = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_CookCompletedCallback { static constexpr ::std::uintptr_t rva = 0x1D86C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CookCompletedCallback"; using Fn = Fn_CookCompletedCallback; };
    ::System::Void CookCompletedCallback(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::Boolean a2, ::Il2CppList<::UnityEngine::GameObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETTASK_COOKCOMPLETEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETTASK_COOKCOMPLETEDCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CookCompletedCallback_2 = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_CookedEventData*, const ::MethodInfo*);
    struct Hook_CookCompletedCallback_2 { static constexpr ::std::uintptr_t rva = 0x1D86C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CookCompletedCallback"; using Fn = Fn_CookCompletedCallback_2; };
    ::System::Void CookCompletedCallback_2(::HoudiniEngineUnity::HEU_CookedEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETTASK_COOKCOMPLETEDCALLBACK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_CookedEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETTASK_COOKCOMPLETEDCALLBACK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CookCompletedCallback_3 = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ReloadEventData*, const ::MethodInfo*);
    struct Hook_CookCompletedCallback_3 { static constexpr ::std::uintptr_t rva = 0x1D86C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CookCompletedCallback"; using Fn = Fn_CookCompletedCallback_3; };
    ::System::Void CookCompletedCallback_3(::HoudiniEngineUnity::HEU_ReloadEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETTASK_COOKCOMPLETEDCALLBACK_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ReloadEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETTASK_COOKCOMPLETEDCALLBACK_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_AssetTask) == 0x60, "HEU_AssetTask size mismatch");
static_assert(offsetof(HEU_AssetTask, _assetPath) == 0x30, "HEU_AssetTask._assetPath offset mismatch");
static_assert(offsetof(HEU_AssetTask, _asset) == 0x38, "HEU_AssetTask._asset offset mismatch");
static_assert(offsetof(HEU_AssetTask, _buildResult) == 0x40, "HEU_AssetTask._buildResult offset mismatch");
static_assert(offsetof(HEU_AssetTask, _forceSessionID) == 0x48, "HEU_AssetTask._forceSessionID offset mismatch");
static_assert(offsetof(HEU_AssetTask, _position) == 0x50, "HEU_AssetTask._position offset mismatch");
static_assert(offsetof(HEU_AssetTask, _buildType) == 0x5C, "HEU_AssetTask._buildType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
