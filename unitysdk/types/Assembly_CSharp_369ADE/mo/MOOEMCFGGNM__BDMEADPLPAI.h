#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MOOEMCFGGNM_BDMEADPLPAI_CTOR_OFFSET UNITYSDK_OFFSET(0xCA92EE0)
#define MOOEMCFGGNM_BDMEADPLPAI_CNHHOBCEHGB_OFFSET UNITYSDK_OFFSET(0xCA92CB0)
#define MOOEMCFGGNM_BDMEADPLPAI_OLNFALCHJKB_OFFSET UNITYSDK_OFFSET(0xCA92E10)

namespace offsets {
struct MOOEMCFGGNM__BDMEADPLPAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58423u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPGFCIEAJKG = 0x10u;
    static constexpr ::std::size_t kField_PBJFNFPPJEI = 0x18u;
    static constexpr ::std::size_t kField_DGDEGJPPFLK = 0x20u;
    static constexpr ::std::size_t kField_LDFEJAAOLKB = 0x28u;
    static constexpr ::std::size_t kField_ILGNCEELEJJ = 0x2Cu;
    static constexpr ::std::size_t kField_LHPPOCJCPIA = 0x30u;
    static constexpr ::std::size_t kField_ENBFEFCDLAH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA92EE0u;
    static constexpr ::std::uintptr_t kRva_CNHHOBCEHGB = 0xCA92CB0u;
    static constexpr ::std::uintptr_t kRva_OLNFALCHJKB = 0xCA92E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOOEMCFGGNM__BDMEADPLPAI_TypeDefinitionIndex = 58423u;
#pragma pack(push, 1)
class MOOEMCFGGNM__BDMEADPLPAI : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::EvolveGearConfig*>* BPGFCIEAJKG; // 0x10
    ::RPG::GameCore::FixPoint PBJFNFPPJEI; // 0x18
    ::RPG::GameCore::FixPoint DGDEGJPPFLK; // 0x20
    ::System::UInt32 LDFEJAAOLKB; // 0x28
    ::System::UInt32 ILGNCEELEJJ; // 0x2C
    ::RPG::GameCore::FixPoint LHPPOCJCPIA; // 0x30
    ::RPG::GameCore::FixPoint ENBFEFCDLAH; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA92EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOOEMCFGGNM_BDMEADPLPAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOOEMCFGGNM_BDMEADPLPAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNHHOBCEHGB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CNHHOBCEHGB { static constexpr ::std::uintptr_t rva = 0xCA92CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNHHOBCEHGB"; using Fn = Fn_CNHHOBCEHGB; };
    ::System::UInt32 CNHHOBCEHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOOEMCFGGNM_BDMEADPLPAI_CNHHOBCEHGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOOEMCFGGNM_BDMEADPLPAI_CNHHOBCEHGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLNFALCHJKB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OLNFALCHJKB { static constexpr ::std::uintptr_t rva = 0xCA92E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLNFALCHJKB"; using Fn = Fn_OLNFALCHJKB; };
    ::System::Single OLNFALCHJKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOOEMCFGGNM_BDMEADPLPAI_OLNFALCHJKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOOEMCFGGNM_BDMEADPLPAI_OLNFALCHJKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOOEMCFGGNM__BDMEADPLPAI) == 0x40, "MOOEMCFGGNM__BDMEADPLPAI size mismatch");
static_assert(offsetof(MOOEMCFGGNM__BDMEADPLPAI, BPGFCIEAJKG) == 0x10, "MOOEMCFGGNM__BDMEADPLPAI.BPGFCIEAJKG offset mismatch");
static_assert(offsetof(MOOEMCFGGNM__BDMEADPLPAI, PBJFNFPPJEI) == 0x18, "MOOEMCFGGNM__BDMEADPLPAI.PBJFNFPPJEI offset mismatch");
static_assert(offsetof(MOOEMCFGGNM__BDMEADPLPAI, DGDEGJPPFLK) == 0x20, "MOOEMCFGGNM__BDMEADPLPAI.DGDEGJPPFLK offset mismatch");
static_assert(offsetof(MOOEMCFGGNM__BDMEADPLPAI, LDFEJAAOLKB) == 0x28, "MOOEMCFGGNM__BDMEADPLPAI.LDFEJAAOLKB offset mismatch");
static_assert(offsetof(MOOEMCFGGNM__BDMEADPLPAI, ILGNCEELEJJ) == 0x2C, "MOOEMCFGGNM__BDMEADPLPAI.ILGNCEELEJJ offset mismatch");
static_assert(offsetof(MOOEMCFGGNM__BDMEADPLPAI, LHPPOCJCPIA) == 0x30, "MOOEMCFGGNM__BDMEADPLPAI.LHPPOCJCPIA offset mismatch");
static_assert(offsetof(MOOEMCFGGNM__BDMEADPLPAI, ENBFEFCDLAH) == 0x38, "MOOEMCFGGNM__BDMEADPLPAI.ENBFEFCDLAH offset mismatch");
UNITYSDK_DIAG_POP
