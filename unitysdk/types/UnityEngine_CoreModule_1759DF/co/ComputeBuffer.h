#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_COMPUTEBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x21583430)
#define UNITYENGINE_COMPUTEBUFFER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215834F0)
#define UNITYENGINE_COMPUTEBUFFER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21583450)
#define UNITYENGINE_COMPUTEBUFFER_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x215835A0)
#define UNITYENGINE_COMPUTEBUFFER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21583210)
#define UNITYENGINE_COMPUTEBUFFER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21583330)
#define UNITYENGINE_COMPUTEBUFFER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21583280)
#define UNITYENGINE_COMPUTEBUFFER_INITBUFFER_OFFSET UNITYSDK_OFFSET(0x21583420)
#define UNITYENGINE_COMPUTEBUFFER_DESTROYBUFFER_OFFSET UNITYSDK_OFFSET(0x215833B0)
#define UNITYENGINE_COMPUTEBUFFER_RELEASE_OFFSET UNITYSDK_OFFSET(0x21583510)
#define UNITYENGINE_COMPUTEBUFFER_ISVALID_OFFSET UNITYSDK_OFFSET(0x21583590)
#define UNITYENGINE_COMPUTEBUFFER_CREATEBORROWED_OFFSET UNITYSDK_OFFSET(0x215835B0)
#define UNITYENGINE_COMPUTEBUFFER_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x21583640)
#define UNITYENGINE_COMPUTEBUFFER_GET_STRIDE_OFFSET UNITYSDK_OFFSET(0x21583650)
#define UNITYENGINE_COMPUTEBUFFER_SETDATA_OFFSET UNITYSDK_OFFSET(0x21583660)
#define UNITYENGINE_COMPUTEBUFFER_SETDATA_OFFSET_4 UNITYSDK_OFFSET(0x215838F0)
#define UNITYENGINE_COMPUTEBUFFER_INTERNALSETNATIVEDATA_OFFSET UNITYSDK_OFFSET(0x21583C30)
#define UNITYENGINE_COMPUTEBUFFER_INTERNALSETDATA_OFFSET UNITYSDK_OFFSET(0x215838E0)
#define UNITYENGINE_COMPUTEBUFFER_GETDATA_OFFSET UNITYSDK_OFFSET(0x21583C40)
#define UNITYENGINE_COMPUTEBUFFER_INTERNALGETDATA_OFFSET UNITYSDK_OFFSET(0x21583EB0)
#define UNITYENGINE_COMPUTEBUFFER_SET_NAME_OFFSET UNITYSDK_OFFSET(0x21583EC0)
#define UNITYENGINE_COMPUTEBUFFER_SETNAME_OFFSET UNITYSDK_OFFSET(0x21583ED0)

