#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mf/MFDEBKGHEIO.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ENEIHJJPNPI_GLCJEPDILHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDFE0D0)
#define ENEIHJJPNPI_GLCJEPDILHF_GET_VAL_OFFSET UNITYSDK_OFFSET(0x1EE00FE0)
#define ENEIHJJPNPI_GLCJEPDILHF_SET_VAL_OFFSET UNITYSDK_OFFSET(0x1EE00FF0)
#define ENEIHJJPNPI_GLCJEPDILHF_GET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x1EE01000)
#define ENEIHJJPNPI_GLCJEPDILHF_SET_MINVALUE_OFFSET UNITYSDK_OFFSET(0x1EE01010)
#define ENEIHJJPNPI_GLCJEPDILHF_GET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x1EE01020)
#define ENEIHJJPNPI_GLCJEPDILHF_SET_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x1EE01030)
#define ENEIHJJPNPI_GLCJEPDILHF_GET_READINFO_OFFSET UNITYSDK_OFFSET(0x1EE01040)
#define ENEIHJJPNPI_GLCJEPDILHF_SET_READINFO_OFFSET UNITYSDK_OFFSET(0x1EE01060)
#define ENEIHJJPNPI_GLCJEPDILHF_FLKOLJJOKAO_OFFSET UNITYSDK_OFFSET(0x1EE01070)
#define ENEIHJJPNPI_GLCJEPDILHF_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x1EE01080)
#define ENEIHJJPNPI_GLCJEPDILHF_SET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x1EE01090)
#define ENEIHJJPNPI_GLCJEPDILHF_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0x1EE010A0)

