#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBOAPGFADNL_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x3EE3500)

namespace offsets {
struct EBOAPGFADNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6298u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKEJJDHONBA = 0x0u;
    static constexpr ::std::size_t kField_GAGIMHCEEAB = 0x4u;
    static constexpr ::std::size_t kField_POGBHIAIKIC = 0x8u;
    static constexpr ::std::size_t kField_NFMAONMNHJN = 0xCu;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x3EE3500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBOAPGFADNL_TypeDefinitionIndex = 6298u;
#pragma pack(push, 1)
struct EBOAPGFADNL {
    ::System::Single DKEJJDHONBA; // 0x0
    ::System::Single GAGIMHCEEAB; // 0x4
    ::System::Single POGBHIAIKIC; // 0x8
    ::System::Int32 NFMAONMNHJN; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PEFLJDOKOIL = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x3EE3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::System::Single PEFLJDOKOIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBOAPGFADNL_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBOAPGFADNL_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBOAPGFADNL) == 0x10, "EBOAPGFADNL size mismatch");
static_assert(offsetof(EBOAPGFADNL, DKEJJDHONBA) == 0x0, "EBOAPGFADNL.DKEJJDHONBA offset mismatch");
static_assert(offsetof(EBOAPGFADNL, GAGIMHCEEAB) == 0x4, "EBOAPGFADNL.GAGIMHCEEAB offset mismatch");
static_assert(offsetof(EBOAPGFADNL, POGBHIAIKIC) == 0x8, "EBOAPGFADNL.POGBHIAIKIC offset mismatch");
static_assert(offsetof(EBOAPGFADNL, NFMAONMNHJN) == 0xC, "EBOAPGFADNL.NFMAONMNHJN offset mismatch");
UNITYSDK_DIAG_POP
