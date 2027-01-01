#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define CPIDEAJDEPM_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x3EE2500)
#define CPIDEAJDEPM_NDFCJNAMFJG_OFFSET UNITYSDK_OFFSET(0x3EE2570)

namespace offsets {
struct CPIDEAJDEPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6242u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_LLAODKFHDOD = 0x4u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x8u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x10u;
    static constexpr ::std::size_t kField_FJIOOLKFJPL = 0x18u;
    static constexpr ::std::size_t kField_NDNEOOIPNAC = 0x20u;
    static constexpr ::std::size_t kField_IKOJENBMLGO = 0x28u;
    static constexpr ::std::size_t kField_MOOIFDBKPOD = 0x30u;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x3EE2500u;
    static constexpr ::std::uintptr_t kRva_NDFCJNAMFJG = 0x3EE2570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPIDEAJDEPM_TypeDefinitionIndex = 6242u;
#pragma pack(push, 1)
struct CPIDEAJDEPM {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::System::Int32 LLAODKFHDOD; // 0x4
    ::RPG::MVector2 CPFJGMEMLGM; // 0x8
    ::RPG::MVector2 BOHPLLMNCHE; // 0x10
    ::RPG::MVector2 FJIOOLKFJPL; // 0x18
    ::RPG::MVector2 NDNEOOIPNAC; // 0x20
    ::RPG::MVector2 IKOJENBMLGO; // 0x28
    ::RPG::MVector2 MOOIFDBKPOD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PEFLJDOKOIL = ::RPG::MVector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x3EE2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::RPG::MVector2 PEFLJDOKOIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPIDEAJDEPM_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPIDEAJDEPM_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDFCJNAMFJG = ::System::Void (*)(void*, ::System::Int32, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_NDFCJNAMFJG { static constexpr ::std::uintptr_t rva = 0x3EE2570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFCJNAMFJG"; using Fn = Fn_NDFCJNAMFJG; };
    ::System::Void NDFCJNAMFJG(::System::Int32 a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPIDEAJDEPM_NDFCJNAMFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPIDEAJDEPM_NDFCJNAMFJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPIDEAJDEPM) == 0x38, "CPIDEAJDEPM size mismatch");
static_assert(offsetof(CPIDEAJDEPM, DLMLMAGCHJK) == 0x0, "CPIDEAJDEPM.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(CPIDEAJDEPM, LLAODKFHDOD) == 0x4, "CPIDEAJDEPM.LLAODKFHDOD offset mismatch");
static_assert(offsetof(CPIDEAJDEPM, CPFJGMEMLGM) == 0x8, "CPIDEAJDEPM.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(CPIDEAJDEPM, BOHPLLMNCHE) == 0x10, "CPIDEAJDEPM.BOHPLLMNCHE offset mismatch");
static_assert(offsetof(CPIDEAJDEPM, FJIOOLKFJPL) == 0x18, "CPIDEAJDEPM.FJIOOLKFJPL offset mismatch");
static_assert(offsetof(CPIDEAJDEPM, NDNEOOIPNAC) == 0x20, "CPIDEAJDEPM.NDNEOOIPNAC offset mismatch");
static_assert(offsetof(CPIDEAJDEPM, IKOJENBMLGO) == 0x28, "CPIDEAJDEPM.IKOJENBMLGO offset mismatch");
static_assert(offsetof(CPIDEAJDEPM, MOOIFDBKPOD) == 0x30, "CPIDEAJDEPM.MOOIFDBKPOD offset mismatch");
UNITYSDK_DIAG_POP
