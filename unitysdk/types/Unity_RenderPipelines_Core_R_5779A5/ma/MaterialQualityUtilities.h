#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UTILITIES_MATERIALQUALITYUTILITIES_CCTOR_OFFSET UNITYSDK_OFFSET(0x2148D300)
#define UTILITIES_MATERIALQUALITYUTILITIES_GETHIGHESTQUALITY_OFFSET UNITYSDK_OFFSET(0x2148CD40)
#define UTILITIES_MATERIALQUALITYUTILITIES_GETCLOSESTQUALITY_OFFSET UNITYSDK_OFFSET(0x2148CDE0)
#define UTILITIES_MATERIALQUALITYUTILITIES_SETGLOBALSHADERKEYWORDS_OFFSET UNITYSDK_OFFSET(0x2148D060)
#define UTILITIES_MATERIALQUALITYUTILITIES_SETGLOBALSHADERKEYWORDS_OFFSET_2 UNITYSDK_OFFSET(0x2148D190)
#define UTILITIES_MATERIALQUALITYUTILITIES_TOFIRSTINDEX_OFFSET UNITYSDK_OFFSET(0x2148CF60)
#define UTILITIES_MATERIALQUALITYUTILITIES_FROMINDEX_OFFSET UNITYSDK_OFFSET(0x2148D050)

namespace Utilities {
namespace offsets {
struct MaterialQualityUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37129u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KeywordNames = 0x3D9E0u;
    static constexpr ::std::uint32_t kStatic_EnumNames = 0x3D9E8u;
    static constexpr ::std::uint32_t kStatic_Keywords = 0x3D9F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2148D300u;
    static constexpr ::std::uintptr_t kRva_GetHighestQuality = 0x2148CD40u;
    static constexpr ::std::uintptr_t kRva_GetClosestQuality = 0x2148CDE0u;
    static constexpr ::std::uintptr_t kRva_SetGlobalShaderKeywords = 0x2148D060u;
    static constexpr ::std::uintptr_t kRva_SetGlobalShaderKeywords_2 = 0x2148D190u;
    static constexpr ::std::uintptr_t kRva_ToFirstIndex = 0x2148CF60u;
    static constexpr ::std::uintptr_t kRva_FromIndex = 0x2148D050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialQualityUtilities_TypeDefinitionIndex = 37129u;
#pragma pack(push, 1)
class MaterialQualityUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_KeywordNames() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MaterialQualityUtilities_TypeDefinitionIndex, 0x3D9E0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_EnumNames() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MaterialQualityUtilities_TypeDefinitionIndex, 0x3D9E8u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Rendering::ShaderKeyword>** StaticGet_Keywords() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Rendering::ShaderKeyword>**>(::Il2CppClass::GetStaticFieldFromIndex(MaterialQualityUtilities_TypeDefinitionIndex, 0x3D9F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2148D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UTILITIES_MATERIALQUALITYUTILITIES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UTILITIES_MATERIALQUALITYUTILITIES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetHighestQuality = ::Utilities::MaterialQuality (*)(::Utilities::MaterialQuality, const ::MethodInfo*);
    struct Hook_GetHighestQuality { static constexpr ::std::uintptr_t rva = 0x2148CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHighestQuality"; using Fn = Fn_GetHighestQuality; };
    static ::Utilities::MaterialQuality GetHighestQuality(::Utilities::MaterialQuality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UTILITIES_MATERIALQUALITYUTILITIES_GETHIGHESTQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Utilities::MaterialQuality (*)(::Utilities::MaterialQuality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UTILITIES_MATERIALQUALITYUTILITIES_GETHIGHESTQUALITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetClosestQuality = ::Utilities::MaterialQuality (*)(::Utilities::MaterialQuality, ::Utilities::MaterialQuality, const ::MethodInfo*);
    struct Hook_GetClosestQuality { static constexpr ::std::uintptr_t rva = 0x2148CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClosestQuality"; using Fn = Fn_GetClosestQuality; };
    static ::Utilities::MaterialQuality GetClosestQuality(::Utilities::MaterialQuality a1, ::Utilities::MaterialQuality a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UTILITIES_MATERIALQUALITYUTILITIES_GETCLOSESTQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Utilities::MaterialQuality (*)(::Utilities::MaterialQuality, ::Utilities::MaterialQuality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UTILITIES_MATERIALQUALITYUTILITIES_GETCLOSESTQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetGlobalShaderKeywords = ::System::Void (*)(::Utilities::MaterialQuality, const ::MethodInfo*);
    struct Hook_SetGlobalShaderKeywords { static constexpr ::std::uintptr_t rva = 0x2148D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalShaderKeywords"; using Fn = Fn_SetGlobalShaderKeywords; };
    static ::System::Void SetGlobalShaderKeywords(::Utilities::MaterialQuality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UTILITIES_MATERIALQUALITYUTILITIES_SETGLOBALSHADERKEYWORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Utilities::MaterialQuality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UTILITIES_MATERIALQUALITYUTILITIES_SETGLOBALSHADERKEYWORDS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetGlobalShaderKeywords_2 = ::System::Void (*)(::Utilities::MaterialQuality, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*);
    struct Hook_SetGlobalShaderKeywords_2 { static constexpr ::std::uintptr_t rva = 0x2148D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalShaderKeywords"; using Fn = Fn_SetGlobalShaderKeywords_2; };
    static ::System::Void SetGlobalShaderKeywords_2(::Utilities::MaterialQuality a1, ::UnityEngine::Rendering::CommandBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UTILITIES_MATERIALQUALITYUTILITIES_SETGLOBALSHADERKEYWORDS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Utilities::MaterialQuality, ::UnityEngine::Rendering::CommandBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UTILITIES_MATERIALQUALITYUTILITIES_SETGLOBALSHADERKEYWORDS_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToFirstIndex = ::System::Int32 (*)(::Utilities::MaterialQuality, const ::MethodInfo*);
    struct Hook_ToFirstIndex { static constexpr ::std::uintptr_t rva = 0x2148CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToFirstIndex"; using Fn = Fn_ToFirstIndex; };
    static ::System::Int32 ToFirstIndex(::Utilities::MaterialQuality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UTILITIES_MATERIALQUALITYUTILITIES_TOFIRSTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Utilities::MaterialQuality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UTILITIES_MATERIALQUALITYUTILITIES_TOFIRSTINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromIndex = ::Utilities::MaterialQuality (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FromIndex { static constexpr ::std::uintptr_t rva = 0x2148D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromIndex"; using Fn = Fn_FromIndex; };
    static ::Utilities::MaterialQuality FromIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UTILITIES_MATERIALQUALITYUTILITIES_FROMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Utilities::MaterialQuality (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UTILITIES_MATERIALQUALITYUTILITIES_FROMINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialQualityUtilities) == 0x10, "MaterialQualityUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace Utilities
