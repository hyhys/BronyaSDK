#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_CCTOR_OFFSET UNITYSDK_OFFSET(0x21575040)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_LIKELY_OFFSET UNITYSDK_OFFSET(0x21574ED0)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_UNLIKELY_OFFSET UNITYSDK_OFFSET(0x21574EE0)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_GETTYPEHANDLE_OFFSET UNITYSDK_OFFSET(0x21574EF0)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_GETTYPEHANDLEINPRIVATE_OFFSET UNITYSDK_OFFSET(0x21574F40)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_FASTCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x21574FE0)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_GETGCMARKTHREADIDS_OFFSET UNITYSDK_OFFSET(0x21575020)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_ADDGCEVENTCALLBACK_OFFSET UNITYSDK_OFFSET(0x21575030)

namespace Unity::IL2CPP::CompilerServices {
namespace offsets {
struct Il2CppIntrinsics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3973u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Cache = 0x78ED0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21575040u;
    static constexpr ::std::uintptr_t kRva_Likely = 0x21574ED0u;
    static constexpr ::std::uintptr_t kRva_Unlikely = 0x21574EE0u;
    static constexpr ::std::uintptr_t kRva_GetTypeHandle = 0x21574EF0u;
    static constexpr ::std::uintptr_t kRva_GetTypeHandleInPrivate = 0x21574F40u;
    static constexpr ::std::uintptr_t kRva_FastCreateInstance = 0x21574FE0u;
    static constexpr ::std::uintptr_t kRva_GetGCMarkThreadIds = 0x21575020u;
    static constexpr ::std::uintptr_t kRva_AddGCEventCallback = 0x21575030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Il2CppIntrinsics_TypeDefinitionIndex = 3973u;
#pragma pack(push, 1)
class Il2CppIntrinsics : public ::Il2CppObject {
public:
    using LateBound = ::Unity::IL2CPP::CompilerServices::Il2CppIntrinsics__LateBound;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_Cache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Il2CppIntrinsics_TypeDefinitionIndex, 0x78ED0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21575040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Likely = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Likely { static constexpr ::std::uintptr_t rva = 0x21574ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Likely"; using Fn = Fn_Likely; };
    static ::System::Boolean Likely(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_LIKELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_LIKELY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Unlikely = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Unlikely { static constexpr ::std::uintptr_t rva = 0x21574EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unlikely"; using Fn = Fn_Unlikely; };
    static ::System::Boolean Unlikely(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_UNLIKELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_UNLIKELY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeHandle = ::System::RuntimeTypeHandle (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTypeHandle { static constexpr ::std::uintptr_t rva = 0x21574EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeHandle"; using Fn = Fn_GetTypeHandle; };
    static ::System::RuntimeTypeHandle GetTypeHandle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_GETTYPEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeTypeHandle (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_GETTYPEHANDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTypeHandleInPrivate = ::System::RuntimeTypeHandle (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTypeHandleInPrivate { static constexpr ::std::uintptr_t rva = 0x21574F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeHandleInPrivate"; using Fn = Fn_GetTypeHandleInPrivate; };
    static ::System::RuntimeTypeHandle GetTypeHandleInPrivate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_GETTYPEHANDLEINPRIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeTypeHandle (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_GETTYPEHANDLEINPRIVATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FastCreateInstance = ::Il2CppObject* (*)(::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_FastCreateInstance { static constexpr ::std::uintptr_t rva = 0x21574FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FastCreateInstance"; using Fn = Fn_FastCreateInstance; };
    static ::Il2CppObject* FastCreateInstance(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_FASTCREATEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_FASTCREATEINSTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGCMarkThreadIds = ::Il2CppArray<::System::IntPtr>* (*)(const ::MethodInfo*);
    struct Hook_GetGCMarkThreadIds { static constexpr ::std::uintptr_t rva = 0x21575020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGCMarkThreadIds"; using Fn = Fn_GetGCMarkThreadIds; };
    static ::Il2CppArray<::System::IntPtr>* GetGCMarkThreadIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_GETGCMARKTHREADIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::IntPtr>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_GETGCMARKTHREADIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddGCEventCallback = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_AddGCEventCallback { static constexpr ::std::uintptr_t rva = 0x21575030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGCEventCallback"; using Fn = Fn_AddGCEventCallback; };
    static ::System::Void AddGCEventCallback(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_ADDGCEVENTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_ADDGCEVENTCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Il2CppIntrinsics) == 0x10, "Il2CppIntrinsics size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::IL2CPP::CompilerServices
