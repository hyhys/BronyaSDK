#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIMELINE_MATCHTARGETFIELDCONSTANTS_CCTOR_OFFSET UNITYSDK_OFFSET(0x215359C0)
#define UNITYENGINE_TIMELINE_MATCHTARGETFIELDCONSTANTS_HASANY_OFFSET UNITYSDK_OFFSET(0x21535970)
#define UNITYENGINE_TIMELINE_MATCHTARGETFIELDCONSTANTS_TOGGLE_OFFSET UNITYSDK_OFFSET(0x215359B0)

namespace UnityEngine::Timeline {
namespace offsets {
struct MatchTargetFieldConstants_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40367u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_All = 0x5C70u;
    static constexpr ::std::uint32_t kStatic_None = 0x5C74u;
    static constexpr ::std::uint32_t kStatic_Position = 0x5C78u;
    static constexpr ::std::uint32_t kStatic_Rotation = 0x5C7Cu;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215359C0u;
    static constexpr ::std::uintptr_t kRva_HasAny = 0x21535970u;
    static constexpr ::std::uintptr_t kRva_Toggle = 0x215359B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchTargetFieldConstants_TypeDefinitionIndex = 40367u;
#pragma pack(push, 1)
class MatchTargetFieldConstants : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Timeline::MatchTargetFields* StaticGet_All() noexcept {
        return reinterpret_cast<::UnityEngine::Timeline::MatchTargetFields*>(::Il2CppClass::GetStaticFieldFromIndex(MatchTargetFieldConstants_TypeDefinitionIndex, 0x5C70u));
    }
    [[nodiscard]] static ::UnityEngine::Timeline::MatchTargetFields* StaticGet_None() noexcept {
        return reinterpret_cast<::UnityEngine::Timeline::MatchTargetFields*>(::Il2CppClass::GetStaticFieldFromIndex(MatchTargetFieldConstants_TypeDefinitionIndex, 0x5C74u));
    }
    [[nodiscard]] static ::UnityEngine::Timeline::MatchTargetFields* StaticGet_Position() noexcept {
        return reinterpret_cast<::UnityEngine::Timeline::MatchTargetFields*>(::Il2CppClass::GetStaticFieldFromIndex(MatchTargetFieldConstants_TypeDefinitionIndex, 0x5C78u));
    }
    [[nodiscard]] static ::UnityEngine::Timeline::MatchTargetFields* StaticGet_Rotation() noexcept {
        return reinterpret_cast<::UnityEngine::Timeline::MatchTargetFields*>(::Il2CppClass::GetStaticFieldFromIndex(MatchTargetFieldConstants_TypeDefinitionIndex, 0x5C7Cu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215359C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MATCHTARGETFIELDCONSTANTS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MATCHTARGETFIELDCONSTANTS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HasAny = ::System::Boolean (*)(::UnityEngine::Timeline::MatchTargetFields, ::UnityEngine::Timeline::MatchTargetFields, const ::MethodInfo*);
    struct Hook_HasAny { static constexpr ::std::uintptr_t rva = 0x21535970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAny"; using Fn = Fn_HasAny; };
    static ::System::Boolean HasAny(::UnityEngine::Timeline::MatchTargetFields a1, ::UnityEngine::Timeline::MatchTargetFields a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MATCHTARGETFIELDCONSTANTS_HASANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Timeline::MatchTargetFields, ::UnityEngine::Timeline::MatchTargetFields, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MATCHTARGETFIELDCONSTANTS_HASANY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Toggle = ::UnityEngine::Timeline::MatchTargetFields (*)(::UnityEngine::Timeline::MatchTargetFields, ::UnityEngine::Timeline::MatchTargetFields, const ::MethodInfo*);
    struct Hook_Toggle { static constexpr ::std::uintptr_t rva = 0x215359B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Toggle"; using Fn = Fn_Toggle; };
    static ::UnityEngine::Timeline::MatchTargetFields Toggle(::UnityEngine::Timeline::MatchTargetFields a1, ::UnityEngine::Timeline::MatchTargetFields a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIMELINE_MATCHTARGETFIELDCONSTANTS_TOGGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Timeline::MatchTargetFields (*)(::UnityEngine::Timeline::MatchTargetFields, ::UnityEngine::Timeline::MatchTargetFields, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIMELINE_MATCHTARGETFIELDCONSTANTS_TOGGLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchTargetFieldConstants) == 0x10, "MatchTargetFieldConstants size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
