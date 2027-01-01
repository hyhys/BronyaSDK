#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJCFEMICJHI_CTOR_OFFSET UNITYSDK_OFFSET(0x177CF380)
#define HJCFEMICJHI_OALPEFEJIJN_OFFSET UNITYSDK_OFFSET(0x177CF3F0)
#define HJCFEMICJHI_AHMDGKINKML_OFFSET UNITYSDK_OFFSET(0x177CF4E0)
#define HJCFEMICJHI_PGALHCIDLHC_OFFSET UNITYSDK_OFFSET(0x177CF580)
#define HJCFEMICJHI_NDOEMEGBMDC_OFFSET UNITYSDK_OFFSET(0x177CF6C0)
#define HJCFEMICJHI_CNIAMENELDD_OFFSET UNITYSDK_OFFSET(0x177CF7D0)
#define HJCFEMICJHI_BDJINPHIJIO_OFFSET UNITYSDK_OFFSET(0x177CF950)
#define HJCFEMICJHI_KALLNOPDLHC_OFFSET UNITYSDK_OFFSET(0x177CFA20)

namespace offsets {
struct HJCFEMICJHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78802u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLBBINMGMDL = 0x10u;
    static constexpr ::std::size_t kField_PEHEIFFLILI = 0x18u;
    static constexpr ::std::size_t kField_AFOBIFOCBMD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177CF380u;
    static constexpr ::std::uintptr_t kRva_OALPEFEJIJN = 0x177CF3F0u;
    static constexpr ::std::uintptr_t kRva_AHMDGKINKML = 0x177CF4E0u;
    static constexpr int kSlot_AHMDGKINKML = 4;
    static constexpr ::std::uintptr_t kRva_PGALHCIDLHC = 0x177CF580u;
    static constexpr ::std::uintptr_t kRva_NDOEMEGBMDC = 0x177CF6C0u;
    static constexpr ::std::uintptr_t kRva_CNIAMENELDD = 0x177CF7D0u;
    static constexpr ::std::uintptr_t kRva_BDJINPHIJIO = 0x177CF950u;
    static constexpr int kSlot_BDJINPHIJIO = 6;
    static constexpr ::std::uintptr_t kRva_KALLNOPDLHC = 0x177CFA20u;
    static constexpr int kSlot_KALLNOPDLHC = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJCFEMICJHI_TypeDefinitionIndex = 78802u;
#pragma pack(push, 1)
class HJCFEMICJHI : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::BaseSpEquipInventoryDisplayData* GLBBINMGMDL; // 0x10
    ::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* PEHEIFFLILI; // 0x18
    ::RPG::Client::ActivityIdleLive::SpecialEquip* AFOBIFOCBMD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::BaseSpEquipInventoryDisplayData*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177CF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::BaseSpEquipInventoryDisplayData* a1, ::RPG::Client::ActivityIdleLive::SpecialEquip* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCFEMICJHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::BaseSpEquipInventoryDisplayData*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCFEMICJHI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OALPEFEJIJN = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>*, const ::MethodInfo*);
    struct Hook_OALPEFEJIJN { static constexpr ::std::uintptr_t rva = 0x177CF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OALPEFEJIJN"; using Fn = Fn_OALPEFEJIJN; };
    ::System::Void OALPEFEJIJN(::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCFEMICJHI_OALPEFEJIJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCFEMICJHI_OALPEFEJIJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHMDGKINKML = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_AHMDGKINKML { static constexpr ::std::uintptr_t rva = 0x177CF4E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AHMDGKINKML"; using Fn = Fn_AHMDGKINKML; };
    ::System::Void AHMDGKINKML(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCFEMICJHI_AHMDGKINKML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCFEMICJHI_AHMDGKINKML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHMDGKINKML(::RPG::Client::ActivityIdleLive::SpecialEquip* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PGALHCIDLHC = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_PGALHCIDLHC { static constexpr ::std::uintptr_t rva = 0x177CF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGALHCIDLHC"; using Fn = Fn_PGALHCIDLHC; };
    ::System::Void PGALHCIDLHC(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCFEMICJHI_PGALHCIDLHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCFEMICJHI_PGALHCIDLHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDOEMEGBMDC = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_NDOEMEGBMDC { static constexpr ::std::uintptr_t rva = 0x177CF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDOEMEGBMDC"; using Fn = Fn_NDOEMEGBMDC; };
    ::System::Void NDOEMEGBMDC(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCFEMICJHI_NDOEMEGBMDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCFEMICJHI_NDOEMEGBMDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNIAMENELDD = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_CNIAMENELDD { static constexpr ::std::uintptr_t rva = 0x177CF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNIAMENELDD"; using Fn = Fn_CNIAMENELDD; };
    ::System::Void CNIAMENELDD(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCFEMICJHI_CNIAMENELDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCFEMICJHI_CNIAMENELDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDJINPHIJIO = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_BDJINPHIJIO { static constexpr ::std::uintptr_t rva = 0x177CF950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BDJINPHIJIO"; using Fn = Fn_BDJINPHIJIO; };
    ::System::Void BDJINPHIJIO(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCFEMICJHI_BDJINPHIJIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCFEMICJHI_BDJINPHIJIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BDJINPHIJIO(::RPG::Client::ActivityIdleLive::SpecialEquip* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KALLNOPDLHC = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KALLNOPDLHC { static constexpr ::std::uintptr_t rva = 0x177CFA20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KALLNOPDLHC"; using Fn = Fn_KALLNOPDLHC; };
    ::System::Boolean KALLNOPDLHC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCFEMICJHI_KALLNOPDLHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCFEMICJHI_KALLNOPDLHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KALLNOPDLHC(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJCFEMICJHI) == 0x28, "HJCFEMICJHI size mismatch");
static_assert(offsetof(HJCFEMICJHI, GLBBINMGMDL) == 0x10, "HJCFEMICJHI.GLBBINMGMDL offset mismatch");
static_assert(offsetof(HJCFEMICJHI, PEHEIFFLILI) == 0x18, "HJCFEMICJHI.PEHEIFFLILI offset mismatch");
static_assert(offsetof(HJCFEMICJHI, AFOBIFOCBMD) == 0x20, "HJCFEMICJHI.AFOBIFOCBMD offset mismatch");
UNITYSDK_DIAG_POP
