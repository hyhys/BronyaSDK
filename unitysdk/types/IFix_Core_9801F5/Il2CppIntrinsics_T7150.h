#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_T7150_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D98A4E0)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_T7150_UNLIKELY_OFFSET UNITYSDK_OFFSET(0x1D98A4F0)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_T7150_GETCURRENTMETHODRID_OFFSET UNITYSDK_OFFSET(0x1D98A500)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_T7150_BUILDBYDYNAMICMETHODCALL_OFFSET UNITYSDK_OFFSET(0x1D98A510)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_T7150_DIRECTCALL_OFFSET UNITYSDK_OFFSET(0x1D98A530)

namespace Unity::IL2CPP::CompilerServices {
namespace offsets {
struct Il2CppIntrinsics_T7150_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7150u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Cache = 0x78EE0u;
    static constexpr ::std::uint32_t kStatic__buildByDynamicMethodDelegate = 0x78EE8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D98A4E0u;
    static constexpr ::std::uintptr_t kRva_Unlikely = 0x1D98A4F0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentMethodRID = 0x1D98A500u;
    static constexpr ::std::uintptr_t kRva_BuildByDynamicMethodCall = 0x1D98A510u;
    static constexpr ::std::uintptr_t kRva_DirectCall = 0x1D98A530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Il2CppIntrinsics_T7150_TypeDefinitionIndex = 7150u;
#pragma pack(push, 1)
class Il2CppIntrinsics_T7150 : public ::Il2CppObject {
public:
    using LateBound = ::Unity::IL2CPP::CompilerServices::Il2CppIntrinsics__LateBound_T7151;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_Cache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Il2CppIntrinsics_T7150_TypeDefinitionIndex, 0x78EE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__buildByDynamicMethodDelegate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Il2CppIntrinsics_T7150_TypeDefinitionIndex, 0x78EE8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D98A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_T7150_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_T7150_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Unlikely = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Unlikely { static constexpr ::std::uintptr_t rva = 0x1D98A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unlikely"; using Fn = Fn_Unlikely; };
    static ::System::Boolean Unlikely(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_T7150_UNLIKELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_T7150_UNLIKELY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentMethodRID = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurrentMethodRID { static constexpr ::std::uintptr_t rva = 0x1D98A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentMethodRID"; using Fn = Fn_GetCurrentMethodRID; };
    static ::System::Int32 GetCurrentMethodRID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_T7150_GETCURRENTMETHODRID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_T7150_GETCURRENTMETHODRID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildByDynamicMethodCall = ::Unity::IL2CPP::CompilerServices::Il2CppIntrinsics__LateBound_T7151* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_BuildByDynamicMethodCall { static constexpr ::std::uintptr_t rva = 0x1D98A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildByDynamicMethodCall"; using Fn = Fn_BuildByDynamicMethodCall; };
    static ::Unity::IL2CPP::CompilerServices::Il2CppIntrinsics__LateBound_T7151* BuildByDynamicMethodCall(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_T7150_BUILDBYDYNAMICMETHODCALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Unity::IL2CPP::CompilerServices::Il2CppIntrinsics__LateBound_T7151* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_T7150_BUILDBYDYNAMICMETHODCALL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DirectCall = ::Il2CppObject* (*)(::System::Reflection::MethodBase*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_DirectCall { static constexpr ::std::uintptr_t rva = 0x1D98A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DirectCall"; using Fn = Fn_DirectCall; };
    static ::Il2CppObject* DirectCall(::System::Reflection::MethodBase* a1, ::Il2CppObject* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_T7150_DIRECTCALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Reflection::MethodBase*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICS_T7150_DIRECTCALL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Il2CppIntrinsics_T7150) == 0x10, "Il2CppIntrinsics_T7150 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::IL2CPP::CompilerServices
