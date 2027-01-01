#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COLDDJCPBKG_BOCADLIFHEI_LHBEDNEIPOH_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E9AA0)

namespace offsets {
struct COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81774u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHPIGHAFEMN = 0x10u;
    static constexpr ::std::size_t kField_HPGOFLEEEFD = 0x18u;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x20u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2E9AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH_TypeDefinitionIndex = 81774u;
#pragma pack(push, 1)
class COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraDuelBuffDisplayConfig* EHPIGHAFEMN; // 0x10
    ::Il2CppArray<::System::Int32>* HPGOFLEEEFD; // 0x18
    ::System::String* GFNAPNFFGPJ; // 0x20
    ::System::Int32 MCLLALGABAB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2E9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COLDDJCPBKG_BOCADLIFHEI_LHBEDNEIPOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COLDDJCPBKG_BOCADLIFHEI_LHBEDNEIPOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH) == 0x30, "COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH size mismatch");
static_assert(offsetof(COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH, EHPIGHAFEMN) == 0x10, "COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH.EHPIGHAFEMN offset mismatch");
static_assert(offsetof(COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH, HPGOFLEEEFD) == 0x18, "COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH.HPGOFLEEEFD offset mismatch");
static_assert(offsetof(COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH, GFNAPNFFGPJ) == 0x20, "COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH, MCLLALGABAB) == 0x28, "COLDDJCPBKG__BOCADLIFHEI__LHBEDNEIPOH.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
