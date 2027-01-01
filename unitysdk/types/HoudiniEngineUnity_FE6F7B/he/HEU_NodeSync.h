#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_BaseSync.h"

#define HOUDINIENGINEUNITY_HEU_NODESYNC_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8EFAF0)
#define HOUDINIENGINEUNITY_HEU_NODESYNC_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1D8EF010)
#define HOUDINIENGINEUNITY_HEU_NODESYNC_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1D8EF020)
#define HOUDINIENGINEUNITY_HEU_NODESYNC_INITIALIZEFROMHOUDINI_OFFSET UNITYSDK_OFFSET(0x1D8EF030)
#define HOUDINIENGINEUNITY_HEU_NODESYNC_SETUPLOADTASK_OFFSET UNITYSDK_OFFSET(0x1D8EF0E0)
#define HOUDINIENGINEUNITY_HEU_NODESYNC_SAVENODETOFILE_OFFSET UNITYSDK_OFFSET(0x1D8EF1A0)
#define HOUDINIENGINEUNITY_HEU_NODESYNC_CREATENODESYNC_OFFSET UNITYSDK_OFFSET(0x1D8EF310)
#define HOUDINIENGINEUNITY_HEU_NODESYNC_RESYNC_OFFSET UNITYSDK_OFFSET(0x1D8EF920)
#define HOUDINIENGINEUNITY_HEU_NODESYNC_SYNCUPDATE_OFFSET UNITYSDK_OFFSET(0x1D8EF950)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_NodeSync_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42231u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__nodeSaveFilePath = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8EFAF0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1D8EF010u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1D8EF020u;
    static constexpr ::std::uintptr_t kRva_InitializeFromHoudini = 0x1D8EF030u;
    static constexpr ::std::uintptr_t kRva_SetupLoadTask = 0x1D8EF0E0u;
    static constexpr int kSlot_SetupLoadTask = 9;
    static constexpr ::std::uintptr_t kRva_SaveNodeToFile = 0x1D8EF1A0u;
    static constexpr ::std::uintptr_t kRva_CreateNodeSync = 0x1D8EF310u;
    static constexpr ::std::uintptr_t kRva_Resync = 0x1D8EF920u;
    static constexpr int kSlot_Resync = 11;
    static constexpr ::std::uintptr_t kRva_SyncUpdate = 0x1D8EF950u;
    static constexpr int kSlot_SyncUpdate = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_NodeSync_TypeDefinitionIndex = 42231u;
#pragma pack(push, 1)
class HEU_NodeSync : public ::HoudiniEngineUnity::HEU_BaseSync {
public:
    ::System::String* _nodeSaveFilePath; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8EFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_NODESYNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_NODESYNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1D8EF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_NODESYNC_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_NODESYNC_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1D8EF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_NODESYNC_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_NODESYNC_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeFromHoudini = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_InitializeFromHoudini { static constexpr ::std::uintptr_t rva = 0x1D8EF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeFromHoudini"; using Fn = Fn_InitializeFromHoudini; };
    ::System::Void InitializeFromHoudini(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_NODESYNC_INITIALIZEFROMHOUDINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_NODESYNC_INITIALIZEFROMHOUDINI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetupLoadTask = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_SetupLoadTask { static constexpr ::std::uintptr_t rva = 0x1D8EF0E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SetupLoadTask"; using Fn = Fn_SetupLoadTask; };
    ::System::Void SetupLoadTask(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_NODESYNC_SETUPLOADTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_NODESYNC_SETUPLOADTASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetupLoadTask(::HoudiniEngineUnity::HEU_SessionBase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_SaveNodeToFile = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveNodeToFile { static constexpr ::std::uintptr_t rva = 0x1D8EF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveNodeToFile"; using Fn = Fn_SaveNodeToFile; };
    ::System::Boolean SaveNodeToFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_NODESYNC_SAVENODETOFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_NODESYNC_SAVENODETOFILE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateNodeSync = ::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateNodeSync { static constexpr ::std::uintptr_t rva = 0x1D8EF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNodeSync"; using Fn = Fn_CreateNodeSync; };
    static ::System::Void CreateNodeSync(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_NODESYNC_CREATENODESYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_NODESYNC_CREATENODESYNC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Resync = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resync { static constexpr ::std::uintptr_t rva = 0x1D8EF920u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Resync"; using Fn = Fn_Resync; };
    ::System::Void Resync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_NODESYNC_RESYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_NODESYNC_RESYNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Resync() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_SyncUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncUpdate { static constexpr ::std::uintptr_t rva = 0x1D8EF950u; static constexpr int slot = 18; static constexpr ::std::string_view name = "SyncUpdate"; using Fn = Fn_SyncUpdate; };
    ::System::Void SyncUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_NODESYNC_SYNCUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_NODESYNC_SYNCUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_NodeSync) == 0x90, "HEU_NodeSync size mismatch");
static_assert(offsetof(HEU_NodeSync, _nodeSaveFilePath) == 0x88, "HEU_NodeSync._nodeSaveFilePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
