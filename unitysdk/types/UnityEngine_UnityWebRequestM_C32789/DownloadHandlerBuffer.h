#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UnityWebRequestM_C32789/DownloadHandler.h"

#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x21709B60)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERBUFFER_CREATE_OFFSET UNITYSDK_OFFSET(0x21709B30)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERBUFFER_INTERNALCREATEBUFFER_OFFSET UNITYSDK_OFFSET(0x21709B40)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERBUFFER_GETDATA_OFFSET UNITYSDK_OFFSET(0x21709B80)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERBUFFER_INTERNALGETDATA_OFFSET UNITYSDK_OFFSET(0x21709B90)

namespace UnityEngine::Networking {
namespace offsets {
struct DownloadHandlerBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5378u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21709B60u;
    static constexpr ::std::uintptr_t kRva_Create = 0x21709B30u;
    static constexpr ::std::uintptr_t kRva_InternalCreateBuffer = 0x21709B40u;
    static constexpr ::std::uintptr_t kRva_GetData = 0x21709B80u;
    static constexpr int kSlot_GetData = 5;
    static constexpr ::std::uintptr_t kRva_InternalGetData = 0x21709B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DownloadHandlerBuffer_TypeDefinitionIndex = 5378u;
#pragma pack(push, 1)
class DownloadHandlerBuffer : public ::UnityEngine::Networking::DownloadHandler {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21709B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_DOWNLOADHANDLERBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_DOWNLOADHANDLERBUFFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::System::IntPtr (*)(::UnityEngine::Networking::DownloadHandlerBuffer*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x21709B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::IntPtr Create(::UnityEngine::Networking::DownloadHandlerBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_DOWNLOADHANDLERBUFFER_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::UnityEngine::Networking::DownloadHandlerBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_DOWNLOADHANDLERBUFFER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalCreateBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalCreateBuffer { static constexpr ::std::uintptr_t rva = 0x21709B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCreateBuffer"; using Fn = Fn_InternalCreateBuffer; };
    ::System::Void InternalCreateBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_DOWNLOADHANDLERBUFFER_INTERNALCREATEBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_DOWNLOADHANDLERBUFFER_INTERNALCREATEBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x21709B80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::Il2CppArray<::System::Byte>* GetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_DOWNLOADHANDLERBUFFER_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_DOWNLOADHANDLERBUFFER_GETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetData() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InternalGetData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_InternalGetData { static constexpr ::std::uintptr_t rva = 0x21709B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetData"; using Fn = Fn_InternalGetData; };
    ::Il2CppArray<::System::Byte>* InternalGetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_DOWNLOADHANDLERBUFFER_INTERNALGETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_DOWNLOADHANDLERBUFFER_INTERNALGETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DownloadHandlerBuffer) == 0x18, "DownloadHandlerBuffer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Networking
