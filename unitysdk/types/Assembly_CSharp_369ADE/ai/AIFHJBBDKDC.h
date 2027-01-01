#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RuntimeGroupManager__CustomPredicatorType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RuntimeGroupManager__GroupRefreshReason.h"

#define AIFHJBBDKDC_CTOR_OFFSET UNITYSDK_OFFSET(0x12A296C0)

namespace offsets {
struct AIFHJBBDKDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64628u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBLIAHDPCGG = 0x10u;
    static constexpr ::std::size_t kField_GFJNDJKNIEE = 0x18u;
    static constexpr ::std::size_t kField_EOPMGFBNCFF = 0x20u;
    static constexpr ::std::size_t kField_GKJCOGFCMLL = 0x28u;
    static constexpr ::std::size_t kField_DNMMNAGMECL = 0x30u;
    static constexpr ::std::size_t kField_NGDKFLNHHIJ = 0x38u;
    static constexpr ::std::size_t kField_HKAEGFDOEJF = 0x40u;
    static constexpr ::std::size_t kField_EDABKLOONIM = 0x48u;
    static constexpr ::std::size_t kField_HPBFNAJGBCF = 0x50u;
    static constexpr ::std::size_t kField_GABIMEHEFNO = 0x58u;
    static constexpr ::std::size_t kField_AKPDPEOAOGJ = 0x59u;
    static constexpr ::std::size_t kField_BJOMCBHJJLF = 0x5Au;
    static constexpr ::std::size_t kField_AGACAKJCMNI = 0x5Bu;
    static constexpr ::std::size_t kField_KDHPKOFLNFM = 0x5Cu;
    static constexpr ::std::size_t kField_NAJHNDDNALF = 0x60u;
    static constexpr ::std::size_t kField_FIDIIIOBGFD = 0x64u;
    static constexpr ::std::size_t kField_MLNFFHDIGIL = 0x68u;
    static constexpr ::std::size_t kField_OANGBLKPCNB = 0x6Cu;
    static constexpr ::std::size_t kField_PGABEFKAGKG = 0x6Du;
    static constexpr ::std::size_t kField_DDKKPFDPDIM = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A296C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIFHJBBDKDC_TypeDefinitionIndex = 64628u;
#pragma pack(push, 1)
class AIFHJBBDKDC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::ODAHABLMCHK*>* GBLIAHDPCGG; // 0x10
    ::Il2CppList<::System::UInt32>* GFJNDJKNIEE; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MapDef*>* EOPMGFBNCFF; // 0x20
    ::Il2CppList<::System::UInt32>* GKJCOGFCMLL; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::AJEAHAODOHJ*>* DNMMNAGMECL; // 0x30
    ::RPG::Client::MapDef* NGDKFLNHHIJ; // 0x38
    ::DLAONJFMHJP* HKAEGFDOEJF; // 0x40
    ::Il2CppObject* EDABKLOONIM; // 0x48
    ::Il2CppList<::System::UInt32>* HPBFNAJGBCF; // 0x50
    ::System::Boolean GABIMEHEFNO; // 0x58
    ::System::Boolean AKPDPEOAOGJ; // 0x59
    ::System::Boolean BJOMCBHJJLF; // 0x5A
    ::System::Boolean AGACAKJCMNI; // 0x5B
    ::RPG::Client::RuntimeGroupManager__GroupRefreshReason KDHPKOFLNFM; // 0x5C
    ::RPG::Client::RuntimeGroupManager__CustomPredicatorType NAJHNDDNALF; // 0x60
    ::System::UInt32 FIDIIIOBGFD; // 0x64
    ::System::UInt32 MLNFFHDIGIL; // 0x68
    ::System::Boolean OANGBLKPCNB; // 0x6C
    ::System::Boolean PGABEFKAGKG; // 0x6D
    ::std::uint8_t _pad_0x6E[0x2];
    ::System::UInt32 DDKKPFDPDIM; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A296C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIFHJBBDKDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIFHJBBDKDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIFHJBBDKDC) == 0x78, "AIFHJBBDKDC size mismatch");
static_assert(offsetof(AIFHJBBDKDC, GBLIAHDPCGG) == 0x10, "AIFHJBBDKDC.GBLIAHDPCGG offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, GFJNDJKNIEE) == 0x18, "AIFHJBBDKDC.GFJNDJKNIEE offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, EOPMGFBNCFF) == 0x20, "AIFHJBBDKDC.EOPMGFBNCFF offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, GKJCOGFCMLL) == 0x28, "AIFHJBBDKDC.GKJCOGFCMLL offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, DNMMNAGMECL) == 0x30, "AIFHJBBDKDC.DNMMNAGMECL offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, NGDKFLNHHIJ) == 0x38, "AIFHJBBDKDC.NGDKFLNHHIJ offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, HKAEGFDOEJF) == 0x40, "AIFHJBBDKDC.HKAEGFDOEJF offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, EDABKLOONIM) == 0x48, "AIFHJBBDKDC.EDABKLOONIM offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, HPBFNAJGBCF) == 0x50, "AIFHJBBDKDC.HPBFNAJGBCF offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, GABIMEHEFNO) == 0x58, "AIFHJBBDKDC.GABIMEHEFNO offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, AKPDPEOAOGJ) == 0x59, "AIFHJBBDKDC.AKPDPEOAOGJ offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, BJOMCBHJJLF) == 0x5A, "AIFHJBBDKDC.BJOMCBHJJLF offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, AGACAKJCMNI) == 0x5B, "AIFHJBBDKDC.AGACAKJCMNI offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, KDHPKOFLNFM) == 0x5C, "AIFHJBBDKDC.KDHPKOFLNFM offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, NAJHNDDNALF) == 0x60, "AIFHJBBDKDC.NAJHNDDNALF offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, FIDIIIOBGFD) == 0x64, "AIFHJBBDKDC.FIDIIIOBGFD offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, MLNFFHDIGIL) == 0x68, "AIFHJBBDKDC.MLNFFHDIGIL offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, OANGBLKPCNB) == 0x6C, "AIFHJBBDKDC.OANGBLKPCNB offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, PGABEFKAGKG) == 0x6D, "AIFHJBBDKDC.PGABEFKAGKG offset mismatch");
static_assert(offsetof(AIFHJBBDKDC, DDKKPFDPDIM) == 0x70, "AIFHJBBDKDC.DDKKPFDPDIM offset mismatch");
UNITYSDK_DIAG_POP
