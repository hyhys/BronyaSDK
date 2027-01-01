#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE5D0A0)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE5DFB0)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_INIT_OFFSET UNITYSDK_OFFSET(0x1DE5D430)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_CONNECT_OFFSET UNITYSDK_OFFSET(0x1DE5D160)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_SDKRECEIVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DE5CF90)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_SENDDATA_OFFSET UNITYSDK_OFFSET(0x1DE5D440)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_SENDPARAMDATA_OFFSET UNITYSDK_OFFSET(0x1DE5AEA0)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_ONGETPIPEDATA_OFFSET UNITYSDK_OFFSET(0x1DE5D4E0)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_ONGETRESPONSE_OFFSET UNITYSDK_OFFSET(0x1DE5D690)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_INVOKECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DE5B8D0)
#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1DE5DF40)

namespace MiHoYo::SDK::MiHoYoCloud {
namespace offsets {
struct CloudPipe_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9263u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_receiveCallback = 0x3E70u;
    static constexpr ::std::uint32_t kStatic_OnReceiveData = 0x3E78u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x3E80u;
    static constexpr ::std::uint32_t kStatic_mailbox = 0x3E88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE5D0A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE5DFB0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DE5D430u;
    static constexpr ::std::uintptr_t kRva_Connect = 0x1DE5D160u;
    static constexpr ::std::uintptr_t kRva_SdkReceiveCallback = 0x1DE5CF90u;
    static constexpr ::std::uintptr_t kRva_SendData = 0x1DE5D440u;
    static constexpr ::std::uintptr_t kRva_SendParamData = 0x1DE5AEA0u;
    static constexpr ::std::uintptr_t kRva_OnGetPipeData = 0x1DE5D4E0u;
    static constexpr ::std::uintptr_t kRva_OnGetResponse = 0x1DE5D690u;
    static constexpr ::std::uintptr_t kRva_InvokeCallback = 0x1DE5B8D0u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1DE5DF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloudPipe_TypeDefinitionIndex = 9263u;
#pragma pack(push, 1)
class CloudPipe : public ::Il2CppObject {
public:
    using PipeSendData = ::MiHoYo::SDK::MiHoYoCloud::CloudPipe__PipeSendData;
    using PipeParameters = ::MiHoYo::SDK::MiHoYoCloud::CloudPipe__PipeParameters;
    using u_u_c = ::MiHoYo::SDK::MiHoYoCloud::CloudPipe__u_u_c;
    using u_u_c_u_DisplayClass13_0 = ::MiHoYo::SDK::MiHoYoCloud::CloudPipe__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass14_0 = ::MiHoYo::SDK::MiHoYoCloud::CloudPipe__u_u_c_u_DisplayClass14_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CloudGame::MailBox::Mailbox__ReceiveCallbackHandler** StaticGet_receiveCallback() noexcept {
        return reinterpret_cast<::CloudGame::MailBox::Mailbox__ReceiveCallbackHandler**>(::Il2CppClass::GetStaticFieldFromIndex(CloudPipe_TypeDefinitionIndex, 0x3E70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnReceiveData() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CloudPipe_TypeDefinitionIndex, 0x3E78u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoCloud::CloudPipe** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoCloud::CloudPipe**>(::Il2CppClass::GetStaticFieldFromIndex(CloudPipe_TypeDefinitionIndex, 0x3E80u));
    }
    [[nodiscard]] static ::CloudGame::MailBox::Mailbox** StaticGet_mailbox() noexcept {
        return reinterpret_cast<::CloudGame::MailBox::Mailbox**>(::Il2CppClass::GetStaticFieldFromIndex(CloudPipe_TypeDefinitionIndex, 0x3E88u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE5D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE5DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DE5D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Connect = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_Connect { static constexpr ::std::uintptr_t rva = 0x1DE5D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect; };
    static ::System::Boolean Connect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_CONNECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_CONNECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SdkReceiveCallback = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_SdkReceiveCallback { static constexpr ::std::uintptr_t rva = 0x1DE5CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SdkReceiveCallback"; using Fn = Fn_SdkReceiveCallback; };
    static ::System::Void SdkReceiveCallback(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_SDKRECEIVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_SDKRECEIVECALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SendData = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SendData { static constexpr ::std::uintptr_t rva = 0x1DE5D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendData"; using Fn = Fn_SendData; };
    ::System::Void SendData(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_SENDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_SENDDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SendParamData = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SendParamData { static constexpr ::std::uintptr_t rva = 0x1DE5AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendParamData"; using Fn = Fn_SendParamData; };
    ::System::Void SendParamData(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_SENDPARAMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_SENDPARAMDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnGetPipeData = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OnGetPipeData { static constexpr ::std::uintptr_t rva = 0x1DE5D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetPipeData"; using Fn = Fn_OnGetPipeData; };
    static ::System::Void OnGetPipeData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_ONGETPIPEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_ONGETPIPEDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnGetResponse = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnGetResponse { static constexpr ::std::uintptr_t rva = 0x1DE5D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetResponse"; using Fn = Fn_OnGetResponse; };
    static ::System::Void OnGetResponse(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_ONGETRESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_ONGETRESPONSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InvokeCallback = ::System::Void (*)(::System::Int32, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InvokeCallback { static constexpr ::std::uintptr_t rva = 0x1DE5B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeCallback"; using Fn = Fn_InvokeCallback; };
    static ::System::Void InvokeCallback(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_INVOKECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_INVOKECALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1DE5DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    static ::System::String* GetString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_GETSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloudPipe) == 0x10, "CloudPipe size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::MiHoYoCloud
