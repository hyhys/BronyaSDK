#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CLOUD_CLOUDPIPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBE7170)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DBE5130)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_INIT_OFFSET UNITYSDK_OFFSET(0x1DBE7180)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_ONSENSOR_OFFSET UNITYSDK_OFFSET(0x1DBE7190)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_SENDDATA_OFFSET UNITYSDK_OFFSET(0x1DBE7420)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_SENDPARAMDATA_OFFSET UNITYSDK_OFFSET(0x1DBE52B0)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_ONGETPIPEDATA_OFFSET UNITYSDK_OFFSET(0x1DBE74C0)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_ONGETRESPONSE_OFFSET UNITYSDK_OFFSET(0x1DBE7670)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_INVOKECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DBE5A70)
#define MIHOYO_SDK_CLOUD_CLOUDPIPE_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1DBE7D60)

namespace MiHoYo::SDK::Cloud {
namespace offsets {
struct CloudPipe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8999u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__instance = 0x3C520u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBE7170u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DBE5130u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DBE7180u;
    static constexpr ::std::uintptr_t kRva_OnSensor = 0x1DBE7190u;
    static constexpr ::std::uintptr_t kRva_SendData = 0x1DBE7420u;
    static constexpr ::std::uintptr_t kRva_SendParamData = 0x1DBE52B0u;
    static constexpr ::std::uintptr_t kRva_OnGetPipeData = 0x1DBE74C0u;
    static constexpr ::std::uintptr_t kRva_OnGetResponse = 0x1DBE7670u;
    static constexpr ::std::uintptr_t kRva_InvokeCallback = 0x1DBE5A70u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1DBE7D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloudPipe_TypeDefinitionIndex = 8999u;
#pragma pack(push, 1)
class CloudPipe : public ::Il2CppObject {
public:
    using PipeSendData = ::MiHoYo::SDK::Cloud::CloudPipe__PipeSendData;
    using PipeParameters = ::MiHoYo::SDK::Cloud::CloudPipe__PipeParameters;
    using u_u_c_u_DisplayClass7_0 = ::MiHoYo::SDK::Cloud::CloudPipe__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass10_0 = ::MiHoYo::SDK::Cloud::CloudPipe__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass11_0 = ::MiHoYo::SDK::Cloud::CloudPipe__u_u_c_u_DisplayClass11_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Cloud::CloudPipe** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Cloud::CloudPipe**>(::Il2CppClass::GetStaticFieldFromIndex(CloudPipe_TypeDefinitionIndex, 0x3C520u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBE7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_CLOUDPIPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_CLOUDPIPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::Cloud::CloudPipe* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DBE5130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::Cloud::CloudPipe* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_CLOUDPIPE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Cloud::CloudPipe* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_CLOUDPIPE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DBE7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_CLOUDPIPE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_CLOUDPIPE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSensor = ::System::Void (*)(::WeLing::SDK::GyroType, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_OnSensor { static constexpr ::std::uintptr_t rva = 0x1DBE7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSensor"; using Fn = Fn_OnSensor; };
    static ::System::Void OnSensor(::WeLing::SDK::GyroType a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_CLOUDPIPE_ONSENSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::WeLing::SDK::GyroType, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_CLOUDPIPE_ONSENSOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SendData = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SendData { static constexpr ::std::uintptr_t rva = 0x1DBE7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendData"; using Fn = Fn_SendData; };
    ::System::Void SendData(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_CLOUDPIPE_SENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_CLOUDPIPE_SENDDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SendParamData = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SendParamData { static constexpr ::std::uintptr_t rva = 0x1DBE52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendParamData"; using Fn = Fn_SendParamData; };
    ::System::Void SendParamData(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_CLOUDPIPE_SENDPARAMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_CLOUDPIPE_SENDPARAMDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnGetPipeData = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OnGetPipeData { static constexpr ::std::uintptr_t rva = 0x1DBE74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetPipeData"; using Fn = Fn_OnGetPipeData; };
    static ::System::Void OnGetPipeData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_CLOUDPIPE_ONGETPIPEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_CLOUDPIPE_ONGETPIPEDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnGetResponse = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnGetResponse { static constexpr ::std::uintptr_t rva = 0x1DBE7670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetResponse"; using Fn = Fn_OnGetResponse; };
    static ::System::Void OnGetResponse(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_CLOUDPIPE_ONGETRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_CLOUDPIPE_ONGETRESPONSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InvokeCallback = ::System::Void (*)(::System::Int32, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InvokeCallback { static constexpr ::std::uintptr_t rva = 0x1DBE5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeCallback"; using Fn = Fn_InvokeCallback; };
    static ::System::Void InvokeCallback(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_CLOUDPIPE_INVOKECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_CLOUDPIPE_INVOKECALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1DBE7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    static ::System::String* GetString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLOUD_CLOUDPIPE_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLOUD_CLOUDPIPE_GETSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloudPipe) == 0x10, "CloudPipe size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Cloud
