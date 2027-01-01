#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPAFNCNFOHG_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x3EE4AC0)

namespace offsets {
struct EPAFNCNFOHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6297u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKEJJDHONBA = 0x0u;
    static constexpr ::std::size_t kField_GAGIMHCEEAB = 0x4u;
    static constexpr ::std::size_t kField_NFMAONMNHJN = 0x8u;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x3EE4AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPAFNCNFOHG_TypeDefinitionIndex = 6297u;
#pragma pack(push, 1)
struct EPAFNCNFOHG {
    ::System::Single DKEJJDHONBA; // 0x0
    ::System::Single GAGIMHCEEAB; // 0x4
    ::System::Int32 NFMAONMNHJN; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PEFLJDOKOIL = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x3EE4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::System::Single PEFLJDOKOIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAFNCNFOHG_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAFNCNFOHG_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPAFNCNFOHG) == 0xC, "EPAFNCNFOHG size mismatch");
static_assert(offsetof(EPAFNCNFOHG, DKEJJDHONBA) == 0x0, "EPAFNCNFOHG.DKEJJDHONBA offset mismatch");
static_assert(offsetof(EPAFNCNFOHG, GAGIMHCEEAB) == 0x4, "EPAFNCNFOHG.GAGIMHCEEAB offset mismatch");
static_assert(offsetof(EPAFNCNFOHG, NFMAONMNHJN) == 0x8, "EPAFNCNFOHG.NFMAONMNHJN offset mismatch");
UNITYSDK_DIAG_POP
