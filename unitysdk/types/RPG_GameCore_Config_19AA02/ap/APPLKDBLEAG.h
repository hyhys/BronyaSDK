#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define APPLKDBLEAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED031E0)
#define APPLKDBLEAG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED02D50)

namespace offsets {
struct APPLKDBLEAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18934u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHFBNGDEJGK = 0x10u;
    static constexpr ::std::size_t kField_EECOOEBAPEB = 0x18u;
    static constexpr ::std::size_t kField_KAKOEADOGFO = 0x20u;
    static constexpr ::std::size_t kField_HOHBFFNDIKF = 0x28u;
    static constexpr ::std::size_t kField_HCLJHPDOFKH = 0x30u;
    static constexpr ::std::size_t kField_DLPLLLENNHN = 0x38u;
    static constexpr ::std::size_t kField_MLDEGKEPEJB = 0x40u;
    static constexpr ::std::size_t kField_JFKAEFCAEGN = 0x48u;
    static constexpr ::std::size_t kField_JFMJJKDBCEC = 0x50u;
    static constexpr ::std::size_t kField_BMFPFMDJOMO = 0x54u;
    static constexpr ::std::size_t kField_BMKPADMOOCP = 0x58u;
    static constexpr ::std::size_t kField_AAFBCHNAKNJ = 0x5Cu;
    static constexpr ::std::size_t kField_AAPBHIJNEMM = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED031E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED02D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APPLKDBLEAG_TypeDefinitionIndex = 18934u;
#pragma pack(push, 1)
class APPLKDBLEAG : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* KHFBNGDEJGK; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::JMPLMDKPNDA*>* EECOOEBAPEB; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FateRinMonsterHitBoxOffsetEntry*>* KAKOEADOGFO; // 0x20
    ::System::String* HOHBFFNDIKF; // 0x28
    ::System::String* HCLJHPDOFKH; // 0x30
    ::Il2CppArray<::System::UInt32>* DLPLLLENNHN; // 0x38
    ::Il2CppArray<::RPG::GameCore::FateRinStageSpecifiedDeckEntry*>* MLDEGKEPEJB; // 0x40
    ::Il2CppArray<::System::UInt32>* JFKAEFCAEGN; // 0x48
    ::System::Single JFMJJKDBCEC; // 0x50
    ::System::UInt32 BMFPFMDJOMO; // 0x54
    ::System::Single BMKPADMOOCP; // 0x58
    ::System::UInt32 AAFBCHNAKNJ; // 0x5C
    ::System::UInt32 AAPBHIJNEMM; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED031E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPLKDBLEAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPLKDBLEAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::APPLKDBLEAG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED02D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::APPLKDBLEAG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APPLKDBLEAG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::APPLKDBLEAG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APPLKDBLEAG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APPLKDBLEAG) == 0x68, "APPLKDBLEAG size mismatch");
static_assert(offsetof(APPLKDBLEAG, KHFBNGDEJGK) == 0x10, "APPLKDBLEAG.KHFBNGDEJGK offset mismatch");
static_assert(offsetof(APPLKDBLEAG, EECOOEBAPEB) == 0x18, "APPLKDBLEAG.EECOOEBAPEB offset mismatch");
static_assert(offsetof(APPLKDBLEAG, KAKOEADOGFO) == 0x20, "APPLKDBLEAG.KAKOEADOGFO offset mismatch");
static_assert(offsetof(APPLKDBLEAG, HOHBFFNDIKF) == 0x28, "APPLKDBLEAG.HOHBFFNDIKF offset mismatch");
static_assert(offsetof(APPLKDBLEAG, HCLJHPDOFKH) == 0x30, "APPLKDBLEAG.HCLJHPDOFKH offset mismatch");
static_assert(offsetof(APPLKDBLEAG, DLPLLLENNHN) == 0x38, "APPLKDBLEAG.DLPLLLENNHN offset mismatch");
static_assert(offsetof(APPLKDBLEAG, MLDEGKEPEJB) == 0x40, "APPLKDBLEAG.MLDEGKEPEJB offset mismatch");
static_assert(offsetof(APPLKDBLEAG, JFKAEFCAEGN) == 0x48, "APPLKDBLEAG.JFKAEFCAEGN offset mismatch");
static_assert(offsetof(APPLKDBLEAG, JFMJJKDBCEC) == 0x50, "APPLKDBLEAG.JFMJJKDBCEC offset mismatch");
static_assert(offsetof(APPLKDBLEAG, BMFPFMDJOMO) == 0x54, "APPLKDBLEAG.BMFPFMDJOMO offset mismatch");
static_assert(offsetof(APPLKDBLEAG, BMKPADMOOCP) == 0x58, "APPLKDBLEAG.BMKPADMOOCP offset mismatch");
static_assert(offsetof(APPLKDBLEAG, AAFBCHNAKNJ) == 0x5C, "APPLKDBLEAG.AAFBCHNAKNJ offset mismatch");
static_assert(offsetof(APPLKDBLEAG, AAPBHIJNEMM) == 0x60, "APPLKDBLEAG.AAPBHIJNEMM offset mismatch");
UNITYSDK_DIAG_POP
