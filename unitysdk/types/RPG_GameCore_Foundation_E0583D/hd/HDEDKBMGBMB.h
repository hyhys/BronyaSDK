#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDEDKBMGBMB_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x3EE6C20)

namespace offsets {
struct HDEDKBMGBMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6299u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKEJJDHONBA = 0x0u;
    static constexpr ::std::size_t kField_GAGIMHCEEAB = 0x4u;
    static constexpr ::std::size_t kField_POGBHIAIKIC = 0x8u;
    static constexpr ::std::size_t kField_KBHPEFCGECE = 0xCu;
    static constexpr ::std::size_t kField_NFMAONMNHJN = 0x10u;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x3EE6C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDEDKBMGBMB_TypeDefinitionIndex = 6299u;
#pragma pack(push, 1)
struct HDEDKBMGBMB {
    ::System::Single DKEJJDHONBA; // 0x0
    ::System::Single GAGIMHCEEAB; // 0x4
    ::System::Single POGBHIAIKIC; // 0x8
    ::System::Single KBHPEFCGECE; // 0xC
    ::System::Int32 NFMAONMNHJN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PEFLJDOKOIL = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x3EE6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::System::Single PEFLJDOKOIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDEDKBMGBMB_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDEDKBMGBMB_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDEDKBMGBMB) == 0x14, "HDEDKBMGBMB size mismatch");
static_assert(offsetof(HDEDKBMGBMB, DKEJJDHONBA) == 0x0, "HDEDKBMGBMB.DKEJJDHONBA offset mismatch");
static_assert(offsetof(HDEDKBMGBMB, GAGIMHCEEAB) == 0x4, "HDEDKBMGBMB.GAGIMHCEEAB offset mismatch");
static_assert(offsetof(HDEDKBMGBMB, POGBHIAIKIC) == 0x8, "HDEDKBMGBMB.POGBHIAIKIC offset mismatch");
static_assert(offsetof(HDEDKBMGBMB, KBHPEFCGECE) == 0xC, "HDEDKBMGBMB.KBHPEFCGECE offset mismatch");
static_assert(offsetof(HDEDKBMGBMB, NFMAONMNHJN) == 0x10, "HDEDKBMGBMB.NFMAONMNHJN offset mismatch");
UNITYSDK_DIAG_POP
