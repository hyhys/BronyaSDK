#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCIOPOENLKH_CTOR_OFFSET UNITYSDK_OFFSET(0xD118550)
#define PCIOPOENLKH_CCTOR_OFFSET UNITYSDK_OFFSET(0xD1185B0)
#define PCIOPOENLKH_FGENHMAEACK_OFFSET UNITYSDK_OFFSET(0xD116EC0)
#define PCIOPOENLKH_EHMHKEJIHCB_OFFSET UNITYSDK_OFFSET(0xD116F50)
#define PCIOPOENLKH_HFPGNPOPEDC_OFFSET UNITYSDK_OFFSET(0xD1175A0)
#define PCIOPOENLKH_CPJBOIAABOC_OFFSET UNITYSDK_OFFSET(0xD117E70)
#define PCIOPOENLKH_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD118500)
#define PCIOPOENLKH_EOAGNGPLECL_OFFSET UNITYSDK_OFFSET(0xD117260)
#define PCIOPOENLKH_LBBDMJFAENP_OFFSET UNITYSDK_OFFSET(0xD117400)
#define PCIOPOENLKH_BFFNDJAKKKP_OFFSET UNITYSDK_OFFSET(0xD1177B0)
#define PCIOPOENLKH_KNMKABAHANI_OFFSET UNITYSDK_OFFSET(0xD117BA0)
#define PCIOPOENLKH_KJAEOCDLNDL_OFFSET UNITYSDK_OFFSET(0xD118200)

