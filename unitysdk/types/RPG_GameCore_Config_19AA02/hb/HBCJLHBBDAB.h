#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define HBCJLHBBDAB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEE2F00)
#define HBCJLHBBDAB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEE2EC0)
#define HBCJLHBBDAB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEE3180)

namespace offsets {
struct HBCJLHBBDAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25283u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMMOOCJILEC = 0x18u;
    static constexpr ::std::size_t kField_DIPCHCFIPDB = 0x20u;
    static constexpr ::std::size_t kField_AANFIMJNOKA = 0x28u;
    static constexpr ::std::size_t kField_NBEEPDPFAHG = 0x30u;
    static constexpr ::std::size_t kField_FBIJGGIOLNO = 0x38u;
    static constexpr ::std::size_t kField_OCGINFHNEPF = 0x40u;
    static constexpr ::std::size_t kField_PINNPLKBABH = 0x48u;
    static constexpr ::std::size_t kField_IHLBHMNLJMN = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEE2F00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEE2EC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEE3180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBCJLHBBDAB_TypeDefinitionIndex = 25283u;
#pragma pack(push, 1)
class HBCJLHBBDAB : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* NMMOOCJILEC; // 0x18
    ::RPG::GameCore::DynamicFloat* DIPCHCFIPDB; // 0x20
    ::RPG::GameCore::DynamicFloat* AANFIMJNOKA; // 0x28
    ::RPG::GameCore::DynamicFloat* NBEEPDPFAHG; // 0x30
    ::RPG::GameCore::DynamicFloat* FBIJGGIOLNO; // 0x38
    ::RPG::GameCore::DynamicFloat* OCGINFHNEPF; // 0x40
    ::RPG::GameCore::DynamicFloat* PINNPLKBABH; // 0x48
    ::RPG::GameCore::DynamicFloat* IHLBHMNLJMN; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEE2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCJLHBBDAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCJLHBBDAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HBCJLHBBDAB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEE2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HBCJLHBBDAB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCJLHBBDAB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HBCJLHBBDAB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCJLHBBDAB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::HBCJLHBBDAB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEE3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HBCJLHBBDAB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBCJLHBBDAB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HBCJLHBBDAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBCJLHBBDAB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBCJLHBBDAB) == 0x58, "HBCJLHBBDAB size mismatch");
static_assert(offsetof(HBCJLHBBDAB, NMMOOCJILEC) == 0x18, "HBCJLHBBDAB.NMMOOCJILEC offset mismatch");
static_assert(offsetof(HBCJLHBBDAB, DIPCHCFIPDB) == 0x20, "HBCJLHBBDAB.DIPCHCFIPDB offset mismatch");
static_assert(offsetof(HBCJLHBBDAB, AANFIMJNOKA) == 0x28, "HBCJLHBBDAB.AANFIMJNOKA offset mismatch");
static_assert(offsetof(HBCJLHBBDAB, NBEEPDPFAHG) == 0x30, "HBCJLHBBDAB.NBEEPDPFAHG offset mismatch");
static_assert(offsetof(HBCJLHBBDAB, FBIJGGIOLNO) == 0x38, "HBCJLHBBDAB.FBIJGGIOLNO offset mismatch");
static_assert(offsetof(HBCJLHBBDAB, OCGINFHNEPF) == 0x40, "HBCJLHBBDAB.OCGINFHNEPF offset mismatch");
static_assert(offsetof(HBCJLHBBDAB, PINNPLKBABH) == 0x48, "HBCJLHBBDAB.PINNPLKBABH offset mismatch");
static_assert(offsetof(HBCJLHBBDAB, IHLBHMNLJMN) == 0x50, "HBCJLHBBDAB.IHLBHMNLJMN offset mismatch");
UNITYSDK_DIAG_POP
