#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mf/MFDEBKGHEIO.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ENEIHJJPNPI_PFLDENMCDJD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDFE1C0)
#define ENEIHJJPNPI_PFLDENMCDJD_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0x1EE010F0)
#define ENEIHJJPNPI_PFLDENMCDJD_GNHDPFKBDGD_OFFSET UNITYSDK_OFFSET(0x1EE01150)
#define ENEIHJJPNPI_PFLDENMCDJD_GET_VAL_OFFSET UNITYSDK_OFFSET(0x1EE01250)
#define ENEIHJJPNPI_PFLDENMCDJD_SET_VAL_OFFSET UNITYSDK_OFFSET(0x1EE01570)
#define ENEIHJJPNPI_PFLDENMCDJD_GET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x1EE01370)
#define ENEIHJJPNPI_PFLDENMCDJD_SET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x1EE01640)
#define ENEIHJJPNPI_PFLDENMCDJD_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x1EE01470)
#define ENEIHJJPNPI_PFLDENMCDJD_SET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x1EE01690)
#define ENEIHJJPNPI_PFLDENMCDJD_GET_READINFO_OFFSET UNITYSDK_OFFSET(0x1EE016E0)
#define ENEIHJJPNPI_PFLDENMCDJD_SET_READINFO_OFFSET UNITYSDK_OFFSET(0x1EE01700)
#define ENEIHJJPNPI_PFLDENMCDJD_GET_ADSORPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0x1EE01710)
#define ENEIHJJPNPI_PFLDENMCDJD_SET_ADSORPTIONCONFIG_OFFSET UNITYSDK_OFFSET(0x1EE01720)
#define ENEIHJJPNPI_PFLDENMCDJD_FLKOLJJOKAO_OFFSET UNITYSDK_OFFSET(0x1EE01730)
#define ENEIHJJPNPI_PFLDENMCDJD_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x1EE01740)
#define ENEIHJJPNPI_PFLDENMCDJD_SET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x1EE01750)

