#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/or/OrbitTargetPosType.h"

#define BHELCIBGKGA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F80DC10)
#define BHELCIBGKGA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F80D820)

namespace offsets {
struct BHELCIBGKGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23933u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x10u;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x18u;
    static constexpr ::std::size_t kField_IKMMBBLANIC = 0x20u;
    static constexpr ::std::size_t kField_HBAMPJPOOLM = 0x28u;
    static constexpr ::std::size_t kField_NHJNGNINNIL = 0x30u;
    static constexpr ::std::size_t kField_DBFCBDAFGAP = 0x38u;
    static constexpr ::std::size_t kField_ILCCOJAOAFO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F80DC10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F80D820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHELCIBGKGA_TypeDefinitionIndex = 23933u;
#pragma pack(push, 1)
class BHELCIBGKGA : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* IDKONBFPBLH; // 0x10
    ::RPG::GameCore::DynamicFloat* NEMDKBKDFDN; // 0x18
    ::RPG::GameCore::DynamicFloat* IKMMBBLANIC; // 0x20
    ::RPG::GameCore::DynamicFloat* HBAMPJPOOLM; // 0x28
    ::RPG::GameCore::DynamicFloat* NHJNGNINNIL; // 0x30
    ::RPG::GameCore::DynamicFloat* DBFCBDAFGAP; // 0x38
    ::RPG::GameCore::OrbitTargetPosType ILCCOJAOAFO; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F80DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHELCIBGKGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHELCIBGKGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BHELCIBGKGA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F80D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BHELCIBGKGA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHELCIBGKGA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BHELCIBGKGA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHELCIBGKGA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHELCIBGKGA) == 0x48, "BHELCIBGKGA size mismatch");
static_assert(offsetof(BHELCIBGKGA, IDKONBFPBLH) == 0x10, "BHELCIBGKGA.IDKONBFPBLH offset mismatch");
static_assert(offsetof(BHELCIBGKGA, NEMDKBKDFDN) == 0x18, "BHELCIBGKGA.NEMDKBKDFDN offset mismatch");
static_assert(offsetof(BHELCIBGKGA, IKMMBBLANIC) == 0x20, "BHELCIBGKGA.IKMMBBLANIC offset mismatch");
static_assert(offsetof(BHELCIBGKGA, HBAMPJPOOLM) == 0x28, "BHELCIBGKGA.HBAMPJPOOLM offset mismatch");
static_assert(offsetof(BHELCIBGKGA, NHJNGNINNIL) == 0x30, "BHELCIBGKGA.NHJNGNINNIL offset mismatch");
static_assert(offsetof(BHELCIBGKGA, DBFCBDAFGAP) == 0x38, "BHELCIBGKGA.DBFCBDAFGAP offset mismatch");
static_assert(offsetof(BHELCIBGKGA, ILCCOJAOAFO) == 0x40, "BHELCIBGKGA.ILCCOJAOAFO offset mismatch");
UNITYSDK_DIAG_POP
