#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameEntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NAELLAJBMAC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F28EAB0)
#define NAELLAJBMAC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F28EA80)
#define NAELLAJBMAC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F28EAC0)

namespace offsets {
struct NAELLAJBMAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22498u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMJKHCGCNKA = 0x18u;
    static constexpr ::std::size_t kField_HHMLELABBFN = 0x20u;
    static constexpr ::std::size_t kField_KFEHPOFIOOA = 0x28u;
    static constexpr ::std::size_t kField_EAMICGDAKCN = 0x30u;
    static constexpr ::std::size_t kField_NJNFNFCJHFJ = 0x34u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x38u;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F28EAB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F28EA80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F28EAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAELLAJBMAC_TypeDefinitionIndex = 22498u;
#pragma pack(push, 1)
class NAELLAJBMAC : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::ChenLingFesTargetConfig* GMJKHCGCNKA; // 0x18
    ::System::String* HHMLELABBFN; // 0x20
    ::System::String* KFEHPOFIOOA; // 0x28
    ::RPG::GameCore::LittleGameEntityType EAMICGDAKCN; // 0x30
    ::System::UInt32 NJNFNFCJHFJ; // 0x34
    ::RPG::GameCore::ChenLingFesTargetType HILNFHCPEAD; // 0x38
    ::System::UInt32 CMNOEFFFNPE; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F28EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAELLAJBMAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAELLAJBMAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NAELLAJBMAC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F28EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NAELLAJBMAC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAELLAJBMAC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NAELLAJBMAC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAELLAJBMAC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NAELLAJBMAC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F28EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NAELLAJBMAC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAELLAJBMAC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NAELLAJBMAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAELLAJBMAC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAELLAJBMAC) == 0x40, "NAELLAJBMAC size mismatch");
static_assert(offsetof(NAELLAJBMAC, GMJKHCGCNKA) == 0x18, "NAELLAJBMAC.GMJKHCGCNKA offset mismatch");
static_assert(offsetof(NAELLAJBMAC, HHMLELABBFN) == 0x20, "NAELLAJBMAC.HHMLELABBFN offset mismatch");
static_assert(offsetof(NAELLAJBMAC, KFEHPOFIOOA) == 0x28, "NAELLAJBMAC.KFEHPOFIOOA offset mismatch");
static_assert(offsetof(NAELLAJBMAC, EAMICGDAKCN) == 0x30, "NAELLAJBMAC.EAMICGDAKCN offset mismatch");
static_assert(offsetof(NAELLAJBMAC, NJNFNFCJHFJ) == 0x34, "NAELLAJBMAC.NJNFNFCJHFJ offset mismatch");
static_assert(offsetof(NAELLAJBMAC, HILNFHCPEAD) == 0x38, "NAELLAJBMAC.HILNFHCPEAD offset mismatch");
static_assert(offsetof(NAELLAJBMAC, CMNOEFFFNPE) == 0x3C, "NAELLAJBMAC.CMNOEFFFNPE offset mismatch");
UNITYSDK_DIAG_POP
