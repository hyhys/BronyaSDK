#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAFFMDBPCGJ_MFPNGOAFNMN_CTOR_OFFSET UNITYSDK_OFFSET(0x170673F0)

namespace offsets {
struct FAFFMDBPCGJ__MFPNGOAFNMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80306u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGHEGHLPIDH = 0x10u;
    static constexpr ::std::size_t kField_GAEMLFENHAG = 0x18u;
    static constexpr ::std::size_t kField_ICEEGGIDIJA = 0x1Cu;
    static constexpr ::std::size_t kField_AIDNPNEBLII = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170673F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAFFMDBPCGJ__MFPNGOAFNMN_TypeDefinitionIndex = 80306u;
#pragma pack(push, 1)
class FAFFMDBPCGJ__MFPNGOAFNMN : public ::Il2CppObject {
public:
    ::Il2CppList<::FiveDimRenderingItem*>* PGHEGHLPIDH; // 0x10
    ::System::UInt32 GAEMLFENHAG; // 0x18
    ::System::Boolean ICEEGGIDIJA; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single AIDNPNEBLII; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170673F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFFMDBPCGJ_MFPNGOAFNMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFFMDBPCGJ_MFPNGOAFNMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAFFMDBPCGJ__MFPNGOAFNMN) == 0x28, "FAFFMDBPCGJ__MFPNGOAFNMN size mismatch");
static_assert(offsetof(FAFFMDBPCGJ__MFPNGOAFNMN, PGHEGHLPIDH) == 0x10, "FAFFMDBPCGJ__MFPNGOAFNMN.PGHEGHLPIDH offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__MFPNGOAFNMN, GAEMLFENHAG) == 0x18, "FAFFMDBPCGJ__MFPNGOAFNMN.GAEMLFENHAG offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__MFPNGOAFNMN, ICEEGGIDIJA) == 0x1C, "FAFFMDBPCGJ__MFPNGOAFNMN.ICEEGGIDIJA offset mismatch");
static_assert(offsetof(FAFFMDBPCGJ__MFPNGOAFNMN, AIDNPNEBLII) == 0x20, "FAFFMDBPCGJ__MFPNGOAFNMN.AIDNPNEBLII offset mismatch");
UNITYSDK_DIAG_POP