namespace offsets {
struct PCIOPOENLKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64036u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMEHDJIAAOF = 0x10u;
    static constexpr ::std::size_t kField_NAOBEKKJEAI = 0x18u;
    static constexpr ::std::size_t kField_MCAKBCOEMNK = 0x20u;
    static constexpr ::std::uint32_t kStatic_LBOPBOPGLKH = 0x77680u;
    static constexpr ::std::uint32_t kStatic_JGGFEMKMIFN = 0x77688u;
    static constexpr ::std::uint32_t kStatic_BMFCPIOJLPM = 0x77690u;
    static constexpr ::std::uint32_t kStatic_GBMCOPHGNLH = 0x77698u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD118550u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD1185B0u;
    static constexpr ::std::uintptr_t kRva_FGENHMAEACK = 0xD116EC0u;
    static constexpr ::std::uintptr_t kRva_EHMHKEJIHCB = 0xD116F50u;
    static constexpr ::std::uintptr_t kRva_HFPGNPOPEDC = 0xD1175A0u;
    static constexpr ::std::uintptr_t kRva_CPJBOIAABOC = 0xD117E70u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xD118500u;
    static constexpr ::std::uintptr_t kRva_EOAGNGPLECL = 0xD117260u;
    static constexpr ::std::uintptr_t kRva_LBBDMJFAENP = 0xD117400u;
    static constexpr ::std::uintptr_t kRva_BFFNDJAKKKP = 0xD1177B0u;
    static constexpr ::std::uintptr_t kRva_KNMKABAHANI = 0xD117BA0u;
    static constexpr ::std::uintptr_t kRva_KJAEOCDLNDL = 0xD118200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCIOPOENLKH_TypeDefinitionIndex = 64036u;
#pragma pack(push, 1)
class PCIOPOENLKH : public ::Il2CppObject {
public:
    ::RPG::Client::ClockParkEffectResult* DMEHDJIAAOF; // 0x10
    ::Il2CppList<::RPG::Client::ClockParkActionDataItem*>* NAOBEKKJEAI; // 0x18
    ::RPG::Client::ClockParkEffectResult* MCAKBCOEMNK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ClockParkEffectResult** StaticGet_LBOPBOPGLKH() noexcept {
        return reinterpret_cast<::RPG::Client::ClockParkEffectResult**>(::Il2CppClass::GetStaticFieldFromIndex(PCIOPOENLKH_TypeDefinitionIndex, 0x77680u));
    }
    [[nodiscard]] static ::RPG::Client::ClockParkEffectResult** StaticGet_JGGFEMKMIFN() noexcept {
        return reinterpret_cast<::RPG::Client::ClockParkEffectResult**>(::Il2CppClass::GetStaticFieldFromIndex(PCIOPOENLKH_TypeDefinitionIndex, 0x77688u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BMFCPIOJLPM() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PCIOPOENLKH_TypeDefinitionIndex, 0x77690u));
    }
    [[nodiscard]] static ::RPG::Client::ClockParkEffectResult** StaticGet_GBMCOPHGNLH() noexcept {
        return reinterpret_cast<::RPG::Client::ClockParkEffectResult**>(::Il2CppClass::GetStaticFieldFromIndex(PCIOPOENLKH_TypeDefinitionIndex, 0x77698u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD118550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIOPOENLKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIOPOENLKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD1185B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIOPOENLKH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIOPOENLKH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FGENHMAEACK = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FGENHMAEACK { static constexpr ::std::uintptr_t rva = 0xD116EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGENHMAEACK"; using Fn = Fn_FGENHMAEACK; };
    static ::System::Void FGENHMAEACK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIOPOENLKH_FGENHMAEACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIOPOENLKH_FGENHMAEACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHMHKEJIHCB = ::System::Void (*)(void*, ::RPG::Client::ClockParkCardInfo*, const ::MethodInfo*);
    struct Hook_EHMHKEJIHCB { static constexpr ::std::uintptr_t rva = 0xD116F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHMHKEJIHCB"; using Fn = Fn_EHMHKEJIHCB; };
    ::System::Void EHMHKEJIHCB(::RPG::Client::ClockParkCardInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIOPOENLKH_EHMHKEJIHCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkCardInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIOPOENLKH_EHMHKEJIHCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFPGNPOPEDC = ::System::Void (*)(void*, ::RPG::Client::ClockParkAttributeInfo*, ::RPG::Client::ClockParkBuffInfo*, const ::MethodInfo*);
    struct Hook_HFPGNPOPEDC { static constexpr ::std::uintptr_t rva = 0xD1175A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFPGNPOPEDC"; using Fn = Fn_HFPGNPOPEDC; };
    ::System::Void HFPGNPOPEDC(::RPG::Client::ClockParkAttributeInfo* a1, ::RPG::Client::ClockParkBuffInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIOPOENLKH_HFPGNPOPEDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkAttributeInfo*, ::RPG::Client::ClockParkBuffInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIOPOENLKH_HFPGNPOPEDC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CPJBOIAABOC = ::System::Void (*)(void*, ::RPG::Client::ClockParkCardItem*, ::RPG::Client::ClockParkEffectResult**, ::RPG::Client::ClockParkEffectResult**, ::Il2CppList<::RPG::Client::ClockParkActionDataItem*>*, ::RPG::Client::ClockParkAttributeInfo*, ::RPG::Client::ClockParkBuffInfo*, const ::MethodInfo*);
    struct Hook_CPJBOIAABOC { static constexpr ::std::uintptr_t rva = 0xD117E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPJBOIAABOC"; using Fn = Fn_CPJBOIAABOC; };
    ::System::Void CPJBOIAABOC(::RPG::Client::ClockParkCardItem* a1, ::RPG::Client::ClockParkEffectResult** a2, ::RPG::Client::ClockParkEffectResult** a3, ::Il2CppList<::RPG::Client::ClockParkActionDataItem*>* a4, ::RPG::Client::ClockParkAttributeInfo* a5, ::RPG::Client::ClockParkBuffInfo* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIOPOENLKH_CPJBOIAABOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkCardItem*, ::RPG::Client::ClockParkEffectResult**, ::RPG::Client::ClockParkEffectResult**, ::Il2CppList<::RPG::Client::ClockParkActionDataItem*>*, ::RPG::Client::ClockParkAttributeInfo*, ::RPG::Client::ClockParkBuffInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIOPOENLKH_CPJBOIAABOC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xD118500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIOPOENLKH_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIOPOENLKH_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOAGNGPLECL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOAGNGPLECL { static constexpr ::std::uintptr_t rva = 0xD117260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOAGNGPLECL"; using Fn = Fn_EOAGNGPLECL; };
    ::System::Void EOAGNGPLECL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIOPOENLKH_EOAGNGPLECL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIOPOENLKH_EOAGNGPLECL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBBDMJFAENP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBBDMJFAENP { static constexpr ::std::uintptr_t rva = 0xD117400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBBDMJFAENP"; using Fn = Fn_LBBDMJFAENP; };
    ::System::Void LBBDMJFAENP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIOPOENLKH_LBBDMJFAENP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIOPOENLKH_LBBDMJFAENP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFFNDJAKKKP = ::RPG::Client::ClockParkEffectResult* (*)(void*, ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>*, ::RPG::Client::ClockParkBuffInfo*, const ::MethodInfo*);
    struct Hook_BFFNDJAKKKP { static constexpr ::std::uintptr_t rva = 0xD1177B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFFNDJAKKKP"; using Fn = Fn_BFFNDJAKKKP; };
    ::RPG::Client::ClockParkEffectResult* BFFNDJAKKKP(::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* a1, ::RPG::Client::ClockParkBuffInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIOPOENLKH_BFFNDJAKKKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkEffectResult* (*)(void*, ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>*, ::RPG::Client::ClockParkBuffInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIOPOENLKH_BFFNDJAKKKP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNMKABAHANI = ::System::Void (*)(void*, ::RPG::Client::ClockParkEffectResult*, ::RPG::Client::ClockParkAttributeInfo*, const ::MethodInfo*);
    struct Hook_KNMKABAHANI { static constexpr ::std::uintptr_t rva = 0xD117BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNMKABAHANI"; using Fn = Fn_KNMKABAHANI; };
    ::System::Void KNMKABAHANI(::RPG::Client::ClockParkEffectResult* a1, ::RPG::Client::ClockParkAttributeInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIOPOENLKH_KNMKABAHANI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkEffectResult*, ::RPG::Client::ClockParkAttributeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIOPOENLKH_KNMKABAHANI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KJAEOCDLNDL = ::System::Void (*)(void*, ::RPG::Client::ClockParkEffectResult*, ::RPG::Client::ClockParkEffectResult*, ::RPG::Client::ClockParkAttributeInfo*, const ::MethodInfo*);
    struct Hook_KJAEOCDLNDL { static constexpr ::std::uintptr_t rva = 0xD118200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJAEOCDLNDL"; using Fn = Fn_KJAEOCDLNDL; };
    ::System::Void KJAEOCDLNDL(::RPG::Client::ClockParkEffectResult* a1, ::RPG::Client::ClockParkEffectResult* a2, ::RPG::Client::ClockParkAttributeInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIOPOENLKH_KJAEOCDLNDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkEffectResult*, ::RPG::Client::ClockParkEffectResult*, ::RPG::Client::ClockParkAttributeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIOPOENLKH_KJAEOCDLNDL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCIOPOENLKH) == 0x28, "PCIOPOENLKH size mismatch");
static_assert(offsetof(PCIOPOENLKH, DMEHDJIAAOF) == 0x10, "PCIOPOENLKH.DMEHDJIAAOF offset mismatch");
static_assert(offsetof(PCIOPOENLKH, NAOBEKKJEAI) == 0x18, "PCIOPOENLKH.NAOBEKKJEAI offset mismatch");
static_assert(offsetof(PCIOPOENLKH, MCAKBCOEMNK) == 0x20, "PCIOPOENLKH.MCAKBCOEMNK offset mismatch");
UNITYSDK_DIAG_POP
