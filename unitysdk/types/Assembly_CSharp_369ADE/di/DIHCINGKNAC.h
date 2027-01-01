#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIHCINGKNAC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x747100)

namespace offsets {
struct DIHCINGKNAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56086u;
    static constexpr ::std::size_t kSize = 0x3u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHNDJJNIKIK = 0x0u;
    static constexpr ::std::size_t kField_LMLGBMPCDLK = 0x1u;
    static constexpr ::std::size_t kField_IAEPOIPPDLD = 0x2u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x747100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIHCINGKNAC_TypeDefinitionIndex = 56086u;
#pragma pack(push, 1)
struct DIHCINGKNAC {
    ::System::Boolean CHNDJJNIKIK; // 0x0
    ::System::Boolean LMLGBMPCDLK; // 0x1
    ::System::Boolean IAEPOIPPDLD; // 0x2
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x747100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIHCINGKNAC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIHCINGKNAC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIHCINGKNAC) == 0x3, "DIHCINGKNAC size mismatch");
static_assert(offsetof(DIHCINGKNAC, CHNDJJNIKIK) == 0x0, "DIHCINGKNAC.CHNDJJNIKIK offset mismatch");
static_assert(offsetof(DIHCINGKNAC, LMLGBMPCDLK) == 0x1, "DIHCINGKNAC.LMLGBMPCDLK offset mismatch");
static_assert(offsetof(DIHCINGKNAC, IAEPOIPPDLD) == 0x2, "DIHCINGKNAC.IAEPOIPPDLD offset mismatch");
UNITYSDK_DIAG_POP
