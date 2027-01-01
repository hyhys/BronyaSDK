#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define HCCMAJJLHNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEEB4D0)
#define HCCMAJJLHNJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEEB490)
#define HCCMAJJLHNJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEEB4E0)

namespace offsets {
struct HCCMAJJLHNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22509u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGICBIIJMPH = 0x18u;
    static constexpr ::std::size_t kField_CCCCCCNNCJD = 0x20u;
    static constexpr ::std::size_t kField_NMMKDFFHOLL = 0x28u;
    static constexpr ::std::size_t kField_GMJKHCGCNKA = 0x30u;
    static constexpr ::std::size_t kField_KBEPAIAFLHL = 0x38u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x40u;
    static constexpr ::std::size_t kField_HCBMABMLFPG = 0x41u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x44u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x48u;
    static constexpr ::std::size_t kField_EAMICGDAKCN = 0x4Cu;
    static constexpr ::std::size_t kField_NJNFNFCJHFJ = 0x50u;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEEB4D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEEB490u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEEB4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCCMAJJLHNJ_TypeDefinitionIndex = 22509u;
#pragma pack(push, 1)
class HCCMAJJLHNJ : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::ChenLingFesDialogConfig* GGICBIIJMPH; // 0x18
    ::RPG::GameCore::ChenLingFesToastConfig* CCCCCCNNCJD; // 0x20
    ::System::String* NMMKDFFHOLL; // 0x28
    ::RPG::GameCore::ChenLingFesTargetConfig* GMJKHCGCNKA; // 0x30
    ::System::String* KBEPAIAFLHL; // 0x38
    ::System::Boolean GNDCCBNILML; // 0x40
    ::System::Boolean HCBMABMLFPG; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::RPG::GameCore::ChenLingFesTargetType HILNFHCPEAD; // 0x44
    ::System::Single IEHPFADHJFD; // 0x48
    ::RPG::GameCore::LittleGameEntityType EAMICGDAKCN; // 0x4C
    ::System::UInt32 NJNFNFCJHFJ; // 0x50
    ::System::UInt32 CMNOEFFFNPE; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEEB4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCMAJJLHNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCMAJJLHNJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HCCMAJJLHNJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEEB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HCCMAJJLHNJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCMAJJLHNJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HCCMAJJLHNJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCMAJJLHNJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::HCCMAJJLHNJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEEB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HCCMAJJLHNJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCCMAJJLHNJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HCCMAJJLHNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCCMAJJLHNJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCCMAJJLHNJ) == 0x58, "HCCMAJJLHNJ size mismatch");
static_assert(offsetof(HCCMAJJLHNJ, GGICBIIJMPH) == 0x18, "HCCMAJJLHNJ.GGICBIIJMPH offset mismatch");
static_assert(offsetof(HCCMAJJLHNJ, CCCCCCNNCJD) == 0x20, "HCCMAJJLHNJ.CCCCCCNNCJD offset mismatch");
static_assert(offsetof(HCCMAJJLHNJ, NMMKDFFHOLL) == 0x28, "HCCMAJJLHNJ.NMMKDFFHOLL offset mismatch");
static_assert(offsetof(HCCMAJJLHNJ, GMJKHCGCNKA) == 0x30, "HCCMAJJLHNJ.GMJKHCGCNKA offset mismatch");
static_assert(offsetof(HCCMAJJLHNJ, KBEPAIAFLHL) == 0x38, "HCCMAJJLHNJ.KBEPAIAFLHL offset mismatch");
static_assert(offsetof(HCCMAJJLHNJ, GNDCCBNILML) == 0x40, "HCCMAJJLHNJ.GNDCCBNILML offset mismatch");
static_assert(offsetof(HCCMAJJLHNJ, HCBMABMLFPG) == 0x41, "HCCMAJJLHNJ.HCBMABMLFPG offset mismatch");
static_assert(offsetof(HCCMAJJLHNJ, HILNFHCPEAD) == 0x44, "HCCMAJJLHNJ.HILNFHCPEAD offset mismatch");
static_assert(offsetof(HCCMAJJLHNJ, IEHPFADHJFD) == 0x48, "HCCMAJJLHNJ.IEHPFADHJFD offset mismatch");
static_assert(offsetof(HCCMAJJLHNJ, EAMICGDAKCN) == 0x4C, "HCCMAJJLHNJ.EAMICGDAKCN offset mismatch");
static_assert(offsetof(HCCMAJJLHNJ, NJNFNFCJHFJ) == 0x50, "HCCMAJJLHNJ.NJNFNFCJHFJ offset mismatch");
static_assert(offsetof(HCCMAJJLHNJ, CMNOEFFFNPE) == 0x54, "HCCMAJJLHNJ.CMNOEFFFNPE offset mismatch");
UNITYSDK_DIAG_POP