namespace offsets {
struct ENEIHJJPNPI__PFLDENMCDJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11159u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FODMGGKPEDP = 0x10u;
    static constexpr ::std::size_t kField_m_ReadInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Provider_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_NDFKLOEADNN = 0x38u;
    static constexpr ::std::size_t kField_MGIHBPBIHFC = 0x40u;
    static constexpr ::std::size_t kField_m_AdsorptionConfig_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDFE1C0u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0x1EE010F0u;
    static constexpr int kSlot_NBHCPBBGAKA = 15;
    static constexpr ::std::uintptr_t kRva_GNHDPFKBDGD = 0x1EE01150u;
    static constexpr ::std::uintptr_t kRva_get_Val = 0x1EE01250u;
    static constexpr int kSlot_get_Val = 7;
    static constexpr ::std::uintptr_t kRva_set_Val = 0x1EE01570u;
    static constexpr int kSlot_set_Val = 8;
    static constexpr ::std::uintptr_t kRva_get_MinValue = 0x1EE01370u;
    static constexpr int kSlot_get_MinValue = 9;
    static constexpr ::std::uintptr_t kRva_set_MinValue = 0x1EE01640u;
    static constexpr int kSlot_set_MinValue = 10;
    static constexpr ::std::uintptr_t kRva_get_MaxValue = 0x1EE01470u;
    static constexpr int kSlot_get_MaxValue = 11;
    static constexpr ::std::uintptr_t kRva_set_MaxValue = 0x1EE01690u;
    static constexpr int kSlot_set_MaxValue = 12;
    static constexpr ::std::uintptr_t kRva_get_ReadInfo = 0x1EE016E0u;
    static constexpr int kSlot_get_ReadInfo = 13;
    static constexpr ::std::uintptr_t kRva_set_ReadInfo = 0x1EE01700u;
    static constexpr int kSlot_set_ReadInfo = 14;
    static constexpr ::std::uintptr_t kRva_get_AdsorptionConfig = 0x1EE01710u;
    static constexpr ::std::uintptr_t kRva_set_AdsorptionConfig = 0x1EE01720u;
    static constexpr ::std::uintptr_t kRva_FLKOLJJOKAO = 0x1EE01730u;
    static constexpr int kSlot_FLKOLJJOKAO = 6;
    static constexpr ::std::uintptr_t kRva_get_Provider = 0x1EE01740u;
    static constexpr int kSlot_get_Provider = 4;
    static constexpr ::std::uintptr_t kRva_set_Provider = 0x1EE01750u;
    static constexpr int kSlot_set_Provider = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENEIHJJPNPI__PFLDENMCDJD_TypeDefinitionIndex = 11159u;
#pragma pack(push, 1)
class ENEIHJJPNPI__PFLDENMCDJD : public ::Il2CppObject {
public:
    ::RPG::GameCore::DynamicFloat* FODMGGKPEDP; // 0x10
    ::MFDEBKGHEIO m_ReadInfo_k_u_BackingField; // 0x18
    ::PFMDDEGLECM* m_Provider_k_u_BackingField; // 0x30
    ::RPG::GameCore::DynamicFloat* NDFKLOEADNN; // 0x38
    ::RPG::GameCore::DynamicFloat* MGIHBPBIHFC; // 0x40
    ::RPG::GameCore::PropertyAdsorptionConfig* m_AdsorptionConfig_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDFE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_PFLDENMCDJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_PFLDENMCDJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::ENEIHJJPNPI__HJFMAHEGHFE* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0x1EE010F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::ENEIHJJPNPI__HJFMAHEGHFE* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_PFLDENMCDJD_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENEIHJJPNPI__HJFMAHEGHFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_PFLDENMCDJD_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ENEIHJJPNPI__HJFMAHEGHFE* CallVirtual_NBHCPBBGAKA() {
        return ::unitysdk::invoke_virtual<::ENEIHJJPNPI__HJFMAHEGHFE*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GNHDPFKBDGD = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat**, const ::MethodInfo*);
    struct Hook_GNHDPFKBDGD { static constexpr ::std::uintptr_t rva = 0x1EE01150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNHDPFKBDGD"; using Fn = Fn_GNHDPFKBDGD; };
    ::RPG::GameCore::FixPoint GNHDPFKBDGD(::RPG::GameCore::DynamicFloat** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_PFLDENMCDJD_GNHDPFKBDGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_PFLDENMCDJD_GNHDPFKBDGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Val = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Val { static constexpr ::std::uintptr_t rva = 0x1EE01250u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Val"; using Fn = Fn_get_Val; };
    ::RPG::GameCore::FixPoint get_Val(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_PFLDENMCDJD_GET_VAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_PFLDENMCDJD_GET_VAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_Val() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Val = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_Val { static constexpr ::std::uintptr_t rva = 0x1EE01570u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Val"; using Fn = Fn_set_Val; };
    ::System::Void set_Val(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_PFLDENMCDJD_SET_VAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_PFLDENMCDJD_SET_VAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Val(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_MinValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinValue { static constexpr ::std::uintptr_t rva = 0x1EE01370u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_MinValue"; using Fn = Fn_get_MinValue; };
    ::RPG::GameCore::FixPoint get_MinValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_PFLDENMCDJD_GET_MINVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_PFLDENMCDJD_GET_MINVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_MinValue() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_MinValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MinValue { static constexpr ::std::uintptr_t rva = 0x1EE01640u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_MinValue"; using Fn = Fn_set_MinValue; };
    ::System::Void set_MinValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_PFLDENMCDJD_SET_MINVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_PFLDENMCDJD_SET_MINVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MinValue(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_MaxValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxValue { static constexpr ::std::uintptr_t rva = 0x1EE01470u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MaxValue"; using Fn = Fn_get_MaxValue; };
    ::RPG::GameCore::FixPoint get_MaxValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_PFLDENMCDJD_GET_MAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_PFLDENMCDJD_GET_MAXVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_MaxValue() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_MaxValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MaxValue { static constexpr ::std::uintptr_t rva = 0x1EE01690u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_MaxValue"; using Fn = Fn_set_MaxValue; };
    ::System::Void set_MaxValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_PFLDENMCDJD_SET_MAXVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_PFLDENMCDJD_SET_MAXVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MaxValue(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_ReadInfo = ::MFDEBKGHEIO (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadInfo { static constexpr ::std::uintptr_t rva = 0x1EE016E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ReadInfo"; using Fn = Fn_get_ReadInfo; };
    ::MFDEBKGHEIO get_ReadInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_PFLDENMCDJD_GET_READINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MFDEBKGHEIO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_PFLDENMCDJD_GET_READINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MFDEBKGHEIO CallVirtual_get_ReadInfo() {
        return ::unitysdk::invoke_virtual<::MFDEBKGHEIO>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_ReadInfo = ::System::Void (*)(void*, ::MFDEBKGHEIO, const ::MethodInfo*);
    struct Hook_set_ReadInfo { static constexpr ::std::uintptr_t rva = 0x1EE01700u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_ReadInfo"; using Fn = Fn_set_ReadInfo; };
    ::System::Void set_ReadInfo(::MFDEBKGHEIO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_PFLDENMCDJD_SET_READINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFDEBKGHEIO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_PFLDENMCDJD_SET_READINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ReadInfo(::MFDEBKGHEIO a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_AdsorptionConfig = ::RPG::GameCore::PropertyAdsorptionConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdsorptionConfig { static constexpr ::std::uintptr_t rva = 0x1EE01710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdsorptionConfig"; using Fn = Fn_get_AdsorptionConfig; };
    ::RPG::GameCore::PropertyAdsorptionConfig* get_AdsorptionConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_PFLDENMCDJD_GET_ADSORPTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropertyAdsorptionConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_PFLDENMCDJD_GET_ADSORPTIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdsorptionConfig = ::System::Void (*)(void*, ::RPG::GameCore::PropertyAdsorptionConfig*, const ::MethodInfo*);
    struct Hook_set_AdsorptionConfig { static constexpr ::std::uintptr_t rva = 0x1EE01720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdsorptionConfig"; using Fn = Fn_set_AdsorptionConfig; };
    ::System::Void set_AdsorptionConfig(::RPG::GameCore::PropertyAdsorptionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_PFLDENMCDJD_SET_ADSORPTIONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropertyAdsorptionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_PFLDENMCDJD_SET_ADSORPTIONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLKOLJJOKAO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FLKOLJJOKAO { static constexpr ::std::uintptr_t rva = 0x1EE01730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FLKOLJJOKAO"; using Fn = Fn_FLKOLJJOKAO; };
    ::System::Boolean FLKOLJJOKAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_PFLDENMCDJD_FLKOLJJOKAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_PFLDENMCDJD_FLKOLJJOKAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FLKOLJJOKAO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Provider = ::PFMDDEGLECM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Provider { static constexpr ::std::uintptr_t rva = 0x1EE01740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Provider"; using Fn = Fn_get_Provider; };
    ::PFMDDEGLECM* get_Provider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_PFLDENMCDJD_GET_PROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFMDDEGLECM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_PFLDENMCDJD_GET_PROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PFMDDEGLECM* CallVirtual_get_Provider() {
        return ::unitysdk::invoke_virtual<::PFMDDEGLECM*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Provider = ::System::Void (*)(void*, ::PFMDDEGLECM*, const ::MethodInfo*);
    struct Hook_set_Provider { static constexpr ::std::uintptr_t rva = 0x1EE01750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Provider"; using Fn = Fn_set_Provider; };
    ::System::Void set_Provider(::PFMDDEGLECM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_PFLDENMCDJD_SET_PROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFMDDEGLECM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_PFLDENMCDJD_SET_PROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Provider(::PFMDDEGLECM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENEIHJJPNPI__PFLDENMCDJD) == 0x50, "ENEIHJJPNPI__PFLDENMCDJD size mismatch");
static_assert(offsetof(ENEIHJJPNPI__PFLDENMCDJD, FODMGGKPEDP) == 0x10, "ENEIHJJPNPI__PFLDENMCDJD.FODMGGKPEDP offset mismatch");
static_assert(offsetof(ENEIHJJPNPI__PFLDENMCDJD, m_ReadInfo_k_u_BackingField) == 0x18, "ENEIHJJPNPI__PFLDENMCDJD.m_ReadInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ENEIHJJPNPI__PFLDENMCDJD, m_Provider_k_u_BackingField) == 0x30, "ENEIHJJPNPI__PFLDENMCDJD.m_Provider_k_u_BackingField offset mismatch");
static_assert(offsetof(ENEIHJJPNPI__PFLDENMCDJD, NDFKLOEADNN) == 0x38, "ENEIHJJPNPI__PFLDENMCDJD.NDFKLOEADNN offset mismatch");
static_assert(offsetof(ENEIHJJPNPI__PFLDENMCDJD, MGIHBPBIHFC) == 0x40, "ENEIHJJPNPI__PFLDENMCDJD.MGIHBPBIHFC offset mismatch");
static_assert(offsetof(ENEIHJJPNPI__PFLDENMCDJD, m_AdsorptionConfig_k_u_BackingField) == 0x48, "ENEIHJJPNPI__PFLDENMCDJD.m_AdsorptionConfig_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
