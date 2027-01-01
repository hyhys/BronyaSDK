#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fl/FloorInstanceType.h"

#define KDEKNFKEEMB_FOEBLLFDCIH_OFFSET UNITYSDK_OFFSET(0x1AAA0)

namespace offsets {
struct KDEKNFKEEMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64679u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGCHNIHLCIF = 0x0u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x4u;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x8u;
    static constexpr ::std::uintptr_t kRva_FOEBLLFDCIH = 0x1AAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDEKNFKEEMB_TypeDefinitionIndex = 64679u;
#pragma pack(push, 1)
struct KDEKNFKEEMB {
    ::RPG::GameCore::FloorInstanceType DGCHNIHLCIF; // 0x0
    ::System::UInt32 LLDCHLHNADA; // 0x4
    ::System::UInt32 GDBJDAOOCOH; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FOEBLLFDCIH = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_FOEBLLFDCIH { static constexpr ::std::uintptr_t rva = 0x1AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOEBLLFDCIH"; using Fn = Fn_FOEBLLFDCIH; };
    ::System::Void FOEBLLFDCIH(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDEKNFKEEMB_FOEBLLFDCIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDEKNFKEEMB_FOEBLLFDCIH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDEKNFKEEMB) == 0xC, "KDEKNFKEEMB size mismatch");
static_assert(offsetof(KDEKNFKEEMB, DGCHNIHLCIF) == 0x0, "KDEKNFKEEMB.DGCHNIHLCIF offset mismatch");
static_assert(offsetof(KDEKNFKEEMB, LLDCHLHNADA) == 0x4, "KDEKNFKEEMB.LLDCHLHNADA offset mismatch");
static_assert(offsetof(KDEKNFKEEMB, GDBJDAOOCOH) == 0x8, "KDEKNFKEEMB.GDBJDAOOCOH offset mismatch");
UNITYSDK_DIAG_POP
