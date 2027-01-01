#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UITransitionAnimType.h"

#define MNHBKGOGEIA_CTOR_OFFSET UNITYSDK_OFFSET(0x26920)

namespace offsets {
struct MNHBKGOGEIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76479u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEMOGKMHOPE = 0x0u;
    static constexpr ::std::size_t kField_KONACBNAFEB = 0x4u;
    static constexpr ::std::size_t kField_PGAECHMDDHC = 0x5u;
    static constexpr ::std::size_t kField_HBNBMOPFOFE = 0x6u;
    static constexpr ::std::size_t kField_OCAOELJIFMI = 0x7u;
    static constexpr ::std::size_t kField_NFNDOGHCMPO = 0x8u;
    static constexpr ::std::size_t kField_PMNAPOEENAB = 0x9u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x26920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNHBKGOGEIA_TypeDefinitionIndex = 76479u;
#pragma pack(push, 1)
struct MNHBKGOGEIA {
    ::RPG::Client::UITransitionAnimType CEMOGKMHOPE; // 0x0
    ::System::Boolean KONACBNAFEB; // 0x4
    ::System::Boolean PGAECHMDDHC; // 0x5
    ::System::Boolean HBNBMOPFOFE; // 0x6
    ::System::Boolean OCAOELJIFMI; // 0x7
    ::System::Boolean NFNDOGHCMPO; // 0x8
    ::System::Boolean PMNAPOEENAB; // 0x9
    ::std::uint8_t _tail_pad_0xA[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UITransitionAnimType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x26920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UITransitionAnimType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNHBKGOGEIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UITransitionAnimType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNHBKGOGEIA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNHBKGOGEIA) == 0xC, "MNHBKGOGEIA size mismatch");
static_assert(offsetof(MNHBKGOGEIA, CEMOGKMHOPE) == 0x0, "MNHBKGOGEIA.CEMOGKMHOPE offset mismatch");
static_assert(offsetof(MNHBKGOGEIA, KONACBNAFEB) == 0x4, "MNHBKGOGEIA.KONACBNAFEB offset mismatch");
static_assert(offsetof(MNHBKGOGEIA, PGAECHMDDHC) == 0x5, "MNHBKGOGEIA.PGAECHMDDHC offset mismatch");
static_assert(offsetof(MNHBKGOGEIA, HBNBMOPFOFE) == 0x6, "MNHBKGOGEIA.HBNBMOPFOFE offset mismatch");
static_assert(offsetof(MNHBKGOGEIA, OCAOELJIFMI) == 0x7, "MNHBKGOGEIA.OCAOELJIFMI offset mismatch");
static_assert(offsetof(MNHBKGOGEIA, NFNDOGHCMPO) == 0x8, "MNHBKGOGEIA.NFNDOGHCMPO offset mismatch");
static_assert(offsetof(MNHBKGOGEIA, PMNAPOEENAB) == 0x9, "MNHBKGOGEIA.PMNAPOEENAB offset mismatch");
UNITYSDK_DIAG_POP
