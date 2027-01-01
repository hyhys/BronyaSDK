#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_NATIVETASK_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE68D20)
#define MIHOYO_SDK_NATIVETASK_USINGNATIVETASK_OFFSET UNITYSDK_OFFSET(0x1DE68140)
#define MIHOYO_SDK_NATIVETASK_ISNATIVETASKSWITCHENABLE_OFFSET UNITYSDK_OFFSET(0x1DE684D0)
#define MIHOYO_SDK_NATIVETASK_SYNCDATATONATIVE_OFFSET UNITYSDK_OFFSET(0x1DE684E0)
#define MIHOYO_SDK_NATIVETASK_ONSYNCDATATONATIVE_OFFSET UNITYSDK_OFFSET(0x1DE68560)
#define MIHOYO_SDK_NATIVETASK_NATIVEINVOKE_OFFSET UNITYSDK_OFFSET(0x1DE68570)
#define MIHOYO_SDK_NATIVETASK_NATIVEINVOKERETURN_OFFSET UNITYSDK_OFFSET(0x1DE689F0)
#define MIHOYO_SDK_NATIVETASK_KIBANAREPORTEASY_OFFSET UNITYSDK_OFFSET(0x1DE68960)
#define MIHOYO_SDK_NATIVETASK_DOLOGGER_OFFSET UNITYSDK_OFFSET(0x1DE68450)

namespace MiHoYo::SDK {
namespace offsets {
struct NativeTask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8040u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_dicTaskNames = 0x10u;
    static constexpr ::std::size_t kField_m_bIsCheckedAllTaskRegistered = 0x18u;
    static constexpr ::std::size_t kField_m_bIsAllTaskRegistered = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE68D20u;
    static constexpr ::std::uintptr_t kRva_UsingNativeTask = 0x1DE68140u;
    static constexpr ::std::uintptr_t kRva_IsNativeTaskSwitchEnable = 0x1DE684D0u;
    static constexpr int kSlot_IsNativeTaskSwitchEnable = 4;
    static constexpr ::std::uintptr_t kRva_SyncDataToNative = 0x1DE684E0u;
    static constexpr ::std::uintptr_t kRva_OnSyncDataToNative = 0x1DE68560u;
    static constexpr int kSlot_OnSyncDataToNative = 5;
    static constexpr ::std::uintptr_t kRva_NativeInvoke = 0x1DE68570u;
    static constexpr ::std::uintptr_t kRva_NativeInvokeReturn = 0x1DE689F0u;
    static constexpr ::std::uintptr_t kRva_KibanaReportEasy = 0x1DE68960u;
    static constexpr ::std::uintptr_t kRva_DoLogger = 0x1DE68450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeTask_TypeDefinitionIndex = 8040u;
#pragma pack(push, 1)
class NativeTask : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::MiHoYo::SDK::NativeTask__u_u_c_u_DisplayClass4_0;
    ::Il2CppDictionary<::System::String*, ::System::Int32>* m_dicTaskNames; // 0x10
    ::System::Boolean m_bIsCheckedAllTaskRegistered; // 0x18
    ::System::Boolean m_bIsAllTaskRegistered; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE68D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NATIVETASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NATIVETASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UsingNativeTask = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UsingNativeTask { static constexpr ::std::uintptr_t rva = 0x1DE68140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UsingNativeTask"; using Fn = Fn_UsingNativeTask; };
    ::System::Boolean UsingNativeTask(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NATIVETASK_USINGNATIVETASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NATIVETASK_USINGNATIVETASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNativeTaskSwitchEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNativeTaskSwitchEnable { static constexpr ::std::uintptr_t rva = 0x1DE684D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsNativeTaskSwitchEnable"; using Fn = Fn_IsNativeTaskSwitchEnable; };
    ::System::Boolean IsNativeTaskSwitchEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NATIVETASK_ISNATIVETASKSWITCHENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NATIVETASK_ISNATIVETASKSWITCHENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNativeTaskSwitchEnable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncDataToNative = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncDataToNative { static constexpr ::std::uintptr_t rva = 0x1DE684E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDataToNative"; using Fn = Fn_SyncDataToNative; };
    ::System::Void SyncDataToNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NATIVETASK_SYNCDATATONATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NATIVETASK_SYNCDATATONATIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSyncDataToNative = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSyncDataToNative { static constexpr ::std::uintptr_t rva = 0x1DE68560u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnSyncDataToNative"; using Fn = Fn_OnSyncDataToNative; };
    ::System::Void OnSyncDataToNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NATIVETASK_ONSYNCDATATONATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NATIVETASK_ONSYNCDATATONATIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSyncDataToNative() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NativeInvoke = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NativeInvoke { static constexpr ::std::uintptr_t rva = 0x1DE68570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeInvoke"; using Fn = Fn_NativeInvoke; };
    ::System::Void NativeInvoke(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NATIVETASK_NATIVEINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NATIVETASK_NATIVEINVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NativeInvokeReturn = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_NativeInvokeReturn { static constexpr ::std::uintptr_t rva = 0x1DE689F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeInvokeReturn"; using Fn = Fn_NativeInvokeReturn; };
    ::System::String* NativeInvokeReturn(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NATIVETASK_NATIVEINVOKERETURN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NATIVETASK_NATIVEINVOKERETURN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KibanaReportEasy = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_KibanaReportEasy { static constexpr ::std::uintptr_t rva = 0x1DE68960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KibanaReportEasy"; using Fn = Fn_KibanaReportEasy; };
    ::System::Void KibanaReportEasy(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NATIVETASK_KIBANAREPORTEASY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NATIVETASK_KIBANAREPORTEASY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoLogger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DoLogger { static constexpr ::std::uintptr_t rva = 0x1DE68450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoLogger"; using Fn = Fn_DoLogger; };
    ::System::Void DoLogger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NATIVETASK_DOLOGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NATIVETASK_DOLOGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeTask) == 0x20, "NativeTask size mismatch");
static_assert(offsetof(NativeTask, m_dicTaskNames) == 0x10, "NativeTask.m_dicTaskNames offset mismatch");
static_assert(offsetof(NativeTask, m_bIsCheckedAllTaskRegistered) == 0x18, "NativeTask.m_bIsCheckedAllTaskRegistered offset mismatch");
static_assert(offsetof(NativeTask, m_bIsAllTaskRegistered) == 0x19, "NativeTask.m_bIsAllTaskRegistered offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
