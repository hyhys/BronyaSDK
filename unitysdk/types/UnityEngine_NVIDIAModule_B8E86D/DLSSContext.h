#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_NVIDIAModule_B8E86D/DLSSCommandInitializationData.h"

#define UNITYENGINE_NVIDIA_DLSSCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x21618C50)
#define UNITYENGINE_NVIDIA_DLSSCONTEXT_GET_INITDATA_OFFSET UNITYSDK_OFFSET(0x21618BF0)
#define UNITYENGINE_NVIDIA_DLSSCONTEXT_GET_EXECUTEDATA_OFFSET UNITYSDK_OFFSET(0x21618C10)
#define UNITYENGINE_NVIDIA_DLSSCONTEXT_GET_FEATURESLOT_OFFSET UNITYSDK_OFFSET(0x21618C30)
#define UNITYENGINE_NVIDIA_DLSSCONTEXT_INIT_OFFSET UNITYSDK_OFFSET(0x21618D50)
#define UNITYENGINE_NVIDIA_DLSSCONTEXT_RESET_OFFSET UNITYSDK_OFFSET(0x21618D90)
#define UNITYENGINE_NVIDIA_DLSSCONTEXT_GETINITCMDPTR_OFFSET UNITYSDK_OFFSET(0x21618DE0)
#define UNITYENGINE_NVIDIA_DLSSCONTEXT_GETEXECUTECMDPTR_OFFSET UNITYSDK_OFFSET(0x21618E20)

namespace UnityEngine::NVIDIA {
namespace offsets {
struct DLSSContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5049u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InitData = 0x10u;
    static constexpr ::std::size_t kField_m_ExecData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21618C50u;
    static constexpr ::std::uintptr_t kRva_get_initData = 0x21618BF0u;
    static constexpr ::std::uintptr_t kRva_get_executeData = 0x21618C10u;
    static constexpr ::std::uintptr_t kRva_get_featureSlot = 0x21618C30u;
    static constexpr ::std::uintptr_t kRva_Init = 0x21618D50u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x21618D90u;
    static constexpr ::std::uintptr_t kRva_GetInitCmdPtr = 0x21618DE0u;
    static constexpr ::std::uintptr_t kRva_GetExecuteCmdPtr = 0x21618E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLSSContext_TypeDefinitionIndex = 5049u;
#pragma pack(push, 1)
class DLSSContext : public ::Il2CppObject {
public:
    ::Il2CppObject* m_InitData; // 0x10
    ::Il2CppObject* m_ExecData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21618C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_initData = ::UnityEngine::NVIDIA::DLSSCommandInitializationData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_initData { static constexpr ::std::uintptr_t rva = 0x21618BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_initData"; using Fn = Fn_get_initData; };
    ::UnityEngine::NVIDIA::DLSSCommandInitializationData* get_initData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCONTEXT_GET_INITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NVIDIA::DLSSCommandInitializationData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCONTEXT_GET_INITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_executeData = ::UnityEngine::NVIDIA::DLSSCommandExecutionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_executeData { static constexpr ::std::uintptr_t rva = 0x21618C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_executeData"; using Fn = Fn_get_executeData; };
    ::UnityEngine::NVIDIA::DLSSCommandExecutionData* get_executeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCONTEXT_GET_EXECUTEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NVIDIA::DLSSCommandExecutionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCONTEXT_GET_EXECUTEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_featureSlot = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_featureSlot { static constexpr ::std::uintptr_t rva = 0x21618C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_featureSlot"; using Fn = Fn_get_featureSlot; };
    ::System::UInt32 get_featureSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCONTEXT_GET_FEATURESLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCONTEXT_GET_FEATURESLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::NVIDIA::DLSSCommandInitializationData, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x21618D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::NVIDIA::DLSSCommandInitializationData a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCONTEXT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::NVIDIA::DLSSCommandInitializationData, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCONTEXT_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x21618D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCONTEXT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCONTEXT_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInitCmdPtr = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_GetInitCmdPtr { static constexpr ::std::uintptr_t rva = 0x21618DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInitCmdPtr"; using Fn = Fn_GetInitCmdPtr; };
    ::System::IntPtr GetInitCmdPtr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCONTEXT_GETINITCMDPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCONTEXT_GETINITCMDPTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetExecuteCmdPtr = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_GetExecuteCmdPtr { static constexpr ::std::uintptr_t rva = 0x21618E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExecuteCmdPtr"; using Fn = Fn_GetExecuteCmdPtr; };
    ::System::IntPtr GetExecuteCmdPtr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCONTEXT_GETEXECUTECMDPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCONTEXT_GETEXECUTECMDPTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLSSContext) == 0x20, "DLSSContext size mismatch");
static_assert(offsetof(DLSSContext, m_InitData) == 0x10, "DLSSContext.m_InitData offset mismatch");
static_assert(offsetof(DLSSContext, m_ExecData) == 0x18, "DLSSContext.m_ExecData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::NVIDIA