namespace offsets {
struct ENEIHJJPNPI__GLCJEPDILHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11158u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReadInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Provider_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Val_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MinValue_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MaxValue_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDFE0D0u;
    static constexpr ::std::uintptr_t kRva_get_Val = 0x1EE00FE0u;
    static constexpr int kSlot_get_Val = 7;
    static constexpr ::std::uintptr_t kRva_set_Val = 0x1EE00FF0u;
    static constexpr int kSlot_set_Val = 8;
    static constexpr ::std::uintptr_t kRva_get_MinValue = 0x1EE01000u;
    static constexpr int kSlot_get_MinValue = 9;
    static constexpr ::std::uintptr_t kRva_set_MinValue = 0x1EE01010u;
    static constexpr int kSlot_set_MinValue = 10;
    static constexpr ::std::uintptr_t kRva_get_MaxValue = 0x1EE01020u;
    static constexpr int kSlot_get_MaxValue = 11;
    static constexpr ::std::uintptr_t kRva_set_MaxValue = 0x1EE01030u;
    static constexpr int kSlot_set_MaxValue = 12;
    static constexpr ::std::uintptr_t kRva_get_ReadInfo = 0x1EE01040u;
    static constexpr int kSlot_get_ReadInfo = 13;
    static constexpr ::std::uintptr_t kRva_set_ReadInfo = 0x1EE01060u;
    static constexpr int kSlot_set_ReadInfo = 14;
    static constexpr ::std::uintptr_t kRva_FLKOLJJOKAO = 0x1EE01070u;
    static constexpr int kSlot_FLKOLJJOKAO = 6;
    static constexpr ::std::uintptr_t kRva_get_Provider = 0x1EE01080u;
    static constexpr int kSlot_get_Provider = 4;
    static constexpr ::std::uintptr_t kRva_set_Provider = 0x1EE01090u;
    static constexpr int kSlot_set_Provider = 5;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0x1EE010A0u;
    static constexpr int kSlot_NBHCPBBGAKA = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENEIHJJPNPI__GLCJEPDILHF_TypeDefinitionIndex = 11158u;
#pragma pack(push, 1)
class ENEIHJJPNPI__GLCJEPDILHF : public ::Il2CppObject {
public:
    ::MFDEBKGHEIO m_ReadInfo_k_u_BackingField; // 0x10
    ::PFMDDEGLECM* m_Provider_k_u_BackingField; // 0x28
    ::RPG::GameCore::FixPoint m_Val_k_u_BackingField; // 0x30
    ::RPG::GameCore::FixPoint m_MinValue_k_u_BackingField; // 0x38
    ::RPG::GameCore::FixPoint m_MaxValue_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDFE0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_GLCJEPDILHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_GLCJEPDILHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Val = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Val { static constexpr ::std::uintptr_t rva = 0x1EE00FE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Val"; using Fn = Fn_get_Val; };
    ::RPG::GameCore::FixPoint get_Val(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_GLCJEPDILHF_GET_VAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_GLCJEPDILHF_GET_VAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_Val() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Val = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_Val { static constexpr ::std::uintptr_t rva = 0x1EE00FF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Val"; using Fn = Fn_set_Val; };
    ::System::Void set_Val(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_GLCJEPDILHF_SET_VAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_GLCJEPDILHF_SET_VAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Val(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_MinValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinValue { static constexpr ::std::uintptr_t rva = 0x1EE01000u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_MinValue"; using Fn = Fn_get_MinValue; };
    ::RPG::GameCore::FixPoint get_MinValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_GLCJEPDILHF_GET_MINVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_GLCJEPDILHF_GET_MINVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_MinValue() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_MinValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MinValue { static constexpr ::std::uintptr_t rva = 0x1EE01010u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_MinValue"; using Fn = Fn_set_MinValue; };
    ::System::Void set_MinValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_GLCJEPDILHF_SET_MINVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_GLCJEPDILHF_SET_MINVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MinValue(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_MaxValue = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxValue { static constexpr ::std::uintptr_t rva = 0x1EE01020u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MaxValue"; using Fn = Fn_get_MaxValue; };
    ::RPG::GameCore::FixPoint get_MaxValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_GLCJEPDILHF_GET_MAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_GLCJEPDILHF_GET_MAXVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_MaxValue() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_MaxValue = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_MaxValue { static constexpr ::std::uintptr_t rva = 0x1EE01030u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_MaxValue"; using Fn = Fn_set_MaxValue; };
    ::System::Void set_MaxValue(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_GLCJEPDILHF_SET_MAXVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_GLCJEPDILHF_SET_MAXVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MaxValue(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_ReadInfo = ::MFDEBKGHEIO (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadInfo { static constexpr ::std::uintptr_t rva = 0x1EE01040u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ReadInfo"; using Fn = Fn_get_ReadInfo; };
    ::MFDEBKGHEIO get_ReadInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_GLCJEPDILHF_GET_READINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MFDEBKGHEIO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_GLCJEPDILHF_GET_READINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MFDEBKGHEIO CallVirtual_get_ReadInfo() {
        return ::unitysdk::invoke_virtual<::MFDEBKGHEIO>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_ReadInfo = ::System::Void (*)(void*, ::MFDEBKGHEIO, const ::MethodInfo*);
    struct Hook_set_ReadInfo { static constexpr ::std::uintptr_t rva = 0x1EE01060u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_ReadInfo"; using Fn = Fn_set_ReadInfo; };
    ::System::Void set_ReadInfo(::MFDEBKGHEIO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_GLCJEPDILHF_SET_READINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFDEBKGHEIO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_GLCJEPDILHF_SET_READINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ReadInfo(::MFDEBKGHEIO a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_FLKOLJJOKAO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FLKOLJJOKAO { static constexpr ::std::uintptr_t rva = 0x1EE01070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FLKOLJJOKAO"; using Fn = Fn_FLKOLJJOKAO; };
    ::System::Boolean FLKOLJJOKAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_GLCJEPDILHF_FLKOLJJOKAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_GLCJEPDILHF_FLKOLJJOKAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FLKOLJJOKAO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Provider = ::PFMDDEGLECM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Provider { static constexpr ::std::uintptr_t rva = 0x1EE01080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Provider"; using Fn = Fn_get_Provider; };
    ::PFMDDEGLECM* get_Provider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_GLCJEPDILHF_GET_PROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFMDDEGLECM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_GLCJEPDILHF_GET_PROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PFMDDEGLECM* CallVirtual_get_Provider() {
        return ::unitysdk::invoke_virtual<::PFMDDEGLECM*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Provider = ::System::Void (*)(void*, ::PFMDDEGLECM*, const ::MethodInfo*);
    struct Hook_set_Provider { static constexpr ::std::uintptr_t rva = 0x1EE01090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Provider"; using Fn = Fn_set_Provider; };
    ::System::Void set_Provider(::PFMDDEGLECM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_GLCJEPDILHF_SET_PROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFMDDEGLECM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_GLCJEPDILHF_SET_PROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Provider(::PFMDDEGLECM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NBHCPBBGAKA = ::ENEIHJJPNPI__HJFMAHEGHFE* (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0x1EE010A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::ENEIHJJPNPI__HJFMAHEGHFE* NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEIHJJPNPI_GLCJEPDILHF_NBHCPBBGAKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENEIHJJPNPI__HJFMAHEGHFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEIHJJPNPI_GLCJEPDILHF_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ENEIHJJPNPI__HJFMAHEGHFE* CallVirtual_NBHCPBBGAKA() {
        return ::unitysdk::invoke_virtual<::ENEIHJJPNPI__HJFMAHEGHFE*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENEIHJJPNPI__GLCJEPDILHF) == 0x48, "ENEIHJJPNPI__GLCJEPDILHF size mismatch");
static_assert(offsetof(ENEIHJJPNPI__GLCJEPDILHF, m_ReadInfo_k_u_BackingField) == 0x10, "ENEIHJJPNPI__GLCJEPDILHF.m_ReadInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ENEIHJJPNPI__GLCJEPDILHF, m_Provider_k_u_BackingField) == 0x28, "ENEIHJJPNPI__GLCJEPDILHF.m_Provider_k_u_BackingField offset mismatch");
static_assert(offsetof(ENEIHJJPNPI__GLCJEPDILHF, m_Val_k_u_BackingField) == 0x30, "ENEIHJJPNPI__GLCJEPDILHF.m_Val_k_u_BackingField offset mismatch");
static_assert(offsetof(ENEIHJJPNPI__GLCJEPDILHF, m_MinValue_k_u_BackingField) == 0x38, "ENEIHJJPNPI__GLCJEPDILHF.m_MinValue_k_u_BackingField offset mismatch");
static_assert(offsetof(ENEIHJJPNPI__GLCJEPDILHF, m_MaxValue_k_u_BackingField) == 0x40, "ENEIHJJPNPI__GLCJEPDILHF.m_MaxValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
