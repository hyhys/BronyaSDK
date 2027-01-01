#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPNFPHJPOMM_HEPDIMFHDKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC58CE60)
#define KPNFPHJPOMM_HEPDIMFHDKB_JKCCLCNKDON_OFFSET UNITYSDK_OFFSET(0xC590FA0)
#define KPNFPHJPOMM_HEPDIMFHDKB_GFPDJBDCIBB_OFFSET UNITYSDK_OFFSET(0xC58D4D0)
#define KPNFPHJPOMM_HEPDIMFHDKB_IKAAKPCOKIC_OFFSET UNITYSDK_OFFSET(0xC58CAD0)
#define KPNFPHJPOMM_HEPDIMFHDKB_CEEJODBABKI_OFFSET UNITYSDK_OFFSET(0xC58CC80)
#define KPNFPHJPOMM_HEPDIMFHDKB_DMIAKCFEDKH_OFFSET UNITYSDK_OFFSET(0xC591000)
#define KPNFPHJPOMM_HEPDIMFHDKB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC58B4B0)
#define KPNFPHJPOMM_HEPDIMFHDKB_MIFAOKMDILB_OFFSET UNITYSDK_OFFSET(0xC5910C0)
#define KPNFPHJPOMM_HEPDIMFHDKB_KDKAKDDHHPO_OFFSET UNITYSDK_OFFSET(0xC5910D0)

