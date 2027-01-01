#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD9D2A0)
#define RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFD9D2E0)
#define RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_U_U_C_GET_GETBLENDNAMES_B_5_0_OFFSET UNITYSDK_OFFSET(0xFD9D2F0)

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct EmoDiscussionBlendShapeBehaviour__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50664u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0xAC60u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xAC68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD9D2A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD9D2E0u;
    static constexpr ::std::uintptr_t kRva__get_u_GetBlendNames_b_u_5_0 = 0xFD9D2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoDiscussionBlendShapeBehaviour__u_u_c_TypeDefinitionIndex = 50664u;
#pragma pack(push, 1)
class EmoDiscussionBlendShapeBehaviour__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EmoDiscussionBlendShapeBehaviour__u_u_c_TypeDefinitionIndex, 0xAC60u));
    }
    [[nodiscard]] static ::RPGTools::Timeline::Emotion::EmoDiscussionBlendShapeBehaviour__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPGTools::Timeline::Emotion::EmoDiscussionBlendShapeBehaviour__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(EmoDiscussionBlendShapeBehaviour__u_u_c_TypeDefinitionIndex, 0xAC68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD9D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD9D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_u_GetBlendNames_b_u_5_0 = ::System::String* (*)(void*, ::RPG::Client::EmoBlendShapesConfig__BlendShapesConfig*, const ::MethodInfo*);
    struct Hook__get_u_GetBlendNames_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xFD9D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get__GetBlendNames>b__5_0"; using Fn = Fn__get_u_GetBlendNames_b_u_5_0; };
    ::System::String* _get_u_GetBlendNames_b_u_5_0(::RPG::Client::EmoBlendShapesConfig__BlendShapesConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_U_U_C_GET_GETBLENDNAMES_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::EmoBlendShapesConfig__BlendShapesConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOTION_EMODISCUSSIONBLENDSHAPEBEHAVIOUR_U_U_C_GET_GETBLENDNAMES_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoDiscussionBlendShapeBehaviour__u_u_c) == 0x10, "EmoDiscussionBlendShapeBehaviour__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Emotion
