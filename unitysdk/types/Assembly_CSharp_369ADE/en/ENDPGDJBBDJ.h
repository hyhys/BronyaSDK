#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ENDPGDJBBDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F7EA80)
#define ENDPGDJBBDJ_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0x16F7DAD0)
#define ENDPGDJBBDJ_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0x16F7DCE0)
#define ENDPGDJBBDJ_KCKGCEBBCIE_OFFSET UNITYSDK_OFFSET(0x16F7DEA0)
#define ENDPGDJBBDJ_DIIJDOKAPDP_OFFSET UNITYSDK_OFFSET(0x16F7DFB0)
#define ENDPGDJBBDJ_CBADGOFINON_OFFSET UNITYSDK_OFFSET(0x16F7E110)
#define ENDPGDJBBDJ_LLEBHGCCHIJ_OFFSET UNITYSDK_OFFSET(0x16F7E260)
#define ENDPGDJBBDJ_LLEBHGCCHIJ_OFFSET_2 UNITYSDK_OFFSET(0x16F7E3B0)
#define ENDPGDJBBDJ_PFJOJBGLCFI_OFFSET UNITYSDK_OFFSET(0x16F7E6D0)
#define ENDPGDJBBDJ_JILLHLKDLOO_OFFSET UNITYSDK_OFFSET(0x16F7E9F0)

