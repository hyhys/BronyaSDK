#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_M_ANDROIDJNIHELPER_CREATEJAVAPROXY_OFFSET UNITYSDK_OFFSET(0x215549C0)
#define UNITYENGINE_M_ANDROIDJNIHELPER_CREATEJAVARUNNABLE_OFFSET UNITYSDK_OFFSET(0x215547B0)
#define UNITYENGINE_M_ANDROIDJNIHELPER_INVOKEJAVAPROXYMETHOD_OFFSET UNITYSDK_OFFSET(0x2155B6A0)
#define UNITYENGINE_M_ANDROIDJNIHELPER_CREATEJNIARGARRAY_OFFSET UNITYSDK_OFFSET(0x21554A50)
#define UNITYENGINE_M_ANDROIDJNIHELPER_UNBOXARRAY_OFFSET UNITYSDK_OFFSET(0x2155C630)
#define UNITYENGINE_M_ANDROIDJNIHELPER_UNBOX_OFFSET UNITYSDK_OFFSET(0x21559D30)
#define UNITYENGINE_M_ANDROIDJNIHELPER_BOX_OFFSET UNITYSDK_OFFSET(0x21558DE0)
#define UNITYENGINE_M_ANDROIDJNIHELPER_DELETEJNIARGARRAY_OFFSET UNITYSDK_OFFSET(0x21555300)
#define UNITYENGINE_M_ANDROIDJNIHELPER_CONVERTTOJNIARRAY_OFFSET UNITYSDK_OFFSET(0x2155BAB0)
#define UNITYENGINE_M_ANDROIDJNIHELPER_GETCONSTRUCTORID_OFFSET UNITYSDK_OFFSET(0x21555470)
#define UNITYENGINE_M_ANDROIDJNIHELPER_GETMETHODID_OFFSET UNITYSDK_OFFSET(0x215554C0)
#define UNITYENGINE_M_ANDROIDJNIHELPER_GETCONSTRUCTORID_OFFSET_2 UNITYSDK_OFFSET(0x21553E70)
#define UNITYENGINE_M_ANDROIDJNIHELPER_GETMETHODID_OFFSET_3 UNITYSDK_OFFSET(0x21554070)
#define UNITYENGINE_M_ANDROIDJNIHELPER_GETMETHODIDFALLBACK_OFFSET UNITYSDK_OFFSET(0x2155CD80)
#define UNITYENGINE_M_ANDROIDJNIHELPER_GETFIELDID_OFFSET_2 UNITYSDK_OFFSET(0x21554280)
#define UNITYENGINE_M_ANDROIDJNIHELPER_GETSIGNATURE_OFFSET UNITYSDK_OFFSET(0x2155CE90)
#define UNITYENGINE_M_ANDROIDJNIHELPER_GETSIGNATURE_OFFSET_2 UNITYSDK_OFFSET(0x2155CBE0)

