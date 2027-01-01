#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEHGPFIGKOB_HIAMHLFLDPO_GIHKIEHLAEG_OFFSET UNITYSDK_OFFSET(0x3080420)

namespace offsets {
struct IEHGPFIGKOB__HIAMHLFLDPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75333u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIMJMNGMICF = 0x0u;
    static constexpr ::std::size_t kField_CBDMAHCJGOL = 0x4u;
    static constexpr ::std::uintptr_t kRva_GIHKIEHLAEG = 0x3080420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEHGPFIGKOB__HIAMHLFLDPO_TypeDefinitionIndex = 75333u;
#pragma pack(push, 1)
struct IEHGPFIGKOB__HIAMHLFLDPO {
    ::System::Single MIMJMNGMICF; // 0x0
    ::System::Single CBDMAHCJGOL; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GIHKIEHLAEG = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GIHKIEHLAEG { static constexpr ::std::uintptr_t rva = 0x3080420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIHKIEHLAEG"; using Fn = Fn_GIHKIEHLAEG; };
    ::System::Void GIHKIEHLAEG(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEHGPFIGKOB_HIAMHLFLDPO_GIHKIEHLAEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEHGPFIGKOB_HIAMHLFLDPO_GIHKIEHLAEG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEHGPFIGKOB__HIAMHLFLDPO) == 0x8, "IEHGPFIGKOB__HIAMHLFLDPO size mismatch");
static_assert(offsetof(IEHGPFIGKOB__HIAMHLFLDPO, MIMJMNGMICF) == 0x0, "IEHGPFIGKOB__HIAMHLFLDPO.MIMJMNGMICF offset mismatch");
static_assert(offsetof(IEHGPFIGKOB__HIAMHLFLDPO, CBDMAHCJGOL) == 0x4, "IEHGPFIGKOB__HIAMHLFLDPO.CBDMAHCJGOL offset mismatch");
UNITYSDK_DIAG_POP
