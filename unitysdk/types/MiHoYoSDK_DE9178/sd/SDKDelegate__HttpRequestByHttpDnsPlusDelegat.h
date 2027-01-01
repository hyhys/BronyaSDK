#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFA4D50)
#define MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1DFA4DD0)
#define MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1DFA4E60)
#define MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1DFA4F70)

namespace MiHoYo::SDK {
namespace offsets {
struct SDKDelegate__HttpRequestByHttpDnsPlusDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7852u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFA4D50u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1DFA4DD0u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x1DFA4E60u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x1DFA4F70u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKDelegate__HttpRequestByHttpDnsPlusDelegate_TypeDefinitionIndex = 7852u;
#pragma pack(push, 1)
class SDKDelegate__HttpRequestByHttpDnsPlusDelegate : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFA4D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1DFA4DD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::System::String* a1, ::System::String* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::Il2CppObject* a5, ::System::Action* a6, ::Il2CppDictionary<::System::String*, ::System::String*>* a7, ::System::Boolean a8, ::Il2CppDictionary<::System::String*, ::System::String*>* a9, ::System::Int32 a10, ::System::Int32 a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_INVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke(::System::String* a1, ::System::String* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::Il2CppObject* a5, ::System::Action* a6, ::Il2CppDictionary<::System::String*, ::System::String*>* a7, ::System::Boolean a8, ::Il2CppDictionary<::System::String*, ::System::String*>* a9, ::System::Int32 a10, ::System::Int32 a11) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x1DFA4E60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::System::String* a1, ::System::String* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::Il2CppObject* a5, ::System::Action* a6, ::Il2CppDictionary<::System::String*, ::System::String*>* a7, ::System::Boolean a8, ::Il2CppDictionary<::System::String*, ::System::String*>* a9, ::System::Int32 a10, ::System::Int32 a11, ::System::AsyncCallback* a12, ::Il2CppObject* a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::Il2CppObject*, ::System::Action*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Boolean, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::System::Int32, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::System::String* a1, ::System::String* a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::Il2CppObject* a5, ::System::Action* a6, ::Il2CppDictionary<::System::String*, ::System::String*>* a7, ::System::Boolean a8, ::Il2CppDictionary<::System::String*, ::System::String*>* a9, ::System::Int32 a10, ::System::Int32 a11, ::System::AsyncCallback* a12, ::Il2CppObject* a13) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13);
    }
    using Fn_EndInvoke = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x1DFA4F70u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::Void EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_ENDINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SDKDELEGATE_HTTPREQUESTBYHTTPDNSPLUSDELEGATE_ENDINVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKDelegate__HttpRequestByHttpDnsPlusDelegate) == 0x70, "SDKDelegate__HttpRequestByHttpDnsPlusDelegate size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
