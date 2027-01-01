#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCardPileType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define APFIHNDDPIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED00E30)
#define APFIHNDDPIO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED00E00)
#define APFIHNDDPIO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED00E40)

namespace offsets {
struct APFIHNDDPIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20862u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKPEDJLLAIO = 0x18u;
    static constexpr ::std::size_t kField_LADICPOACOE = 0x20u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x28u;
    static constexpr ::std::size_t kField_DNCFBGANPCD = 0x30u;
    static constexpr ::std::size_t kField_IANCHJFBKFC = 0x38u;
    static constexpr ::std::size_t kField_LINNKILOOBC = 0x3Au;
    static constexpr ::std::size_t kField_ODPKFODJBBD = 0x3Bu;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED00E30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED00E00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED00E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APFIHNDDPIO_TypeDefinitionIndex = 20862u;
#pragma pack(push, 1)
class APFIHNDDPIO : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::UInt32>* LKPEDJLLAIO; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* LADICPOACOE; // 0x20
    ::RPG::GameCore::DynamicFloat* HCDEOKNIGKG; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* DNCFBGANPCD; // 0x30
    ::RPG::GameCore::FateRinCardPileType IANCHJFBKFC; // 0x38
    ::System::Boolean LINNKILOOBC; // 0x3A
    ::System::Boolean ODPKFODJBBD; // 0x3B
    ::System::UInt32 PHFMCACHFIJ; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED00E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFIHNDDPIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFIHNDDPIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::APFIHNDDPIO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED00E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::APFIHNDDPIO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFIHNDDPIO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::APFIHNDDPIO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFIHNDDPIO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::APFIHNDDPIO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED00E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::APFIHNDDPIO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFIHNDDPIO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::APFIHNDDPIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFIHNDDPIO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APFIHNDDPIO) == 0x40, "APFIHNDDPIO size mismatch");
static_assert(offsetof(APFIHNDDPIO, LKPEDJLLAIO) == 0x18, "APFIHNDDPIO.LKPEDJLLAIO offset mismatch");
static_assert(offsetof(APFIHNDDPIO, LADICPOACOE) == 0x20, "APFIHNDDPIO.LADICPOACOE offset mismatch");
static_assert(offsetof(APFIHNDDPIO, HCDEOKNIGKG) == 0x28, "APFIHNDDPIO.HCDEOKNIGKG offset mismatch");
static_assert(offsetof(APFIHNDDPIO, DNCFBGANPCD) == 0x30, "APFIHNDDPIO.DNCFBGANPCD offset mismatch");
static_assert(offsetof(APFIHNDDPIO, IANCHJFBKFC) == 0x38, "APFIHNDDPIO.IANCHJFBKFC offset mismatch");
static_assert(offsetof(APFIHNDDPIO, LINNKILOOBC) == 0x3A, "APFIHNDDPIO.LINNKILOOBC offset mismatch");
static_assert(offsetof(APFIHNDDPIO, ODPKFODJBBD) == 0x3B, "APFIHNDDPIO.ODPKFODJBBD offset mismatch");
static_assert(offsetof(APFIHNDDPIO, PHFMCACHFIJ) == 0x3C, "APFIHNDDPIO.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
