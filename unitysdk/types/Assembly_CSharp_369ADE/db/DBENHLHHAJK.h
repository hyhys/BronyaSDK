#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBENHLHHAJK_CTOR_OFFSET UNITYSDK_OFFSET(0x104C30)

namespace offsets {
struct DBENHLHHAJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59322u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCKCHPNEEKB = 0x0u;
    static constexpr ::std::size_t kField_LLDLNGNKGKL = 0x8u;
    static constexpr ::std::size_t kField_LJMFLOELCGF = 0x10u;
    static constexpr ::std::size_t kField_OANOKPFOGIP = 0x11u;
    static constexpr ::std::size_t kField_NOOBGJEKLEG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x104C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBENHLHHAJK_TypeDefinitionIndex = 59322u;
#pragma pack(push, 1)
struct DBENHLHHAJK {
    ::RPG::GameCore::GameEntity* FCKCHPNEEKB; // 0x0
    ::System::String* LLDLNGNKGKL; // 0x8
    ::System::Boolean LJMFLOELCGF; // 0x10
    ::System::Boolean OANOKPFOGIP; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::Il2CppDictionary<::System::Single, ::System::Single>* NOOBGJEKLEG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x104C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBENHLHHAJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBENHLHHAJK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBENHLHHAJK) == 0x20, "DBENHLHHAJK size mismatch");
static_assert(offsetof(DBENHLHHAJK, FCKCHPNEEKB) == 0x0, "DBENHLHHAJK.FCKCHPNEEKB offset mismatch");
static_assert(offsetof(DBENHLHHAJK, LLDLNGNKGKL) == 0x8, "DBENHLHHAJK.LLDLNGNKGKL offset mismatch");
static_assert(offsetof(DBENHLHHAJK, LJMFLOELCGF) == 0x10, "DBENHLHHAJK.LJMFLOELCGF offset mismatch");
static_assert(offsetof(DBENHLHHAJK, OANOKPFOGIP) == 0x11, "DBENHLHHAJK.OANOKPFOGIP offset mismatch");
static_assert(offsetof(DBENHLHHAJK, NOOBGJEKLEG) == 0x18, "DBENHLHHAJK.NOOBGJEKLEG offset mismatch");
UNITYSDK_DIAG_POP
