#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define WELING_SDK_PIPEWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDC5440)
#define WELING_SDK_PIPEWRAPPER_INIT_OFFSET UNITYSDK_OFFSET(0x1DDC4E60)
#define WELING_SDK_PIPEWRAPPER_SENDDATA_OFFSET UNITYSDK_OFFSET(0x1DDC4EF0)
#define WELING_SDK_PIPEWRAPPER_SETONSENSORCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DDC4F80)
#define WELING_SDK_PIPEWRAPPER_ONSENSORIMP_OFFSET UNITYSDK_OFFSET(0x1DDC4C30)
#define WELING_SDK_PIPEWRAPPER_SIMPLECALLBACKIMP_OFFSET UNITYSDK_OFFSET(0x1DDC4CC0)
#define WELING_SDK_PIPEWRAPPER_INITPIPE_OFFSET UNITYSDK_OFFSET(0x1DDC5010)
#define WELING_SDK_PIPEWRAPPER_INITGYRO_OFFSET UNITYSDK_OFFSET(0x1DDC5100)
#define WELING_SDK_PIPEWRAPPER_SENDDATATOPIPE_OFFSET UNITYSDK_OFFSET(0x1DDC51F0)
#define WELING_SDK_PIPEWRAPPER_SENDDATASTRING_OFFSET UNITYSDK_OFFSET(0x1DDC5280)

namespace WeLing::SDK {
namespace offsets {
struct PipeWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7561u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OnSensorEvent = 0x29B30u;
    static constexpr ::std::uint32_t kStatic_OnReceiveDataEvent = 0x29B38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDC5440u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DDC4E60u;
    static constexpr ::std::uintptr_t kRva_SendData = 0x1DDC4EF0u;
    static constexpr ::std::uintptr_t kRva_SetOnSensorCallback = 0x1DDC4F80u;
    static constexpr ::std::uintptr_t kRva_OnSensorImp = 0x1DDC4C30u;
    static constexpr ::std::uintptr_t kRva_SimpleCallBackImp = 0x1DDC4CC0u;
    static constexpr ::std::uintptr_t kRva_InitPipe = 0x1DDC5010u;
    static constexpr ::std::uintptr_t kRva_InitGyro = 0x1DDC5100u;
    static constexpr ::std::uintptr_t kRva_SendDataToPipe = 0x1DDC51F0u;
    static constexpr ::std::uintptr_t kRva_SendDataString = 0x1DDC5280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PipeWrapper_TypeDefinitionIndex = 7561u;
#pragma pack(push, 1)
class PipeWrapper : public ::Il2CppObject {
public:
    using OnReceiveData = ::WeLing::SDK::PipeWrapper__OnReceiveData;
    using OnSensorCallbackFun = ::WeLing::SDK::PipeWrapper__OnSensorCallbackFun;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnSensorEvent() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PipeWrapper_TypeDefinitionIndex, 0x29B30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnReceiveDataEvent() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PipeWrapper_TypeDefinitionIndex, 0x29B38u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDC5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WELING_SDK_PIPEWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WELING_SDK_PIPEWRAPPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Boolean (*)(::WeLing::SDK::PipeWrapper__OnReceiveData*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DDC4E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Boolean Init(::WeLing::SDK::PipeWrapper__OnReceiveData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WELING_SDK_PIPEWRAPPER_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::WeLing::SDK::PipeWrapper__OnReceiveData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WELING_SDK_PIPEWRAPPER_INIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SendData = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SendData { static constexpr ::std::uintptr_t rva = 0x1DDC4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendData"; using Fn = Fn_SendData; };
    static ::System::Boolean SendData(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WELING_SDK_PIPEWRAPPER_SENDDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WELING_SDK_PIPEWRAPPER_SENDDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetOnSensorCallback = ::System::Boolean (*)(::WeLing::SDK::PipeWrapper__OnSensorCallbackFun*, const ::MethodInfo*);
    struct Hook_SetOnSensorCallback { static constexpr ::std::uintptr_t rva = 0x1DDC4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnSensorCallback"; using Fn = Fn_SetOnSensorCallback; };
    static ::System::Boolean SetOnSensorCallback(::WeLing::SDK::PipeWrapper__OnSensorCallbackFun* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WELING_SDK_PIPEWRAPPER_SETONSENSORCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::WeLing::SDK::PipeWrapper__OnSensorCallbackFun*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WELING_SDK_PIPEWRAPPER_SETONSENSORCALLBACK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnSensorImp = ::System::Void (*)(::System::Int32*, ::System::IntPtr, ::System::Int32*, const ::MethodInfo*);
    struct Hook_OnSensorImp { static constexpr ::std::uintptr_t rva = 0x1DDC4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSensorImp"; using Fn = Fn_OnSensorImp; };
    static ::System::Void OnSensorImp(::System::Int32* a1, ::System::IntPtr a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WELING_SDK_PIPEWRAPPER_ONSENSORIMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32*, ::System::IntPtr, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WELING_SDK_PIPEWRAPPER_ONSENSORIMP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SimpleCallBackImp = ::System::Void (*)(::System::IntPtr, ::System::Int32*, const ::MethodInfo*);
    struct Hook_SimpleCallBackImp { static constexpr ::std::uintptr_t rva = 0x1DDC4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SimpleCallBackImp"; using Fn = Fn_SimpleCallBackImp; };
    static ::System::Void SimpleCallBackImp(::System::IntPtr a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WELING_SDK_PIPEWRAPPER_SIMPLECALLBACKIMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WELING_SDK_PIPEWRAPPER_SIMPLECALLBACKIMP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InitPipe = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_InitPipe { static constexpr ::std::uintptr_t rva = 0x1DDC5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPipe"; using Fn = Fn_InitPipe; };
    static ::System::Boolean InitPipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WELING_SDK_PIPEWRAPPER_INITPIPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WELING_SDK_PIPEWRAPPER_INITPIPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InitGyro = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_InitGyro { static constexpr ::std::uintptr_t rva = 0x1DDC5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitGyro"; using Fn = Fn_InitGyro; };
    static ::System::Boolean InitGyro(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WELING_SDK_PIPEWRAPPER_INITGYRO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WELING_SDK_PIPEWRAPPER_INITGYRO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SendDataToPipe = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SendDataToPipe { static constexpr ::std::uintptr_t rva = 0x1DDC51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendDataToPipe"; using Fn = Fn_SendDataToPipe; };
    static ::System::Boolean SendDataToPipe(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WELING_SDK_PIPEWRAPPER_SENDDATATOPIPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WELING_SDK_PIPEWRAPPER_SENDDATATOPIPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SendDataString = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SendDataString { static constexpr ::std::uintptr_t rva = 0x1DDC5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendDataString"; using Fn = Fn_SendDataString; };
    static ::System::Boolean SendDataString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WELING_SDK_PIPEWRAPPER_SENDDATASTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WELING_SDK_PIPEWRAPPER_SENDDATASTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PipeWrapper) == 0x10, "PipeWrapper size mismatch");
UNITYSDK_DIAG_POP
} // namespace WeLing::SDK
