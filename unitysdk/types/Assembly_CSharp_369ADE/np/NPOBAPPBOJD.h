#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooPreparationSlotType.h"

#define NPOBAPPBOJD_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC2930)
#define NPOBAPPBOJD_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xCDC2800)
#define NPOBAPPBOJD_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xCDC2810)
#define NPOBAPPBOJD_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xCDC2820)
#define NPOBAPPBOJD_SET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xCDC2830)
#define NPOBAPPBOJD_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xCDC2840)
#define NPOBAPPBOJD_SET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xCDC2850)
#define NPOBAPPBOJD_GET_REMOVABLE_OFFSET UNITYSDK_OFFSET(0xCDC2860)
#define NPOBAPPBOJD_SET_REMOVABLE_OFFSET UNITYSDK_OFFSET(0xCDC2870)
#define NPOBAPPBOJD_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0xCDC2880)
#define NPOBAPPBOJD_EDAOICLAHOM_OFFSET UNITYSDK_OFFSET(0xCDC28D0)

namespace offsets {
struct NPOBAPPBOJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87865u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContentID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PowerCost_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Removable_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC2930u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xCDC2800u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xCDC2810u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xCDC2820u;
    static constexpr ::std::uintptr_t kRva_set_ContentID = 0xCDC2830u;
    static constexpr ::std::uintptr_t kRva_get_PowerCost = 0xCDC2840u;
    static constexpr ::std::uintptr_t kRva_set_PowerCost = 0xCDC2850u;
    static constexpr ::std::uintptr_t kRva_get_Removable = 0xCDC2860u;
    static constexpr ::std::uintptr_t kRva_set_Removable = 0xCDC2870u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0xCDC2880u;
    static constexpr ::std::uintptr_t kRva_EDAOICLAHOM = 0xCDC28D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPOBAPPBOJD_TypeDefinitionIndex = 87865u;
#pragma pack(push, 1)
class NPOBAPPBOJD : public ::Il2CppObject {
public:
    ::System::UInt32 m_ContentID_k_u_BackingField; // 0x10
    ::System::UInt32 m_PowerCost_k_u_BackingField; // 0x14
    ::System::Boolean m_Removable_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::Client::ActivityBangboo::BangbooPreparationSlotType m_Type_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOBAPPBOJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOBAPPBOJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::ActivityBangboo::BangbooPreparationSlotType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xCDC2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::ActivityBangboo::BangbooPreparationSlotType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOBAPPBOJD_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::BangbooPreparationSlotType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOBAPPBOJD_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooPreparationSlotType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xCDC2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::ActivityBangboo::BangbooPreparationSlotType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOBAPPBOJD_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooPreparationSlotType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOBAPPBOJD_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xCDC2820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOBAPPBOJD_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOBAPPBOJD_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ContentID { static constexpr ::std::uintptr_t rva = 0xCDC2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentID"; using Fn = Fn_set_ContentID; };
    ::System::Void set_ContentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOBAPPBOJD_SET_CONTENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOBAPPBOJD_SET_CONTENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PowerCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerCost { static constexpr ::std::uintptr_t rva = 0xCDC2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PowerCost"; using Fn = Fn_get_PowerCost; };
    ::System::UInt32 get_PowerCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOBAPPBOJD_GET_POWERCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOBAPPBOJD_GET_POWERCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PowerCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PowerCost { static constexpr ::std::uintptr_t rva = 0xCDC2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PowerCost"; using Fn = Fn_set_PowerCost; };
    ::System::Void set_PowerCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOBAPPBOJD_SET_POWERCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOBAPPBOJD_SET_POWERCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Removable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Removable { static constexpr ::std::uintptr_t rva = 0xCDC2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Removable"; using Fn = Fn_get_Removable; };
    ::System::Boolean get_Removable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOBAPPBOJD_GET_REMOVABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOBAPPBOJD_GET_REMOVABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Removable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Removable { static constexpr ::std::uintptr_t rva = 0xCDC2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Removable"; using Fn = Fn_set_Removable; };
    ::System::Void set_Removable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOBAPPBOJD_SET_REMOVABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOBAPPBOJD_SET_REMOVABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0xCDC2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOBAPPBOJD_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOBAPPBOJD_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDAOICLAHOM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EDAOICLAHOM { static constexpr ::std::uintptr_t rva = 0xCDC28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDAOICLAHOM"; using Fn = Fn_EDAOICLAHOM; };
    ::System::Boolean EDAOICLAHOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOBAPPBOJD_EDAOICLAHOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOBAPPBOJD_EDAOICLAHOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPOBAPPBOJD) == 0x20, "NPOBAPPBOJD size mismatch");
static_assert(offsetof(NPOBAPPBOJD, m_ContentID_k_u_BackingField) == 0x10, "NPOBAPPBOJD.m_ContentID_k_u_BackingField offset mismatch");
static_assert(offsetof(NPOBAPPBOJD, m_PowerCost_k_u_BackingField) == 0x14, "NPOBAPPBOJD.m_PowerCost_k_u_BackingField offset mismatch");
static_assert(offsetof(NPOBAPPBOJD, m_Removable_k_u_BackingField) == 0x18, "NPOBAPPBOJD.m_Removable_k_u_BackingField offset mismatch");
static_assert(offsetof(NPOBAPPBOJD, m_Type_k_u_BackingField) == 0x1C, "NPOBAPPBOJD.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
