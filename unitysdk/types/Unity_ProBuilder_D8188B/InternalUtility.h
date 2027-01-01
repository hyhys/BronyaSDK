#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_INTERNALUTILITY_EMPTYGAMEOBJECTWITHTRANSFORM_OFFSET UNITYSDK_OFFSET(0x21390CE0)
#define UNITYENGINE_PROBUILDER_INTERNALUTILITY_CONTROLKEYSTRING_OFFSET UNITYSDK_OFFSET(0x21390E60)
#define UNITYENGINE_PROBUILDER_INTERNALUTILITY_TRYPARSECOLOR_OFFSET UNITYSDK_OFFSET(0x21390F10)
#define UNITYENGINE_PROBUILDER_INTERNALUTILITY_STRINGTOVECTOR3ARRAY_OFFSET UNITYSDK_OFFSET(0x21391240)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct InternalUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46270u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EmptyGameObjectWithTransform = 0x21390CE0u;
    static constexpr ::std::uintptr_t kRva_ControlKeyString = 0x21390E60u;
    static constexpr ::std::uintptr_t kRva_TryParseColor = 0x21390F10u;
    static constexpr ::std::uintptr_t kRva_StringToVector3Array = 0x21391240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalUtility_TypeDefinitionIndex = 46270u;
#pragma pack(push, 1)
class InternalUtility : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::UnityEngine::ProBuilder::InternalUtility__u_u_c_u_DisplayClass6_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EmptyGameObjectWithTransform = ::UnityEngine::GameObject* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EmptyGameObjectWithTransform { static constexpr ::std::uintptr_t rva = 0x21390CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmptyGameObjectWithTransform"; using Fn = Fn_EmptyGameObjectWithTransform; };
    static ::UnityEngine::GameObject* EmptyGameObjectWithTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_INTERNALUTILITY_EMPTYGAMEOBJECTWITHTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_INTERNALUTILITY_EMPTYGAMEOBJECTWITHTRANSFORM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ControlKeyString = ::System::String* (*)(::System::Char, const ::MethodInfo*);
    struct Hook_ControlKeyString { static constexpr ::std::uintptr_t rva = 0x21390E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ControlKeyString"; using Fn = Fn_ControlKeyString; };
    static ::System::String* ControlKeyString(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_INTERNALUTILITY_CONTROLKEYSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_INTERNALUTILITY_CONTROLKEYSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryParseColor = ::System::Boolean (*)(::System::String*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_TryParseColor { static constexpr ::std::uintptr_t rva = 0x21390F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseColor"; using Fn = Fn_TryParseColor; };
    static ::System::Boolean TryParseColor(::System::String* a1, ::UnityEngine::Color* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_INTERNALUTILITY_TRYPARSECOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_INTERNALUTILITY_TRYPARSECOLOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_StringToVector3Array = ::Il2CppArray<::UnityEngine::Vector3>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToVector3Array { static constexpr ::std::uintptr_t rva = 0x21391240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToVector3Array"; using Fn = Fn_StringToVector3Array; };
    static ::Il2CppArray<::UnityEngine::Vector3>* StringToVector3Array(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_INTERNALUTILITY_STRINGTOVECTOR3ARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_INTERNALUTILITY_STRINGTOVECTOR3ARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalUtility) == 0x10, "InternalUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