namespace offsets {
struct ENDPGDJBBDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56569u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDGPKJKENEP = 0x10u;
    static constexpr ::std::size_t kField_JHCCMCMJDJH = 0x18u;
    static constexpr ::std::size_t kField_EIACMBIHMEH = 0x20u;
    static constexpr ::std::size_t kField_LKFNHKOEOFJ = 0x28u;
    static constexpr ::std::size_t kField_BHJDJDPLCLP = 0x30u;
    static constexpr ::std::size_t kField_CNHMBFIHLPC = 0x38u;
    static constexpr ::std::size_t kField_MBOBGNPLLOO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F7EA80u;
    static constexpr ::std::uintptr_t kRva_FHLALJENMHB = 0x16F7DAD0u;
    static constexpr ::std::uintptr_t kRva_BJPFKNECHPL = 0x16F7DCE0u;
    static constexpr ::std::uintptr_t kRva_KCKGCEBBCIE = 0x16F7DEA0u;
    static constexpr int kSlot_KCKGCEBBCIE = 4;
    static constexpr ::std::uintptr_t kRva_DIIJDOKAPDP = 0x16F7DFB0u;
    static constexpr ::std::uintptr_t kRva_CBADGOFINON = 0x16F7E110u;
    static constexpr ::std::uintptr_t kRva_LLEBHGCCHIJ = 0x16F7E260u;
    static constexpr ::std::uintptr_t kRva_LLEBHGCCHIJ_2 = 0x16F7E3B0u;
    static constexpr ::std::uintptr_t kRva_PFJOJBGLCFI = 0x16F7E6D0u;
    static constexpr ::std::uintptr_t kRva_JILLHLKDLOO = 0x16F7E9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENDPGDJBBDJ_TypeDefinitionIndex = 56569u;
#pragma pack(push, 1)
class ENDPGDJBBDJ : public ::Il2CppObject {
public:
    ::ILMMNCLCDIM* BDGPKJKENEP; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::TeamType, ::NJPCMMKOAJE*>* JHCCMCMJDJH; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::PCMHEPFFIMO*>* EIACMBIHMEH; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::EFCJBICDJFG*>* LKFNHKOEOFJ; // 0x28
    ::RPG::GameCore::RtBattleMode* BHJDJDPLCLP; // 0x30
    ::RPG::GameCore::FixPoint CNHMBFIHLPC; // 0x38
    ::System::Boolean MBOBGNPLLOO; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F7EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDPGDJBBDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDPGDJBBDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHLALJENMHB = ::System::Void (*)(void*, ::RPG::GameCore::RtBattleMode*, const ::MethodInfo*);
    struct Hook_FHLALJENMHB { static constexpr ::std::uintptr_t rva = 0x16F7DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLALJENMHB"; using Fn = Fn_FHLALJENMHB; };
    ::System::Void FHLALJENMHB(::RPG::GameCore::RtBattleMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDPGDJBBDJ_FHLALJENMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtBattleMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDPGDJBBDJ_FHLALJENMHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJPFKNECHPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJPFKNECHPL { static constexpr ::std::uintptr_t rva = 0x16F7DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPFKNECHPL"; using Fn = Fn_BJPFKNECHPL; };
    ::System::Void BJPFKNECHPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDPGDJBBDJ_BJPFKNECHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDPGDJBBDJ_BJPFKNECHPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCKGCEBBCIE = ::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*);
    struct Hook_KCKGCEBBCIE { static constexpr ::std::uintptr_t rva = 0x16F7DEA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KCKGCEBBCIE"; using Fn = Fn_KCKGCEBBCIE; };
    ::System::Void KCKGCEBBCIE(::MJNGFEGNCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDPGDJBBDJ_KCKGCEBBCIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDPGDJBBDJ_KCKGCEBBCIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KCKGCEBBCIE(::MJNGFEGNCOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DIIJDOKAPDP = ::NJPCMMKOAJE* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook_DIIJDOKAPDP { static constexpr ::std::uintptr_t rva = 0x16F7DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIIJDOKAPDP"; using Fn = Fn_DIIJDOKAPDP; };
    ::NJPCMMKOAJE* DIIJDOKAPDP(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDPGDJBBDJ_DIIJDOKAPDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJPCMMKOAJE* (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDPGDJBBDJ_DIIJDOKAPDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBADGOFINON = ::PCMHEPFFIMO* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CBADGOFINON { static constexpr ::std::uintptr_t rva = 0x16F7E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBADGOFINON"; using Fn = Fn_CBADGOFINON; };
    ::PCMHEPFFIMO* CBADGOFINON(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDPGDJBBDJ_CBADGOFINON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCMHEPFFIMO* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDPGDJBBDJ_CBADGOFINON_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LLEBHGCCHIJ = ::EFCJBICDJFG* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LLEBHGCCHIJ { static constexpr ::std::uintptr_t rva = 0x16F7E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLEBHGCCHIJ"; using Fn = Fn_LLEBHGCCHIJ; };
    ::EFCJBICDJFG* LLEBHGCCHIJ(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDPGDJBBDJ_LLEBHGCCHIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFCJBICDJFG* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDPGDJBBDJ_LLEBHGCCHIJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LLEBHGCCHIJ_2 = ::EFCJBICDJFG* (*)(void*, ::RPG::GameCore::TaskContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LLEBHGCCHIJ_2 { static constexpr ::std::uintptr_t rva = 0x16F7E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLEBHGCCHIJ"; using Fn = Fn_LLEBHGCCHIJ_2; };
    ::EFCJBICDJFG* LLEBHGCCHIJ_2(::RPG::GameCore::TaskContext* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDPGDJBBDJ_LLEBHGCCHIJ_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFCJBICDJFG* (*)(void*, ::RPG::GameCore::TaskContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDPGDJBBDJ_LLEBHGCCHIJ_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PFJOJBGLCFI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_PFJOJBGLCFI { static constexpr ::std::uintptr_t rva = 0x16F7E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFJOJBGLCFI"; using Fn = Fn_PFJOJBGLCFI; };
    ::System::Void PFJOJBGLCFI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDPGDJBBDJ_PFJOJBGLCFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDPGDJBBDJ_PFJOJBGLCFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JILLHLKDLOO = ::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JILLHLKDLOO { static constexpr ::std::uintptr_t rva = 0x16F7E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JILLHLKDLOO"; using Fn = Fn_JILLHLKDLOO; };
    static ::System::UInt32 JILLHLKDLOO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDPGDJBBDJ_JILLHLKDLOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDPGDJBBDJ_JILLHLKDLOO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENDPGDJBBDJ) == 0x48, "ENDPGDJBBDJ size mismatch");
static_assert(offsetof(ENDPGDJBBDJ, BDGPKJKENEP) == 0x10, "ENDPGDJBBDJ.BDGPKJKENEP offset mismatch");
static_assert(offsetof(ENDPGDJBBDJ, JHCCMCMJDJH) == 0x18, "ENDPGDJBBDJ.JHCCMCMJDJH offset mismatch");
static_assert(offsetof(ENDPGDJBBDJ, EIACMBIHMEH) == 0x20, "ENDPGDJBBDJ.EIACMBIHMEH offset mismatch");
static_assert(offsetof(ENDPGDJBBDJ, LKFNHKOEOFJ) == 0x28, "ENDPGDJBBDJ.LKFNHKOEOFJ offset mismatch");
static_assert(offsetof(ENDPGDJBBDJ, BHJDJDPLCLP) == 0x30, "ENDPGDJBBDJ.BHJDJDPLCLP offset mismatch");
static_assert(offsetof(ENDPGDJBBDJ, CNHMBFIHLPC) == 0x38, "ENDPGDJBBDJ.CNHMBFIHLPC offset mismatch");
static_assert(offsetof(ENDPGDJBBDJ, MBOBGNPLLOO) == 0x40, "ENDPGDJBBDJ.MBOBGNPLLOO offset mismatch");
UNITYSDK_DIAG_POP
