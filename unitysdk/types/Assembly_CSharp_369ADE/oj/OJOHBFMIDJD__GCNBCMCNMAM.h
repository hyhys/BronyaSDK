#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJOHBFMIDJD_GCNBCMCNMAM_CTOR_OFFSET UNITYSDK_OFFSET(0xCFBB1B0)
#define OJOHBFMIDJD_GCNBCMCNMAM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCFBB1D0)

namespace offsets {
struct OJOHBFMIDJD__GCNBCMCNMAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84248u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPHBMLDHCHI = 0x10u;
    static constexpr ::std::size_t kField_PONKAEHCHGF = 0x18u;
    static constexpr ::std::size_t kField_AFKPGPDBMKH = 0x20u;
    static constexpr ::std::size_t kField_KHLEHDEPMGJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFBB1B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCFBB1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJOHBFMIDJD__GCNBCMCNMAM_TypeDefinitionIndex = 84248u;
#pragma pack(push, 1)
class OJOHBFMIDJD__GCNBCMCNMAM : public ::Il2CppObject {
public:
    ::JBGMFIFOMMG* MPHBMLDHCHI; // 0x10
    ::JOOHEPGEHNK* PONKAEHCHGF; // 0x18
    ::NDCLBAKBEIP* AFKPGPDBMKH; // 0x20
    ::GGBEEJNPPOP* KHLEHDEPMGJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDCLBAKBEIP*, ::GGBEEJNPPOP*, ::JOOHEPGEHNK*, ::JBGMFIFOMMG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFBB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDCLBAKBEIP* a1, ::GGBEEJNPPOP* a2, ::JOOHEPGEHNK* a3, ::JBGMFIFOMMG* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_GCNBCMCNMAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDCLBAKBEIP*, ::GGBEEJNPPOP*, ::JOOHEPGEHNK*, ::JBGMFIFOMMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_GCNBCMCNMAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OJOHBFMIDJD* (*)(void*, ::FCNLPLHOACB*, ::DBPFECFIKOM*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCFBB1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::OJOHBFMIDJD* BPLPBPMEODA(::FCNLPLHOACB* a1, ::DBPFECFIKOM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJOHBFMIDJD_GCNBCMCNMAM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJOHBFMIDJD* (*)(void*, ::FCNLPLHOACB*, ::DBPFECFIKOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJOHBFMIDJD_GCNBCMCNMAM_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJOHBFMIDJD__GCNBCMCNMAM) == 0x30, "OJOHBFMIDJD__GCNBCMCNMAM size mismatch");
static_assert(offsetof(OJOHBFMIDJD__GCNBCMCNMAM, MPHBMLDHCHI) == 0x10, "OJOHBFMIDJD__GCNBCMCNMAM.MPHBMLDHCHI offset mismatch");
static_assert(offsetof(OJOHBFMIDJD__GCNBCMCNMAM, PONKAEHCHGF) == 0x18, "OJOHBFMIDJD__GCNBCMCNMAM.PONKAEHCHGF offset mismatch");
static_assert(offsetof(OJOHBFMIDJD__GCNBCMCNMAM, AFKPGPDBMKH) == 0x20, "OJOHBFMIDJD__GCNBCMCNMAM.AFKPGPDBMKH offset mismatch");
static_assert(offsetof(OJOHBFMIDJD__GCNBCMCNMAM, KHLEHDEPMGJ) == 0x28, "OJOHBFMIDJD__GCNBCMCNMAM.KHLEHDEPMGJ offset mismatch");
UNITYSDK_DIAG_POP