namespace offsets {
struct KPNFPHJPOMM__HEPDIMFHDKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51113u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLNOJJCNGHP = 0x10u;
    static constexpr ::std::size_t kField_HABAHHIJIAL = 0x18u;
    static constexpr ::std::size_t kField_EEMOBGOMLGI = 0x20u;
    static constexpr ::std::size_t kField_MCLOONOEHNE = 0x28u;
    static constexpr ::std::size_t kField_GEMJKKCDGID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC58CE60u;
    static constexpr ::std::uintptr_t kRva_JKCCLCNKDON = 0xC590FA0u;
    static constexpr ::std::uintptr_t kRva_GFPDJBDCIBB = 0xC58D4D0u;
    static constexpr ::std::uintptr_t kRva_IKAAKPCOKIC = 0xC58CAD0u;
    static constexpr ::std::uintptr_t kRva_CEEJODBABKI = 0xC58CC80u;
    static constexpr ::std::uintptr_t kRva_DMIAKCFEDKH = 0xC591000u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC58B4B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MIFAOKMDILB = 0xC5910C0u;
    static constexpr ::std::uintptr_t kRva_KDKAKDDHHPO = 0xC5910D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPNFPHJPOMM__HEPDIMFHDKB_TypeDefinitionIndex = 51113u;
#pragma pack(push, 1)
class KPNFPHJPOMM__HEPDIMFHDKB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* GLNOJJCNGHP; // 0x10
    ::ScenenLightManager::BlockEnvExportData* HABAHHIJIAL; // 0x18
    ::Il2CppDictionary<::System::Int32, ::ScenenLightManager::BaseSceneLightExportData*>* EEMOBGOMLGI; // 0x20
    ::System::Boolean MCLOONOEHNE; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 GEMJKKCDGID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ScenenLightManager::BlockEnvExportData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC58CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ScenenLightManager::BlockEnvExportData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_HEPDIMFHDKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::BlockEnvExportData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_HEPDIMFHDKB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKCCLCNKDON = ::System::Void (*)(void*, ::ScenenLightManager::BlockEnvExportData*, const ::MethodInfo*);
    struct Hook_JKCCLCNKDON { static constexpr ::std::uintptr_t rva = 0xC590FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCCLCNKDON"; using Fn = Fn_JKCCLCNKDON; };
    ::System::Void JKCCLCNKDON(::ScenenLightManager::BlockEnvExportData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_HEPDIMFHDKB_JKCCLCNKDON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::BlockEnvExportData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_HEPDIMFHDKB_JKCCLCNKDON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFPDJBDCIBB = ::ScenenLightManager::BaseSceneLightExportData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GFPDJBDCIBB { static constexpr ::std::uintptr_t rva = 0xC58D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFPDJBDCIBB"; using Fn = Fn_GFPDJBDCIBB; };
    ::ScenenLightManager::BaseSceneLightExportData* GFPDJBDCIBB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_HEPDIMFHDKB_GFPDJBDCIBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::BaseSceneLightExportData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_HEPDIMFHDKB_GFPDJBDCIBB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKAAKPCOKIC = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IKAAKPCOKIC { static constexpr ::std::uintptr_t rva = 0xC58CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKAAKPCOKIC"; using Fn = Fn_IKAAKPCOKIC; };
    ::System::Int32 IKAAKPCOKIC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_HEPDIMFHDKB_IKAAKPCOKIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_HEPDIMFHDKB_IKAAKPCOKIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEEJODBABKI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CEEJODBABKI { static constexpr ::std::uintptr_t rva = 0xC58CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEEJODBABKI"; using Fn = Fn_CEEJODBABKI; };
    ::System::Void CEEJODBABKI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_HEPDIMFHDKB_CEEJODBABKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_HEPDIMFHDKB_CEEJODBABKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMIAKCFEDKH = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_DMIAKCFEDKH { static constexpr ::std::uintptr_t rva = 0xC591000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMIAKCFEDKH"; using Fn = Fn_DMIAKCFEDKH; };
    ::System::Double DMIAKCFEDKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_HEPDIMFHDKB_DMIAKCFEDKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_HEPDIMFHDKB_DMIAKCFEDKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC58B4B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_HEPDIMFHDKB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_HEPDIMFHDKB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MIFAOKMDILB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MIFAOKMDILB { static constexpr ::std::uintptr_t rva = 0xC5910C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIFAOKMDILB"; using Fn = Fn_MIFAOKMDILB; };
    ::System::Int32 MIFAOKMDILB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_HEPDIMFHDKB_MIFAOKMDILB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_HEPDIMFHDKB_MIFAOKMDILB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDKAKDDHHPO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KDKAKDDHHPO { static constexpr ::std::uintptr_t rva = 0xC5910D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDKAKDDHHPO"; using Fn = Fn_KDKAKDDHHPO; };
    ::System::Boolean KDKAKDDHHPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFPHJPOMM_HEPDIMFHDKB_KDKAKDDHHPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFPHJPOMM_HEPDIMFHDKB_KDKAKDDHHPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPNFPHJPOMM__HEPDIMFHDKB) == 0x30, "KPNFPHJPOMM__HEPDIMFHDKB size mismatch");
static_assert(offsetof(KPNFPHJPOMM__HEPDIMFHDKB, GLNOJJCNGHP) == 0x10, "KPNFPHJPOMM__HEPDIMFHDKB.GLNOJJCNGHP offset mismatch");
static_assert(offsetof(KPNFPHJPOMM__HEPDIMFHDKB, HABAHHIJIAL) == 0x18, "KPNFPHJPOMM__HEPDIMFHDKB.HABAHHIJIAL offset mismatch");
static_assert(offsetof(KPNFPHJPOMM__HEPDIMFHDKB, EEMOBGOMLGI) == 0x20, "KPNFPHJPOMM__HEPDIMFHDKB.EEMOBGOMLGI offset mismatch");
static_assert(offsetof(KPNFPHJPOMM__HEPDIMFHDKB, MCLOONOEHNE) == 0x28, "KPNFPHJPOMM__HEPDIMFHDKB.MCLOONOEHNE offset mismatch");
static_assert(offsetof(KPNFPHJPOMM__HEPDIMFHDKB, GEMJKKCDGID) == 0x2C, "KPNFPHJPOMM__HEPDIMFHDKB.GEMJKKCDGID offset mismatch");
UNITYSDK_DIAG_POP
