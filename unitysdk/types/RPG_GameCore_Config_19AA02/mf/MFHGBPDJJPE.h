#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElationTimeAtmosphereShowNumberType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElationTimeAtmosphereType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MFHGBPDJJPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1EBE50)
#define MFHGBPDJJPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1EBE10)
#define MFHGBPDJJPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1EBE60)

namespace offsets {
struct MFHGBPDJJPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23683u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x20u;
    static constexpr ::std::size_t kField_FGFILICHKOH = 0x21u;
    static constexpr ::std::size_t kField_CBFGKOPANAK = 0x24u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1EBE50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1EBE10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1EBE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFHGBPDJJPE_TypeDefinitionIndex = 23683u;
#pragma pack(push, 1)
class MFHGBPDJJPE : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::System::Boolean GNDCCBNILML; // 0x20
    ::System::Boolean FGFILICHKOH; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::GameCore::ElationTimeAtmosphereShowNumberType CBFGKOPANAK; // 0x24
    ::RPG::GameCore::ElationTimeAtmosphereType GMPGDEINODK; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1EBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHGBPDJJPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHGBPDJJPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MFHGBPDJJPE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1EBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MFHGBPDJJPE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHGBPDJJPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MFHGBPDJJPE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHGBPDJJPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MFHGBPDJJPE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1EBE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MFHGBPDJJPE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFHGBPDJJPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MFHGBPDJJPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFHGBPDJJPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFHGBPDJJPE) == 0x30, "MFHGBPDJJPE size mismatch");
static_assert(offsetof(MFHGBPDJJPE, HILNFHCPEAD) == 0x18, "MFHGBPDJJPE.HILNFHCPEAD offset mismatch");
static_assert(offsetof(MFHGBPDJJPE, GNDCCBNILML) == 0x20, "MFHGBPDJJPE.GNDCCBNILML offset mismatch");
static_assert(offsetof(MFHGBPDJJPE, FGFILICHKOH) == 0x21, "MFHGBPDJJPE.FGFILICHKOH offset mismatch");
static_assert(offsetof(MFHGBPDJJPE, CBFGKOPANAK) == 0x24, "MFHGBPDJJPE.CBFGKOPANAK offset mismatch");
static_assert(offsetof(MFHGBPDJJPE, GMPGDEINODK) == 0x28, "MFHGBPDJJPE.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
