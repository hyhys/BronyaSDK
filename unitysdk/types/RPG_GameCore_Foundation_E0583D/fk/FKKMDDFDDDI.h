#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define FKKMDDFDDDI_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x3EE4BD0)
#define FKKMDDFDDDI_NDFCJNAMFJG_OFFSET UNITYSDK_OFFSET(0x3EE4C40)

namespace offsets {
struct FKKMDDFDDDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6274u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_GMFBKGEACCL = 0x4u;
    static constexpr ::std::size_t kField_GOJIFBNIMBI = 0x8u;
    static constexpr ::std::size_t kField_LLAODKFHDOD = 0xCu;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x10u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x1Cu;
    static constexpr ::std::size_t kField_FJIOOLKFJPL = 0x28u;
    static constexpr ::std::size_t kField_NDNEOOIPNAC = 0x34u;
    static constexpr ::std::size_t kField_IKOJENBMLGO = 0x40u;
    static constexpr ::std::size_t kField_MOOIFDBKPOD = 0x4Cu;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x3EE4BD0u;
    static constexpr ::std::uintptr_t kRva_NDFCJNAMFJG = 0x3EE4C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKMDDFDDDI_TypeDefinitionIndex = 6274u;
#pragma pack(push, 1)
struct FKKMDDFDDDI {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::Dest::Math::IntersectionTypes GMFBKGEACCL; // 0x4
    ::System::Boolean GOJIFBNIMBI; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Int32 LLAODKFHDOD; // 0xC
    ::RPG::MVector3 CPFJGMEMLGM; // 0x10
    ::RPG::MVector3 BOHPLLMNCHE; // 0x1C
    ::RPG::MVector3 FJIOOLKFJPL; // 0x28
    ::RPG::MVector3 NDNEOOIPNAC; // 0x34
    ::RPG::MVector3 IKOJENBMLGO; // 0x40
    ::RPG::MVector3 MOOIFDBKPOD; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PEFLJDOKOIL = ::RPG::MVector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x3EE4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::RPG::MVector3 PEFLJDOKOIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKMDDFDDDI_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKMDDFDDDI_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDFCJNAMFJG = ::System::Void (*)(void*, ::System::Int32, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_NDFCJNAMFJG { static constexpr ::std::uintptr_t rva = 0x3EE4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFCJNAMFJG"; using Fn = Fn_NDFCJNAMFJG; };
    ::System::Void NDFCJNAMFJG(::System::Int32 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKMDDFDDDI_NDFCJNAMFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKMDDFDDDI_NDFCJNAMFJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKMDDFDDDI) == 0x58, "FKKMDDFDDDI size mismatch");
static_assert(offsetof(FKKMDDFDDDI, DLMLMAGCHJK) == 0x0, "FKKMDDFDDDI.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(FKKMDDFDDDI, GMFBKGEACCL) == 0x4, "FKKMDDFDDDI.GMFBKGEACCL offset mismatch");
static_assert(offsetof(FKKMDDFDDDI, GOJIFBNIMBI) == 0x8, "FKKMDDFDDDI.GOJIFBNIMBI offset mismatch");
static_assert(offsetof(FKKMDDFDDDI, LLAODKFHDOD) == 0xC, "FKKMDDFDDDI.LLAODKFHDOD offset mismatch");
static_assert(offsetof(FKKMDDFDDDI, CPFJGMEMLGM) == 0x10, "FKKMDDFDDDI.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(FKKMDDFDDDI, BOHPLLMNCHE) == 0x1C, "FKKMDDFDDDI.BOHPLLMNCHE offset mismatch");
static_assert(offsetof(FKKMDDFDDDI, FJIOOLKFJPL) == 0x28, "FKKMDDFDDDI.FJIOOLKFJPL offset mismatch");
static_assert(offsetof(FKKMDDFDDDI, NDNEOOIPNAC) == 0x34, "FKKMDDFDDDI.NDNEOOIPNAC offset mismatch");
static_assert(offsetof(FKKMDDFDDDI, IKOJENBMLGO) == 0x40, "FKKMDDFDDDI.IKOJENBMLGO offset mismatch");
static_assert(offsetof(FKKMDDFDDDI, MOOIFDBKPOD) == 0x4C, "FKKMDDFDDDI.MOOIFDBKPOD offset mismatch");
UNITYSDK_DIAG_POP
