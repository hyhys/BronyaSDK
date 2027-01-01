#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCLPKHCHBDO_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F49E0)
#define LCLPKHCHBDO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC5F4A70)

namespace offsets {
struct LCLPKHCHBDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65214u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONGDFCGGFDM = 0x10u;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5F49E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC5F4A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCLPKHCHBDO_TypeDefinitionIndex = 65214u;
#pragma pack(push, 1)
class LCLPKHCHBDO : public ::Il2CppObject {
public:
    ::JCMDOLKLKEL* ONGDFCGGFDM; // 0x10
    ::POKKCEHMFMJ* LBNAGLIGKIO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JCMDOLKLKEL*, ::POKKCEHMFMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5F49E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JCMDOLKLKEL* a1, ::POKKCEHMFMJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCLPKHCHBDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCMDOLKLKEL*, ::POKKCEHMFMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCLPKHCHBDO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PGENPMICILM* (*)(void*, ::AHHNGJGLOKA*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC5F4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::PGENPMICILM* BPLPBPMEODA(::AHHNGJGLOKA* a1, ::RPG::AvatarSystem::AvatarPath* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCLPKHCHBDO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PGENPMICILM* (*)(void*, ::AHHNGJGLOKA*, ::RPG::AvatarSystem::AvatarPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCLPKHCHBDO_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCLPKHCHBDO) == 0x20, "LCLPKHCHBDO size mismatch");
static_assert(offsetof(LCLPKHCHBDO, ONGDFCGGFDM) == 0x10, "LCLPKHCHBDO.ONGDFCGGFDM offset mismatch");
static_assert(offsetof(LCLPKHCHBDO, LBNAGLIGKIO) == 0x18, "LCLPKHCHBDO.LBNAGLIGKIO offset mismatch");
UNITYSDK_DIAG_POP
