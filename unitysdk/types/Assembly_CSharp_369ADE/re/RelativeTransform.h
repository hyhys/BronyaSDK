#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_GET_FINALPOSITION_OFFSET UNITYSDK_OFFSET(0x10A930)
#define RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_GET_FINALROTATION_OFFSET UNITYSDK_OFFSET(0x10A9C0)
#define RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_GET_FINALFINALPOSITION_OFFSET UNITYSDK_OFFSET(0x2110)
#define RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_SET_FINALFINALPOSITION_OFFSET UNITYSDK_OFFSET(0x10AA70)
#define RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_GET_FINALFINALROTATION_OFFSET UNITYSDK_OFFSET(0x10AA80)
#define RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_SET_FINALFINALROTATION_OFFSET UNITYSDK_OFFSET(0x10AA90)

namespace RPGTools::Timeline::Discussion {
namespace offsets {
struct RelativeTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50691u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rawPosition = 0x0u;
    static constexpr ::std::size_t kField_rawForward = 0xCu;
    static constexpr ::std::size_t kField_characterUniqueName = 0x10u;
    static constexpr ::std::size_t kField_offsetPosition = 0x18u;
    static constexpr ::std::size_t kField_offsetForward = 0x24u;
    static constexpr ::std::size_t kField_overrideForward = 0x28u;
    static constexpr ::std::size_t kField_ForwardTargetAnchorName = 0x30u;
    static constexpr ::std::size_t kField_ForwardTargetUniqueName = 0x38u;
    static constexpr ::std::size_t kField_StickToGround = 0x40u;
    static constexpr ::std::size_t kField_m_FinalFinalPosition_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_FinalFinalRotation_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva_get_FinalPosition = 0x10A930u;
    static constexpr ::std::uintptr_t kRva_get_FinalRotation = 0x10A9C0u;
    static constexpr ::std::uintptr_t kRva_get_FinalFinalPosition = 0x2110u;
    static constexpr ::std::uintptr_t kRva_set_FinalFinalPosition = 0x10AA70u;
    static constexpr ::std::uintptr_t kRva_get_FinalFinalRotation = 0x10AA80u;
    static constexpr ::std::uintptr_t kRva_set_FinalFinalRotation = 0x10AA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelativeTransform_TypeDefinitionIndex = 50691u;
#pragma pack(push, 1)
struct RelativeTransform {
    ::UnityEngine::Vector3 rawPosition; // 0x0
    ::System::Single rawForward; // 0xC
    ::System::String* characterUniqueName; // 0x10
    ::UnityEngine::Vector3 offsetPosition; // 0x18
    ::System::Single offsetForward; // 0x24
    ::System::Boolean overrideForward; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* ForwardTargetAnchorName; // 0x30
    ::System::String* ForwardTargetUniqueName; // 0x38
    ::System::Boolean StickToGround; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::UnityEngine::Vector3 m_FinalFinalPosition_k_u_BackingField; // 0x44
    ::UnityEngine::Quaternion m_FinalFinalRotation_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_FinalPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalPosition { static constexpr ::std::uintptr_t rva = 0x10A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalPosition"; using Fn = Fn_get_FinalPosition; };
    ::UnityEngine::Vector3 get_FinalPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_GET_FINALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_GET_FINALPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinalRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalRotation { static constexpr ::std::uintptr_t rva = 0x10A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalRotation"; using Fn = Fn_get_FinalRotation; };
    ::UnityEngine::Quaternion get_FinalRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_GET_FINALROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_GET_FINALROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinalFinalPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalFinalPosition { static constexpr ::std::uintptr_t rva = 0x2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalFinalPosition"; using Fn = Fn_get_FinalFinalPosition; };
    ::UnityEngine::Vector3 get_FinalFinalPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_GET_FINALFINALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_GET_FINALFINALPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinalFinalPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_FinalFinalPosition { static constexpr ::std::uintptr_t rva = 0x10AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinalFinalPosition"; using Fn = Fn_set_FinalFinalPosition; };
    ::System::Void set_FinalFinalPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_SET_FINALFINALPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_SET_FINALFINALPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalFinalRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalFinalRotation { static constexpr ::std::uintptr_t rva = 0x10AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalFinalRotation"; using Fn = Fn_get_FinalFinalRotation; };
    ::UnityEngine::Quaternion get_FinalFinalRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_GET_FINALFINALROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_GET_FINALFINALROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinalFinalRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_FinalFinalRotation { static constexpr ::std::uintptr_t rva = 0x10AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinalFinalRotation"; using Fn = Fn_set_FinalFinalRotation; };
    ::System::Void set_FinalFinalRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_SET_FINALFINALROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_DISCUSSION_RELATIVETRANSFORM_SET_FINALFINALROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelativeTransform) == 0x60, "RelativeTransform size mismatch");
static_assert(offsetof(RelativeTransform, rawPosition) == 0x0, "RelativeTransform.rawPosition offset mismatch");
static_assert(offsetof(RelativeTransform, rawForward) == 0xC, "RelativeTransform.rawForward offset mismatch");
static_assert(offsetof(RelativeTransform, characterUniqueName) == 0x10, "RelativeTransform.characterUniqueName offset mismatch");
static_assert(offsetof(RelativeTransform, offsetPosition) == 0x18, "RelativeTransform.offsetPosition offset mismatch");
static_assert(offsetof(RelativeTransform, offsetForward) == 0x24, "RelativeTransform.offsetForward offset mismatch");
static_assert(offsetof(RelativeTransform, overrideForward) == 0x28, "RelativeTransform.overrideForward offset mismatch");
static_assert(offsetof(RelativeTransform, ForwardTargetAnchorName) == 0x30, "RelativeTransform.ForwardTargetAnchorName offset mismatch");
static_assert(offsetof(RelativeTransform, ForwardTargetUniqueName) == 0x38, "RelativeTransform.ForwardTargetUniqueName offset mismatch");
static_assert(offsetof(RelativeTransform, StickToGround) == 0x40, "RelativeTransform.StickToGround offset mismatch");
static_assert(offsetof(RelativeTransform, m_FinalFinalPosition_k_u_BackingField) == 0x44, "RelativeTransform.m_FinalFinalPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(RelativeTransform, m_FinalFinalRotation_k_u_BackingField) == 0x50, "RelativeTransform.m_FinalFinalRotation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Discussion
