#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MAJKFOCKHOH_LONOLMJPNMN_CTOR_OFFSET UNITYSDK_OFFSET(0x23C10)

namespace offsets {
struct MAJKFOCKHOH__LONOLMJPNMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51145u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEAABPACBEO = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x23C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAJKFOCKHOH__LONOLMJPNMN_TypeDefinitionIndex = 51145u;
#pragma pack(push, 1)
struct MAJKFOCKHOH__LONOLMJPNMN {
    ::System::String* PEAABPACBEO; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ODGPPIHLOFF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x23C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ODGPPIHLOFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAJKFOCKHOH_LONOLMJPNMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODGPPIHLOFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAJKFOCKHOH_LONOLMJPNMN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAJKFOCKHOH__LONOLMJPNMN) == 0x8, "MAJKFOCKHOH__LONOLMJPNMN size mismatch");
static_assert(offsetof(MAJKFOCKHOH__LONOLMJPNMN, PEAABPACBEO) == 0x0, "MAJKFOCKHOH__LONOLMJPNMN.PEAABPACBEO offset mismatch");
UNITYSDK_DIAG_POP
