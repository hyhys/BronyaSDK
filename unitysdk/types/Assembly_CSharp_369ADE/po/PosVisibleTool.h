#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_POSVISIBLETOOL_CCTOR_OFFSET UNITYSDK_OFFSET(0xFEC78A0)
#define SUPERSCROLLVIEW_POSVISIBLETOOL_SETRECTTRANSFORMVISIBLEBYPOS_OFFSET UNITYSDK_OFFSET(0xFEC73B0)
#define SUPERSCROLLVIEW_POSVISIBLETOOL_ISINVISIBLEBYPOS_OFFSET UNITYSDK_OFFSET(0xFEC7560)
#define SUPERSCROLLVIEW_POSVISIBLETOOL_ISINVISIBLEINHIERARCHY_OFFSET UNITYSDK_OFFSET(0xFEC7620)
#define SUPERSCROLLVIEW_POSVISIBLETOOL_ISINVISIBLE_OFFSET UNITYSDK_OFFSET(0xFEC76C0)

namespace SuperScrollView {
namespace offsets {
struct PosVisibleTool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49513u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_primeN1 = 0x7750u;
    static constexpr ::std::uint32_t kStatic_m_VeryFarWorldPos = 0x7754u;
    static constexpr ::std::uint32_t kStatic_m_VeryFarPos = 0x7760u;
    static constexpr ::std::uint32_t kStatic_primeN2 = 0x776Cu;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFEC78A0u;
    static constexpr ::std::uintptr_t kRva_SetRectTransformVisibleByPos = 0xFEC73B0u;
    static constexpr ::std::uintptr_t kRva_IsInvisibleByPos = 0xFEC7560u;
    static constexpr ::std::uintptr_t kRva_IsInvisibleInHierarchy = 0xFEC7620u;
    static constexpr ::std::uintptr_t kRva_IsInvisible = 0xFEC76C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PosVisibleTool_TypeDefinitionIndex = 49513u;
#pragma pack(push, 1)
class PosVisibleTool : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_primeN1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PosVisibleTool_TypeDefinitionIndex, 0x7750u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_m_VeryFarWorldPos() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(PosVisibleTool_TypeDefinitionIndex, 0x7754u));
    }
    [[nodiscard]] static ::UnityEngine::Vector3* StaticGet_m_VeryFarPos() noexcept {
        return reinterpret_cast<::UnityEngine::Vector3*>(::Il2CppClass::GetStaticFieldFromIndex(PosVisibleTool_TypeDefinitionIndex, 0x7760u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_primeN2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PosVisibleTool_TypeDefinitionIndex, 0x776Cu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFEC78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_POSVISIBLETOOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_POSVISIBLETOOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetRectTransformVisibleByPos = ::System::Void (*)(::UnityEngine::RectTransform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRectTransformVisibleByPos { static constexpr ::std::uintptr_t rva = 0xFEC73B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRectTransformVisibleByPos"; using Fn = Fn_SetRectTransformVisibleByPos; };
    static ::System::Void SetRectTransformVisibleByPos(::UnityEngine::RectTransform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_POSVISIBLETOOL_SETRECTTRANSFORMVISIBLEBYPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_POSVISIBLETOOL_SETRECTTRANSFORMVISIBLEBYPOS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsInvisibleByPos = ::System::Boolean (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_IsInvisibleByPos { static constexpr ::std::uintptr_t rva = 0xFEC7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInvisibleByPos"; using Fn = Fn_IsInvisibleByPos; };
    static ::System::Boolean IsInvisibleByPos(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_POSVISIBLETOOL_ISINVISIBLEBYPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_POSVISIBLETOOL_ISINVISIBLEBYPOS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInvisibleInHierarchy = ::System::Boolean (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_IsInvisibleInHierarchy { static constexpr ::std::uintptr_t rva = 0xFEC7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInvisibleInHierarchy"; using Fn = Fn_IsInvisibleInHierarchy; };
    static ::System::Boolean IsInvisibleInHierarchy(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_POSVISIBLETOOL_ISINVISIBLEINHIERARCHY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_POSVISIBLETOOL_ISINVISIBLEINHIERARCHY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInvisible = ::System::Boolean (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_IsInvisible { static constexpr ::std::uintptr_t rva = 0xFEC76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInvisible"; using Fn = Fn_IsInvisible; };
    static ::System::Boolean IsInvisible(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_POSVISIBLETOOL_ISINVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_POSVISIBLETOOL_ISINVISIBLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PosVisibleTool) == 0x10, "PosVisibleTool size mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
