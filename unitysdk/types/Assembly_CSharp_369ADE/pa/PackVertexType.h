#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define IRI2_PACKVERTEXTYPE_NGFADEFHPAH_OFFSET UNITYSDK_OFFSET(0x146C0)
#define IRI2_PACKVERTEXTYPE_NGFADEFHPAH_OFFSET_2 UNITYSDK_OFFSET(0x14710)
#define IRI2_PACKVERTEXTYPE_EPHPLJDKAPE_OFFSET UNITYSDK_OFFSET(0x14730)
#define IRI2_PACKVERTEXTYPE_AHPLJNOCMFN_OFFSET UNITYSDK_OFFSET(0xBF30F90)
#define IRI2_PACKVERTEXTYPE_FELJOCJOOHJ_OFFSET UNITYSDK_OFFSET(0xBF31190)
#define IRI2_PACKVERTEXTYPE_FELJOCJOOHJ_OFFSET_2 UNITYSDK_OFFSET(0xBF311A0)

namespace IRI2 {
namespace offsets {
struct PackVertexType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51595u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x0u;
    static constexpr ::std::size_t kField_PackUV = 0xCu;
    static constexpr ::std::size_t kField_Tangent = 0x10u;
    static constexpr ::std::uintptr_t kRva_NGFADEFHPAH = 0x146C0u;
    static constexpr ::std::uintptr_t kRva_NGFADEFHPAH_2 = 0x14710u;
    static constexpr ::std::uintptr_t kRva_EPHPLJDKAPE = 0x14730u;
    static constexpr ::std::uintptr_t kRva_AHPLJNOCMFN = 0xBF30F90u;
    static constexpr ::std::uintptr_t kRva_FELJOCJOOHJ = 0xBF31190u;
    static constexpr ::std::uintptr_t kRva_FELJOCJOOHJ_2 = 0xBF311A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PackVertexType_TypeDefinitionIndex = 51595u;
#pragma pack(push, 1)
struct PackVertexType {
    ::UnityEngine::Vector3 Position; // 0x0
    ::System::UInt32 PackUV; // 0xC
    ::UnityEngine::Vector4 Tangent; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NGFADEFHPAH = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NGFADEFHPAH { static constexpr ::std::uintptr_t rva = 0x146C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGFADEFHPAH"; using Fn = Fn_NGFADEFHPAH; };
    ::System::Void NGFADEFHPAH(::Il2CppArray<::UnityEngine::Vector4>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI2_PACKVERTEXTYPE_NGFADEFHPAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI2_PACKVERTEXTYPE_NGFADEFHPAH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGFADEFHPAH_2 = ::System::Void (*)(void*, ::Il2CppObject**, ::System::Int32, const ::MethodInfo*);
    struct Hook_NGFADEFHPAH_2 { static constexpr ::std::uintptr_t rva = 0x14710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGFADEFHPAH"; using Fn = Fn_NGFADEFHPAH_2; };
    ::System::Void NGFADEFHPAH_2(::Il2CppObject** a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI2_PACKVERTEXTYPE_NGFADEFHPAH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI2_PACKVERTEXTYPE_NGFADEFHPAH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPHPLJDKAPE = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_EPHPLJDKAPE { static constexpr ::std::uintptr_t rva = 0x14730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHPLJDKAPE"; using Fn = Fn_EPHPLJDKAPE; };
    ::System::Void EPHPLJDKAPE(::Il2CppArray<::UnityEngine::Vector4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI2_PACKVERTEXTYPE_EPHPLJDKAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI2_PACKVERTEXTYPE_EPHPLJDKAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHPLJNOCMFN = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_AHPLJNOCMFN { static constexpr ::std::uintptr_t rva = 0xBF30F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHPLJNOCMFN"; using Fn = Fn_AHPLJNOCMFN; };
    static ::System::Int32 AHPLJNOCMFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI2_PACKVERTEXTYPE_AHPLJNOCMFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI2_PACKVERTEXTYPE_AHPLJNOCMFN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FELJOCJOOHJ = ::System::Single (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FELJOCJOOHJ { static constexpr ::std::uintptr_t rva = 0xBF31190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FELJOCJOOHJ"; using Fn = Fn_FELJOCJOOHJ; };
    static ::System::Single FELJOCJOOHJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI2_PACKVERTEXTYPE_FELJOCJOOHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI2_PACKVERTEXTYPE_FELJOCJOOHJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FELJOCJOOHJ_2 = ::System::UInt32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_FELJOCJOOHJ_2 { static constexpr ::std::uintptr_t rva = 0xBF311A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FELJOCJOOHJ"; using Fn = Fn_FELJOCJOOHJ_2; };
    static ::System::UInt32 FELJOCJOOHJ_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI2_PACKVERTEXTYPE_FELJOCJOOHJ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI2_PACKVERTEXTYPE_FELJOCJOOHJ_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PackVertexType) == 0x20, "PackVertexType size mismatch");
static_assert(offsetof(PackVertexType, Position) == 0x0, "PackVertexType.Position offset mismatch");
static_assert(offsetof(PackVertexType, PackUV) == 0xC, "PackVertexType.PackUV offset mismatch");
static_assert(offsetof(PackVertexType, Tangent) == 0x10, "PackVertexType.Tangent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IRI2