namespace UnityEngine {
namespace offsets {
struct m_AndroidJNIHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5703u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateJavaProxy = 0x215549C0u;
    static constexpr ::std::uintptr_t kRva_CreateJavaRunnable = 0x215547B0u;
    static constexpr ::std::uintptr_t kRva_InvokeJavaProxyMethod = 0x2155B6A0u;
    static constexpr ::std::uintptr_t kRva_CreateJNIArgArray = 0x21554A50u;
    static constexpr ::std::uintptr_t kRva_UnboxArray = 0x2155C630u;
    static constexpr ::std::uintptr_t kRva_Unbox = 0x21559D30u;
    static constexpr ::std::uintptr_t kRva_Box = 0x21558DE0u;
    static constexpr ::std::uintptr_t kRva_DeleteJNIArgArray = 0x21555300u;
    static constexpr ::std::uintptr_t kRva_ConvertToJNIArray = 0x2155BAB0u;
    static constexpr ::std::uintptr_t kRva_GetConstructorID = 0x21555470u;
    static constexpr ::std::uintptr_t kRva_GetMethodID = 0x215554C0u;
    static constexpr ::std::uintptr_t kRva_GetConstructorID_2 = 0x21553E70u;
    static constexpr ::std::uintptr_t kRva_GetMethodID_3 = 0x21554070u;
    static constexpr ::std::uintptr_t kRva_GetMethodIDFallback = 0x2155CD80u;
    static constexpr ::std::uintptr_t kRva_GetFieldID_2 = 0x21554280u;
    static constexpr ::std::uintptr_t kRva_GetSignature = 0x2155CE90u;
    static constexpr ::std::uintptr_t kRva_GetSignature_2 = 0x2155CBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t m_AndroidJNIHelper_TypeDefinitionIndex = 5703u;
#pragma pack(push, 1)
class m_AndroidJNIHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateJavaProxy = ::System::IntPtr (*)(::System::IntPtr, ::UnityEngine::AndroidJavaProxy*, const ::MethodInfo*);
    struct Hook_CreateJavaProxy { static constexpr ::std::uintptr_t rva = 0x215549C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateJavaProxy"; using Fn = Fn_CreateJavaProxy; };
    static ::System::IntPtr CreateJavaProxy(::System::IntPtr a1, ::UnityEngine::AndroidJavaProxy* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_CREATEJAVAPROXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::UnityEngine::AndroidJavaProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_CREATEJAVAPROXY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateJavaRunnable = ::System::IntPtr (*)(::UnityEngine::AndroidJavaRunnable*, const ::MethodInfo*);
    struct Hook_CreateJavaRunnable { static constexpr ::std::uintptr_t rva = 0x215547B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateJavaRunnable"; using Fn = Fn_CreateJavaRunnable; };
    static ::System::IntPtr CreateJavaRunnable(::UnityEngine::AndroidJavaRunnable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_CREATEJAVARUNNABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::UnityEngine::AndroidJavaRunnable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_CREATEJAVARUNNABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InvokeJavaProxyMethod = ::System::IntPtr (*)(::UnityEngine::AndroidJavaProxy*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_InvokeJavaProxyMethod { static constexpr ::std::uintptr_t rva = 0x2155B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeJavaProxyMethod"; using Fn = Fn_InvokeJavaProxyMethod; };
    static ::System::IntPtr InvokeJavaProxyMethod(::UnityEngine::AndroidJavaProxy* a1, ::System::IntPtr a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_INVOKEJAVAPROXYMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::UnityEngine::AndroidJavaProxy*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_INVOKEJAVAPROXYMETHOD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateJNIArgArray = ::Il2CppArray<::UnityEngine::jvalue>* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CreateJNIArgArray { static constexpr ::std::uintptr_t rva = 0x21554A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateJNIArgArray"; using Fn = Fn_CreateJNIArgArray; };
    static ::Il2CppArray<::UnityEngine::jvalue>* CreateJNIArgArray(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_CREATEJNIARGARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::jvalue>* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_CREATEJNIARGARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnboxArray = ::Il2CppObject* (*)(::UnityEngine::AndroidJavaObject*, const ::MethodInfo*);
    struct Hook_UnboxArray { static constexpr ::std::uintptr_t rva = 0x2155C630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnboxArray"; using Fn = Fn_UnboxArray; };
    static ::Il2CppObject* UnboxArray(::UnityEngine::AndroidJavaObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_UNBOXARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::AndroidJavaObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_UNBOXARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Unbox = ::Il2CppObject* (*)(::UnityEngine::AndroidJavaObject*, const ::MethodInfo*);
    struct Hook_Unbox { static constexpr ::std::uintptr_t rva = 0x21559D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unbox"; using Fn = Fn_Unbox; };
    static ::Il2CppObject* Unbox(::UnityEngine::AndroidJavaObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_UNBOX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::AndroidJavaObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_UNBOX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Box = ::UnityEngine::AndroidJavaObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Box { static constexpr ::std::uintptr_t rva = 0x21558DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Box"; using Fn = Fn_Box; };
    static ::UnityEngine::AndroidJavaObject* Box(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_BOX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AndroidJavaObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_BOX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeleteJNIArgArray = ::System::Void (*)(::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_DeleteJNIArgArray { static constexpr ::std::uintptr_t rva = 0x21555300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteJNIArgArray"; using Fn = Fn_DeleteJNIArgArray; };
    static ::System::Void DeleteJNIArgArray(::Il2CppArray<::Il2CppObject*>* a1, ::Il2CppArray<::UnityEngine::jvalue>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_DELETEJNIARGARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_DELETEJNIARGARRAY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConvertToJNIArray = ::System::IntPtr (*)(::System::Array*, const ::MethodInfo*);
    struct Hook_ConvertToJNIArray { static constexpr ::std::uintptr_t rva = 0x2155BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToJNIArray"; using Fn = Fn_ConvertToJNIArray; };
    static ::System::IntPtr ConvertToJNIArray(::System::Array* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_CONVERTTOJNIARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_CONVERTTOJNIARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetConstructorID = ::System::IntPtr (*)(::System::IntPtr, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetConstructorID { static constexpr ::std::uintptr_t rva = 0x21555470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstructorID"; using Fn = Fn_GetConstructorID; };
    static ::System::IntPtr GetConstructorID(::System::IntPtr a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_GETCONSTRUCTORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_GETCONSTRUCTORID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMethodID = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMethodID { static constexpr ::std::uintptr_t rva = 0x215554C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodID"; using Fn = Fn_GetMethodID; };
    static ::System::IntPtr GetMethodID(::System::IntPtr a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_GETMETHODID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_GETMETHODID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetConstructorID_2 = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_GetConstructorID_2 { static constexpr ::std::uintptr_t rva = 0x21553E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstructorID"; using Fn = Fn_GetConstructorID_2; };
    static ::System::IntPtr GetConstructorID_2(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_GETCONSTRUCTORID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_GETCONSTRUCTORID_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMethodID_3 = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMethodID_3 { static constexpr ::std::uintptr_t rva = 0x21554070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodID"; using Fn = Fn_GetMethodID_3; };
    static ::System::IntPtr GetMethodID_3(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_GETMETHODID_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_GETMETHODID_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetMethodIDFallback = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMethodIDFallback { static constexpr ::std::uintptr_t rva = 0x2155CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodIDFallback"; using Fn = Fn_GetMethodIDFallback; };
    static ::System::IntPtr GetMethodIDFallback(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_GETMETHODIDFALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_GETMETHODIDFALLBACK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetFieldID_2 = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetFieldID_2 { static constexpr ::std::uintptr_t rva = 0x21554280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldID"; using Fn = Fn_GetFieldID_2; };
    static ::System::IntPtr GetFieldID_2(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_GETFIELDID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_GETFIELDID_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetSignature = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetSignature { static constexpr ::std::uintptr_t rva = 0x2155CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSignature"; using Fn = Fn_GetSignature; };
    static ::System::String* GetSignature(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_GETSIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_GETSIGNATURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSignature_2 = ::System::String* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetSignature_2 { static constexpr ::std::uintptr_t rva = 0x2155CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSignature"; using Fn = Fn_GetSignature_2; };
    static ::System::String* GetSignature_2(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_M_ANDROIDJNIHELPER_GETSIGNATURE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_M_ANDROIDJNIHELPER_GETSIGNATURE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(m_AndroidJNIHelper) == 0x10, "m_AndroidJNIHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
