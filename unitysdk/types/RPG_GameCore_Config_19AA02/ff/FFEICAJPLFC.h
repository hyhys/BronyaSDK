#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DispelOrder.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnumStatusType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FFEICAJPLFC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE3C160)
#define FFEICAJPLFC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE3C120)
#define FFEICAJPLFC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE3C180)

namespace offsets {
struct FFEICAJPLFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25301u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCINJNJBNLJ = 0x18u;
    static constexpr ::std::size_t kField_DIFDKADNNDK = 0x20u;
    static constexpr ::std::size_t kField_KJDKAOPEMFF = 0x28u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x30u;
    static constexpr ::std::size_t kField_AGCFPAIEKPL = 0x38u;
    static constexpr ::std::size_t kField_HDCDMFMCGMJ = 0x39u;
    static constexpr ::std::size_t kField_EOAFKHDEJCO = 0x3Au;
    static constexpr ::std::size_t kField_KJIFOFPNLNN = 0x3Bu;
    static constexpr ::std::size_t kField_FLBGELFEBCK = 0x3Cu;
    static constexpr ::std::size_t kField_LMIODAHFGOA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE3C160u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE3C120u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE3C180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFEICAJPLFC_TypeDefinitionIndex = 25301u;
#pragma pack(push, 1)
class FFEICAJPLFC : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* GCINJNJBNLJ; // 0x18
    ::RPG::GameCore::DynamicFloat* DIFDKADNNDK; // 0x20
    ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>* KJDKAOPEMFF; // 0x28
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x30
    ::System::Boolean AGCFPAIEKPL; // 0x38
    ::System::Boolean HDCDMFMCGMJ; // 0x39
    ::System::Boolean EOAFKHDEJCO; // 0x3A
    ::System::Boolean KJIFOFPNLNN; // 0x3B
    ::RPG::GameCore::DispelOrder FLBGELFEBCK; // 0x3C
    ::RPG::GameCore::EnumStatusType LMIODAHFGOA; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE3C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFEICAJPLFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFEICAJPLFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FFEICAJPLFC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE3C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FFEICAJPLFC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFEICAJPLFC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FFEICAJPLFC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFEICAJPLFC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FFEICAJPLFC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE3C180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FFEICAJPLFC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFEICAJPLFC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FFEICAJPLFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFEICAJPLFC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFEICAJPLFC) == 0x48, "FFEICAJPLFC size mismatch");
static_assert(offsetof(FFEICAJPLFC, GCINJNJBNLJ) == 0x18, "FFEICAJPLFC.GCINJNJBNLJ offset mismatch");
static_assert(offsetof(FFEICAJPLFC, DIFDKADNNDK) == 0x20, "FFEICAJPLFC.DIFDKADNNDK offset mismatch");
static_assert(offsetof(FFEICAJPLFC, KJDKAOPEMFF) == 0x28, "FFEICAJPLFC.KJDKAOPEMFF offset mismatch");
static_assert(offsetof(FFEICAJPLFC, HILNFHCPEAD) == 0x30, "FFEICAJPLFC.HILNFHCPEAD offset mismatch");
static_assert(offsetof(FFEICAJPLFC, AGCFPAIEKPL) == 0x38, "FFEICAJPLFC.AGCFPAIEKPL offset mismatch");
static_assert(offsetof(FFEICAJPLFC, HDCDMFMCGMJ) == 0x39, "FFEICAJPLFC.HDCDMFMCGMJ offset mismatch");
static_assert(offsetof(FFEICAJPLFC, EOAFKHDEJCO) == 0x3A, "FFEICAJPLFC.EOAFKHDEJCO offset mismatch");
static_assert(offsetof(FFEICAJPLFC, KJIFOFPNLNN) == 0x3B, "FFEICAJPLFC.KJIFOFPNLNN offset mismatch");
static_assert(offsetof(FFEICAJPLFC, FLBGELFEBCK) == 0x3C, "FFEICAJPLFC.FLBGELFEBCK offset mismatch");
static_assert(offsetof(FFEICAJPLFC, LMIODAHFGOA) == 0x40, "FFEICAJPLFC.LMIODAHFGOA offset mismatch");
UNITYSDK_DIAG_POP
