#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KFJJDAKNMAE_CTOR_OFFSET UNITYSDK_OFFSET(0xC333950)
#define KFJJDAKNMAE_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0xC332DD0)
#define KFJJDAKNMAE_LPFFLBDBEOO_OFFSET UNITYSDK_OFFSET(0xC3330E0)
#define KFJJDAKNMAE_LNFAHNBPJIM_OFFSET UNITYSDK_OFFSET(0xC333170)
#define KFJJDAKNMAE_MMEOMCINFOG_OFFSET UNITYSDK_OFFSET(0xC333320)
#define KFJJDAKNMAE_ELIKIPNJFOE_OFFSET UNITYSDK_OFFSET(0xC333440)
#define KFJJDAKNMAE_DOBANCMPCPD_OFFSET UNITYSDK_OFFSET(0xC333600)
#define KFJJDAKNMAE_CMOFLOLOMPB_OFFSET UNITYSDK_OFFSET(0xC3336B0)

namespace offsets {
struct KFJJDAKNMAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84093u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC333950u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0xC332DD0u;
    static constexpr ::std::uintptr_t kRva_LPFFLBDBEOO = 0xC3330E0u;
    static constexpr ::std::uintptr_t kRva_LNFAHNBPJIM = 0xC333170u;
    static constexpr ::std::uintptr_t kRva_MMEOMCINFOG = 0xC333320u;
    static constexpr ::std::uintptr_t kRva_ELIKIPNJFOE = 0xC333440u;
    static constexpr ::std::uintptr_t kRva_DOBANCMPCPD = 0xC333600u;
    static constexpr ::std::uintptr_t kRva_CMOFLOLOMPB = 0xC3336B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFJJDAKNMAE_TypeDefinitionIndex = 84093u;
#pragma pack(push, 1)
class KFJJDAKNMAE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC333950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFJJDAKNMAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFJJDAKNMAE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::RPG::GameCore::FixPoint (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0xC332DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::RPG::GameCore::FixPoint MNGGAOFNGIP(::ICLHCMBJDAN* a1, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFJJDAKNMAE_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFJJDAKNMAE_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LPFFLBDBEOO = ::RPG::GameCore::FixPoint (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityPixAirExcelValueGetterConfig*, const ::MethodInfo*);
    struct Hook_LPFFLBDBEOO { static constexpr ::std::uintptr_t rva = 0xC3330E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPFFLBDBEOO"; using Fn = Fn_LPFFLBDBEOO; };
    ::RPG::GameCore::FixPoint LPFFLBDBEOO(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityPixAirExcelValueGetterConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFJJDAKNMAE_LPFFLBDBEOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityPixAirExcelValueGetterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFJJDAKNMAE_LPFFLBDBEOO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNFAHNBPJIM = ::RPG::GameCore::FixPoint (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityValueGetterCalculateConfig*, const ::MethodInfo*);
    struct Hook_LNFAHNBPJIM { static constexpr ::std::uintptr_t rva = 0xC333170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNFAHNBPJIM"; using Fn = Fn_LNFAHNBPJIM; };
    ::RPG::GameCore::FixPoint LNFAHNBPJIM(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityValueGetterCalculateConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFJJDAKNMAE_LNFAHNBPJIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityValueGetterCalculateConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFJJDAKNMAE_LNFAHNBPJIM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MMEOMCINFOG = ::RPG::GameCore::FixPoint (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityValueGetterAttributeConfig*, const ::MethodInfo*);
    struct Hook_MMEOMCINFOG { static constexpr ::std::uintptr_t rva = 0xC333320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMEOMCINFOG"; using Fn = Fn_MMEOMCINFOG; };
    ::RPG::GameCore::FixPoint MMEOMCINFOG(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityValueGetterAttributeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFJJDAKNMAE_MMEOMCINFOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityValueGetterAttributeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFJJDAKNMAE_MMEOMCINFOG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ELIKIPNJFOE = ::RPG::GameCore::FixPoint (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityValueGetterSumAttributeConfig*, const ::MethodInfo*);
    struct Hook_ELIKIPNJFOE { static constexpr ::std::uintptr_t rva = 0xC333440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELIKIPNJFOE"; using Fn = Fn_ELIKIPNJFOE; };
    ::RPG::GameCore::FixPoint ELIKIPNJFOE(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityValueGetterSumAttributeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFJJDAKNMAE_ELIKIPNJFOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityValueGetterSumAttributeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFJJDAKNMAE_ELIKIPNJFOE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOBANCMPCPD = ::RPG::GameCore::FixPoint (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityValueGetterCompareConfig*, const ::MethodInfo*);
    struct Hook_DOBANCMPCPD { static constexpr ::std::uintptr_t rva = 0xC333600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOBANCMPCPD"; using Fn = Fn_DOBANCMPCPD; };
    ::RPG::GameCore::FixPoint DOBANCMPCPD(::ICLHCMBJDAN* a1, ::RPG::GameCore::LittleGameAbilityValueGetterCompareConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFJJDAKNMAE_DOBANCMPCPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::ICLHCMBJDAN*, ::RPG::GameCore::LittleGameAbilityValueGetterCompareConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFJJDAKNMAE_DOBANCMPCPD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CMOFLOLOMPB = ::RPG::GameCore::FixPoint (*)(void*, ::EPFHDFJPECH*, ::RPG::GameCore::LittleGameAbilityAttributeType, const ::MethodInfo*);
    struct Hook_CMOFLOLOMPB { static constexpr ::std::uintptr_t rva = 0xC3336B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMOFLOLOMPB"; using Fn = Fn_CMOFLOLOMPB; };
    ::RPG::GameCore::FixPoint CMOFLOLOMPB(::EPFHDFJPECH* a1, ::RPG::GameCore::LittleGameAbilityAttributeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFJJDAKNMAE_CMOFLOLOMPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::EPFHDFJPECH*, ::RPG::GameCore::LittleGameAbilityAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFJJDAKNMAE_CMOFLOLOMPB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFJJDAKNMAE) == 0x10, "KFJJDAKNMAE size mismatch");
UNITYSDK_DIAG_POP