namespace UnityEngine {
namespace offsets {
struct ComputeBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4377u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::size_t kField_m_Borrowed = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21583430u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215834F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21583450u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x215835A0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21583210u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21583330u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21583280u;
    static constexpr ::std::uintptr_t kRva_InitBuffer = 0x21583420u;
    static constexpr ::std::uintptr_t kRva_DestroyBuffer = 0x215833B0u;
    static constexpr ::std::uintptr_t kRva_Release = 0x21583510u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x21583590u;
    static constexpr ::std::uintptr_t kRva_CreateBorrowed = 0x215835B0u;
    static constexpr ::std::uintptr_t kRva_get_count = 0x21583640u;
    static constexpr ::std::uintptr_t kRva_get_stride = 0x21583650u;
    static constexpr ::std::uintptr_t kRva_SetData = 0x21583660u;
    static constexpr ::std::uintptr_t kRva_SetData_4 = 0x215838F0u;
    static constexpr ::std::uintptr_t kRva_InternalSetNativeData = 0x21583C30u;
    static constexpr ::std::uintptr_t kRva_InternalSetData = 0x215838E0u;
    static constexpr ::std::uintptr_t kRva_GetData = 0x21583C40u;
    static constexpr ::std::uintptr_t kRva_InternalGetData = 0x21583EB0u;
    static constexpr ::std::uintptr_t kRva_set_name = 0x21583EC0u;
    static constexpr ::std::uintptr_t kRva_SetName = 0x21583ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComputeBuffer_TypeDefinitionIndex = 4377u;
#pragma pack(push, 1)
class ComputeBuffer : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
    ::System::Boolean m_Borrowed; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21583430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeBufferType, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215834F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::ComputeBufferType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeBufferType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeBufferType, ::UnityEngine::ComputeBufferMode, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21583450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::ComputeBufferType a3, ::UnityEngine::ComputeBufferMode a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeBufferType, ::UnityEngine::ComputeBufferMode, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x215835A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_CTOR_OFFSET_4);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21583210u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21583330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21583280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitBuffer = ::System::IntPtr (*)(::System::Int32, ::System::Int32, ::UnityEngine::ComputeBufferType, ::UnityEngine::ComputeBufferMode, const ::MethodInfo*);
    struct Hook_InitBuffer { static constexpr ::std::uintptr_t rva = 0x21583420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBuffer"; using Fn = Fn_InitBuffer; };
    static ::System::IntPtr InitBuffer(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::ComputeBufferType a3, ::UnityEngine::ComputeBufferMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_INITBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Int32, ::System::Int32, ::UnityEngine::ComputeBufferType, ::UnityEngine::ComputeBufferMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_INITBUFFER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DestroyBuffer = ::System::Void (*)(::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_DestroyBuffer { static constexpr ::std::uintptr_t rva = 0x215833B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyBuffer"; using Fn = Fn_DestroyBuffer; };
    static ::System::Void DestroyBuffer(::UnityEngine::ComputeBuffer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_DESTROYBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_DESTROYBUFFER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x21583510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x21583590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateBorrowed = ::UnityEngine::ComputeBuffer* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CreateBorrowed { static constexpr ::std::uintptr_t rva = 0x215835B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBorrowed"; using Fn = Fn_CreateBorrowed; };
    static ::UnityEngine::ComputeBuffer* CreateBorrowed(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_CREATEBORROWED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeBuffer* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_CREATEBORROWED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_count { static constexpr ::std::uintptr_t rva = 0x21583640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_count"; using Fn = Fn_get_count; };
    ::System::Int32 get_count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_stride = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_stride { static constexpr ::std::uintptr_t rva = 0x21583650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_stride"; using Fn = Fn_get_stride; };
    ::System::Int32 get_stride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_GET_STRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_GET_STRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetData = ::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*);
    struct Hook_SetData { static constexpr ::std::uintptr_t rva = 0x21583660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetData"; using Fn = Fn_SetData; };
    ::System::Void SetData(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_SETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_SETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetData_4 = ::System::Void (*)(void*, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetData_4 { static constexpr ::std::uintptr_t rva = 0x215838F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetData"; using Fn = Fn_SetData_4; };
    ::System::Void SetData_4(::System::Array* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_SETDATA_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_SETDATA_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InternalSetNativeData = ::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalSetNativeData { static constexpr ::std::uintptr_t rva = 0x21583C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalSetNativeData"; using Fn = Fn_InternalSetNativeData; };
    ::System::Void InternalSetNativeData(::System::IntPtr a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_INTERNALSETNATIVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_INTERNALSETNATIVEDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_InternalSetData = ::System::Void (*)(void*, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalSetData { static constexpr ::std::uintptr_t rva = 0x215838E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalSetData"; using Fn = Fn_InternalSetData; };
    ::System::Void InternalSetData(::System::Array* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_INTERNALSETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_INTERNALSETDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetData = ::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x21583C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::System::Void GetData(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_GETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_GETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalGetData = ::System::Void (*)(void*, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalGetData { static constexpr ::std::uintptr_t rva = 0x21583EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetData"; using Fn = Fn_InternalGetData; };
    ::System::Void InternalGetData(::System::Array* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_INTERNALGETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_INTERNALGETDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_set_name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_name { static constexpr ::std::uintptr_t rva = 0x21583EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_name"; using Fn = Fn_set_name; };
    ::System::Void set_name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetName { static constexpr ::std::uintptr_t rva = 0x21583ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetName"; using Fn = Fn_SetName; };
    ::System::Void SetName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTEBUFFER_SETNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTEBUFFER_SETNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComputeBuffer) == 0x20, "ComputeBuffer size mismatch");
static_assert(offsetof(ComputeBuffer, m_Ptr) == 0x10, "ComputeBuffer.m_Ptr offset mismatch");
static_assert(offsetof(ComputeBuffer, m_Borrowed) == 0x18, "ComputeBuffer.m_Borrowed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
