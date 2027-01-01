#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatDiceRare.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatDiceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatDiceValidTurnType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IGKLKGGKAJO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF78B50)
#define IGKLKGGKAJO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF786B0)

namespace offsets {
struct IGKLKGGKAJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11621u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNHCABDPBGJ = 0x10u;
    static constexpr ::std::size_t kField_JPJGIPHPFCA = 0x18u;
    static constexpr ::std::size_t kField_PICNGJMJELF = 0x20u;
    static constexpr ::std::size_t kField_BDBHCLOLJBI = 0x28u;
    static constexpr ::std::size_t kField_ONEFJICFIJI = 0x30u;
    static constexpr ::std::size_t kField_DKFDAEFMFHJ = 0x34u;
    static constexpr ::std::size_t kField_ACAALPMLBFL = 0x38u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x3Cu;
    static constexpr ::std::size_t kField_HDCPODKFCAI = 0x40u;
    static constexpr ::std::size_t kField_PHLHIKNOAFC = 0x50u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF78B50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF786B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGKLKGGKAJO_TypeDefinitionIndex = 11621u;
#pragma pack(push, 1)
class IGKLKGGKAJO : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FNHCABDPBGJ; // 0x10
    ::Il2CppArray<::RPG::GameCore::DiceCombatDiceFunctionTag>* JPJGIPHPFCA; // 0x18
    ::Il2CppArray<::System::UInt32>* PICNGJMJELF; // 0x20
    ::System::String* BDBHCLOLJBI; // 0x28
    ::System::Boolean ONEFJICFIJI; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 DKFDAEFMFHJ; // 0x34
    ::RPG::GameCore::DiceCombatDiceRare ACAALPMLBFL; // 0x38
    ::RPG::GameCore::DiceCombatDiceType GMPGDEINODK; // 0x3C
    ::RPG::Client::TextID HDCPODKFCAI; // 0x40
    ::RPG::GameCore::DiceCombatDiceValidTurnType PHLHIKNOAFC; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID OENAMINOLLF; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF78B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGKLKGGKAJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGKLKGGKAJO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IGKLKGGKAJO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF786B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IGKLKGGKAJO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGKLKGGKAJO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IGKLKGGKAJO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGKLKGGKAJO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGKLKGGKAJO) == 0x68, "IGKLKGGKAJO size mismatch");
static_assert(offsetof(IGKLKGGKAJO, FNHCABDPBGJ) == 0x10, "IGKLKGGKAJO.FNHCABDPBGJ offset mismatch");
static_assert(offsetof(IGKLKGGKAJO, JPJGIPHPFCA) == 0x18, "IGKLKGGKAJO.JPJGIPHPFCA offset mismatch");
static_assert(offsetof(IGKLKGGKAJO, PICNGJMJELF) == 0x20, "IGKLKGGKAJO.PICNGJMJELF offset mismatch");
static_assert(offsetof(IGKLKGGKAJO, BDBHCLOLJBI) == 0x28, "IGKLKGGKAJO.BDBHCLOLJBI offset mismatch");
static_assert(offsetof(IGKLKGGKAJO, ONEFJICFIJI) == 0x30, "IGKLKGGKAJO.ONEFJICFIJI offset mismatch");
static_assert(offsetof(IGKLKGGKAJO, DKFDAEFMFHJ) == 0x34, "IGKLKGGKAJO.DKFDAEFMFHJ offset mismatch");
static_assert(offsetof(IGKLKGGKAJO, ACAALPMLBFL) == 0x38, "IGKLKGGKAJO.ACAALPMLBFL offset mismatch");
static_assert(offsetof(IGKLKGGKAJO, GMPGDEINODK) == 0x3C, "IGKLKGGKAJO.GMPGDEINODK offset mismatch");
static_assert(offsetof(IGKLKGGKAJO, HDCPODKFCAI) == 0x40, "IGKLKGGKAJO.HDCPODKFCAI offset mismatch");
static_assert(offsetof(IGKLKGGKAJO, PHLHIKNOAFC) == 0x50, "IGKLKGGKAJO.PHLHIKNOAFC offset mismatch");
static_assert(offsetof(IGKLKGGKAJO, OENAMINOLLF) == 0x58, "IGKLKGGKAJO.OENAMINOLLF offset mismatch");
UNITYSDK_DIAG_POP
