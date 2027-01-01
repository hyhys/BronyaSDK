#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define GBLCFNFIDEO_PKPOGMMNEHH_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE02CA0)

namespace offsets {
struct GBLCFNFIDEO__PKPOGMMNEHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6284u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEJPMFANBNK = 0x10u;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x18u;
    static constexpr ::std::size_t kField_GNOKDJHJJAB = 0x20u;
    static constexpr ::std::size_t kField_NKAACMGNNPK = 0x2Cu;
    static constexpr ::std::size_t kField_EODLMJJCHJP = 0x38u;
    static constexpr ::std::size_t kField_MFIOOONDGJF = 0x3Cu;
    static constexpr ::std::size_t kField_EIHHMIHLGLE = 0x40u;
    static constexpr ::std::size_t kField_EFNAJMADAHM = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE02CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBLCFNFIDEO__PKPOGMMNEHH_TypeDefinitionIndex = 6284u;
#pragma pack(push, 1)
class GBLCFNFIDEO__PKPOGMMNEHH : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* DEJPMFANBNK; // 0x10
    ::Il2CppArray<::RPG::MVector3>* LJDHGFECMHJ; // 0x18
    ::RPG::MVector3 GNOKDJHJJAB; // 0x20
    ::RPG::MVector3 NKAACMGNNPK; // 0x2C
    ::System::Single EODLMJJCHJP; // 0x38
    ::System::Boolean MFIOOONDGJF; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Int32 EIHHMIHLGLE; // 0x40
    ::RPG::MVector3 EFNAJMADAHM; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE02CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLCFNFIDEO_PKPOGMMNEHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLCFNFIDEO_PKPOGMMNEHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBLCFNFIDEO__PKPOGMMNEHH) == 0x50, "GBLCFNFIDEO__PKPOGMMNEHH size mismatch");
static_assert(offsetof(GBLCFNFIDEO__PKPOGMMNEHH, DEJPMFANBNK) == 0x10, "GBLCFNFIDEO__PKPOGMMNEHH.DEJPMFANBNK offset mismatch");
static_assert(offsetof(GBLCFNFIDEO__PKPOGMMNEHH, LJDHGFECMHJ) == 0x18, "GBLCFNFIDEO__PKPOGMMNEHH.LJDHGFECMHJ offset mismatch");
static_assert(offsetof(GBLCFNFIDEO__PKPOGMMNEHH, GNOKDJHJJAB) == 0x20, "GBLCFNFIDEO__PKPOGMMNEHH.GNOKDJHJJAB offset mismatch");
static_assert(offsetof(GBLCFNFIDEO__PKPOGMMNEHH, NKAACMGNNPK) == 0x2C, "GBLCFNFIDEO__PKPOGMMNEHH.NKAACMGNNPK offset mismatch");
static_assert(offsetof(GBLCFNFIDEO__PKPOGMMNEHH, EODLMJJCHJP) == 0x38, "GBLCFNFIDEO__PKPOGMMNEHH.EODLMJJCHJP offset mismatch");
static_assert(offsetof(GBLCFNFIDEO__PKPOGMMNEHH, MFIOOONDGJF) == 0x3C, "GBLCFNFIDEO__PKPOGMMNEHH.MFIOOONDGJF offset mismatch");
static_assert(offsetof(GBLCFNFIDEO__PKPOGMMNEHH, EIHHMIHLGLE) == 0x40, "GBLCFNFIDEO__PKPOGMMNEHH.EIHHMIHLGLE offset mismatch");
static_assert(offsetof(GBLCFNFIDEO__PKPOGMMNEHH, EFNAJMADAHM) == 0x44, "GBLCFNFIDEO__PKPOGMMNEHH.EFNAJMADAHM offset mismatch");
UNITYSDK_DIAG_POP
