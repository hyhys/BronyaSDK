#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_ANDROIDJNIHELPER_GETCONSTRUCTORID_OFFSET UNITYSDK_OFFSET(0x21553E60)
#define UNITYENGINE_ANDROIDJNIHELPER_GETMETHODID_OFFSET UNITYSDK_OFFSET(0x21554050)
#define UNITYENGINE_ANDROIDJNIHELPER_GETMETHODID_OFFSET_2 UNITYSDK_OFFSET(0x21554060)
#define UNITYENGINE_ANDROIDJNIHELPER_GETFIELDID_OFFSET UNITYSDK_OFFSET(0x21554270)
#define UNITYENGINE_ANDROIDJNIHELPER_CREATEJAVARUNNABLE_OFFSET UNITYSDK_OFFSET(0x215546B0)
#define UNITYENGINE_ANDROIDJNIHELPER_CREATEJAVAPROXY_OFFSET UNITYSDK_OFFSET(0x215548B0)
#define UNITYENGINE_ANDROIDJNIHELPER_CREATEJNIARGARRAY_OFFSET UNITYSDK_OFFSET(0x21554A40)
#define UNITYENGINE_ANDROIDJNIHELPER_DELETEJNIARGARRAY_OFFSET UNITYSDK_OFFSET(0x215552F0)
#define UNITYENGINE_ANDROIDJNIHELPER_GETCONSTRUCTORID_OFFSET_2 UNITYSDK_OFFSET(0x21555450)
#define UNITYENGINE_ANDROIDJNIHELPER_GETMETHODID_OFFSET_3 UNITYSDK_OFFSET(0x21555490)

namespace UnityEngine {
namespace offsets {
struct AndroidJNIHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5705u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetConstructorID = 0x21553E60u;
    static constexpr ::std::uintptr_t kRva_GetMethodID = 0x21554050u;
    static constexpr ::std::uintptr_t kRva_GetMethodID_2 = 0x21554060u;
    static constexpr ::std::uintptr_t kRva_GetFieldID = 0x21554270u;
    static constexpr ::std::uintptr_t kRva_CreateJavaRunnable = 0x215546B0u;
    static constexpr ::std::uintptr_t kRva_CreateJavaProxy = 0x215548B0u;
    static constexpr ::std::uintptr_t kRva_CreateJNIArgArray = 0x21554A40u;
    static constexpr ::std::uintptr_t kRva_DeleteJNIArgArray = 0x215552F0u;
    static constexpr ::std::uintptr_t kRva_GetConstructorID_2 = 0x21555450u;
    static constexpr ::std::uintptr_t kRva_GetMethodID_3 = 0x21555490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AndroidJNIHelper_TypeDefinitionIndex = 5705u;
#pragma pack(push, 1)
class AndroidJNIHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetConstructorID = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook_GetConstructorID { static constexpr ::std::uintptr_t rva = 0x21553E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstructorID"; using Fn = Fn_GetConstructorID; };
    static ::System::IntPtr GetConstructorID(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNIHELPER_GETCONSTRUCTORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNIHELPER_GETCONSTRUCTORID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMethodID = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMethodID { static constexpr ::std::uintptr_t rva = 0x21554050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodID"; using Fn = Fn_GetMethodID; };
    static ::System::IntPtr GetMethodID(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNIHELPER_GETMETHODID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNIHELPER_GETMETHODID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMethodID_2 = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMethodID_2 { static constexpr ::std::uintptr_t rva = 0x21554060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodID"; using Fn = Fn_GetMethodID_2; };
    static ::System::IntPtr GetMethodID_2(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNIHELPER_GETMETHODID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNIHELPER_GETMETHODID_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetFieldID = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetFieldID { static constexpr ::std::uintptr_t rva = 0x21554270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldID"; using Fn = Fn_GetFieldID; };
    static ::System::IntPtr GetFieldID(::System::IntPtr a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNIHELPER_GETFIELDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNIHELPER_GETFIELDID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateJavaRunnable = ::System::IntPtr (*)(::UnityEngine::AndroidJavaRunnable*, const ::MethodInfo*);
    struct Hook_CreateJavaRunnable { static constexpr ::std::uintptr_t rva = 0x215546B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateJavaRunnable"; using Fn = Fn_CreateJavaRunnable; };
    static ::System::IntPtr CreateJavaRunnable(::UnityEngine::AndroidJavaRunnable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNIHELPER_CREATEJAVARUNNABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::UnityEngine::AndroidJavaRunnable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNIHELPER_CREATEJAVARUNNABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateJavaProxy = ::System::IntPtr (*)(::UnityEngine::AndroidJavaProxy*, const ::MethodInfo*);
    struct Hook_CreateJavaProxy { static constexpr ::std::uintptr_t rva = 0x215548B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateJavaProxy"; using Fn = Fn_CreateJavaProxy; };
    static ::System::IntPtr CreateJavaProxy(::UnityEngine::AndroidJavaProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNIHELPER_CREATEJAVAPROXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::UnityEngine::AndroidJavaProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNIHELPER_CREATEJAVAPROXY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateJNIArgArray = ::Il2CppArray<::UnityEngine::jvalue>* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CreateJNIArgArray { static constexpr ::std::uintptr_t rva = 0x21554A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateJNIArgArray"; using Fn = Fn_CreateJNIArgArray; };
    static ::Il2CppArray<::UnityEngine::jvalue>* CreateJNIArgArray(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNIHELPER_CREATEJNIARGARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::jvalue>* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNIHELPER_CREATEJNIARGARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeleteJNIArgArray = ::System::Void (*)(::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*);
    struct Hook_DeleteJNIArgArray { static constexpr ::std::uintptr_t rva = 0x215552F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteJNIArgArray"; using Fn = Fn_DeleteJNIArgArray; };
    static ::System::Void DeleteJNIArgArray(::Il2CppArray<::Il2CppObject*>* a1, ::Il2CppArray<::UnityEngine::jvalue>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNIHELPER_DELETEJNIARGARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::UnityEngine::jvalue>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNIHELPER_DELETEJNIARGARRAY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetConstructorID_2 = ::System::IntPtr (*)(::System::IntPtr, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetConstructorID_2 { static constexpr ::std::uintptr_t rva = 0x21555450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstructorID"; using Fn = Fn_GetConstructorID_2; };
    static ::System::IntPtr GetConstructorID_2(::System::IntPtr a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNIHELPER_GETCONSTRUCTORID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNIHELPER_GETCONSTRUCTORID_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMethodID_3 = ::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMethodID_3 { static constexpr ::std::uintptr_t rva = 0x21555490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodID"; using Fn = Fn_GetMethodID_3; };
    static ::System::IntPtr GetMethodID_3(::System::IntPtr a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ANDROIDJNIHELPER_GETMETHODID_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ANDROIDJNIHELPER_GETMETHODID_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AndroidJNIHelper) == 0x10, "AndroidJNIHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
