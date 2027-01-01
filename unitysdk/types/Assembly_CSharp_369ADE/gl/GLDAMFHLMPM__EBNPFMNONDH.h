#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLDAMFHLMPM_EBNPFMNONDH_CTOR_OFFSET UNITYSDK_OFFSET(0x1754CE70)

namespace offsets {
struct GLDAMFHLMPM__EBNPFMNONDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62272u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKPKPNKBBAP = 0x10u;
    static constexpr ::std::size_t kField_AIJIHHKIPDM = 0x14u;
    static constexpr ::std::size_t kField_HBAMPJPOOLM = 0x18u;
    static constexpr ::std::size_t kField_AKJGPPOGLMG = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1754CE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLDAMFHLMPM__EBNPFMNONDH_TypeDefinitionIndex = 62272u;
#pragma pack(push, 1)
class GLDAMFHLMPM__EBNPFMNONDH : public ::Il2CppObject {
public:
    ::System::Single NKPKPNKBBAP; // 0x10
    ::System::Single AIJIHHKIPDM; // 0x14
    ::System::Single HBAMPJPOOLM; // 0x18
    ::System::Single AKJGPPOGLMG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1754CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLDAMFHLMPM_EBNPFMNONDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLDAMFHLMPM_EBNPFMNONDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLDAMFHLMPM__EBNPFMNONDH) == 0x20, "GLDAMFHLMPM__EBNPFMNONDH size mismatch");
static_assert(offsetof(GLDAMFHLMPM__EBNPFMNONDH, NKPKPNKBBAP) == 0x10, "GLDAMFHLMPM__EBNPFMNONDH.NKPKPNKBBAP offset mismatch");
static_assert(offsetof(GLDAMFHLMPM__EBNPFMNONDH, AIJIHHKIPDM) == 0x14, "GLDAMFHLMPM__EBNPFMNONDH.AIJIHHKIPDM offset mismatch");
static_assert(offsetof(GLDAMFHLMPM__EBNPFMNONDH, HBAMPJPOOLM) == 0x18, "GLDAMFHLMPM__EBNPFMNONDH.HBAMPJPOOLM offset mismatch");
static_assert(offsetof(GLDAMFHLMPM__EBNPFMNONDH, AKJGPPOGLMG) == 0x1C, "GLDAMFHLMPM__EBNPFMNONDH.AKJGPPOGLMG offset mismatch");
UNITYSDK_DIAG_POP
