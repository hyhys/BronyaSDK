#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorControllerParameterType.h"

#define HPPNJDAKAKO_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x307F470)
#define HPPNJDAKAKO_HBIFBJENIIK_OFFSET UNITYSDK_OFFSET(0x307F480)

namespace offsets {
struct HPPNJDAKAKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76678u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEFPHPPEPJM = 0x0u;
    static constexpr ::std::size_t kField_MPDOMNOHGJK = 0x4u;
    static constexpr ::std::size_t kField_OLJIPFOPPKP = 0x8u;
    static constexpr ::std::size_t kField_BOMGKHMFMGC = 0x8u;
    static constexpr ::std::size_t kField_OAOEIEDKCGL = 0x8u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0x307F470u;
    static constexpr ::std::uintptr_t kRva_HBIFBJENIIK = 0x307F480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPPNJDAKAKO_TypeDefinitionIndex = 76678u;
#pragma pack(push, 1)
struct HPPNJDAKAKO {
    ::System::Int32 HEFPHPPEPJM; // 0x0
    ::UnityEngine::AnimatorControllerParameterType MPDOMNOHGJK; // 0x4
    ::System::Single OLJIPFOPPKP; // 0x8
    [[nodiscard]] ::System::Int32& BOMGKHMFMGC() noexcept { return *reinterpret_cast<::System::Int32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Int32 const& BOMGKHMFMGC() const noexcept { return *reinterpret_cast<::System::Int32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Boolean& OAOEIEDKCGL() noexcept { return *reinterpret_cast<::System::Boolean*>(reinterpret_cast<::std::uint8_t*>(this) + 0x8); }
    [[nodiscard]] ::System::Boolean const& OAOEIEDKCGL() const noexcept { return *reinterpret_cast<::System::Boolean const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x8); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorControllerParameter*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0x307F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::UnityEngine::Animator* a1, ::UnityEngine::AnimatorControllerParameter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPNJDAKAKO_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, ::UnityEngine::AnimatorControllerParameter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPNJDAKAKO_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBIFBJENIIK = ::System::Boolean (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_HBIFBJENIIK { static constexpr ::std::uintptr_t rva = 0x307F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBIFBJENIIK"; using Fn = Fn_HBIFBJENIIK; };
    ::System::Boolean HBIFBJENIIK(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPNJDAKAKO_HBIFBJENIIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPNJDAKAKO_HBIFBJENIIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPPNJDAKAKO) == 0xC, "HPPNJDAKAKO size mismatch");
static_assert(offsetof(HPPNJDAKAKO, HEFPHPPEPJM) == 0x0, "HPPNJDAKAKO.HEFPHPPEPJM offset mismatch");
static_assert(offsetof(HPPNJDAKAKO, MPDOMNOHGJK) == 0x4, "HPPNJDAKAKO.MPDOMNOHGJK offset mismatch");
static_assert(offsetof(HPPNJDAKAKO, OLJIPFOPPKP) == 0x8, "HPPNJDAKAKO.OLJIPFOPPKP offset mismatch");
UNITYSDK_DIAG_POP
