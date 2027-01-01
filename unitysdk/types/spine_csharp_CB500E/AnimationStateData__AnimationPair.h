#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0x15A90)
#define SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF1220)

namespace Spine {
namespace offsets {
struct AnimationStateData__AnimationPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41227u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_a1 = 0x0u;
    static constexpr ::std::size_t kField_a2 = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A90u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EF1220u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationStateData__AnimationPair_TypeDefinitionIndex = 41227u;
#pragma pack(push, 1)
struct AnimationStateData__AnimationPair {
    ::Spine::Animation* a1; // 0x0
    ::Spine::Animation* a2; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::Animation*, ::Spine::Animation*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::Animation* a1_2, ::Spine::Animation* a2_2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Animation*, ::Spine::Animation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIR_CTOR_OFFSET);
        sdk_fn(this, a1_2, a2_2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EF1220u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIR_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ANIMATIONSTATEDATA_ANIMATIONPAIR_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationStateData__AnimationPair) == 0x10, "AnimationStateData__AnimationPair size mismatch");
static_assert(offsetof(AnimationStateData__AnimationPair, a1) == 0x0, "AnimationStateData__AnimationPair.a1 offset mismatch");
static_assert(offsetof(AnimationStateData__AnimationPair, a2) == 0x8, "AnimationStateData__AnimationPair.a2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
