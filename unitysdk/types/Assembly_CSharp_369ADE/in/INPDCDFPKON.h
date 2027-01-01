#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define INPDCDFPKON_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB2C80)
#define INPDCDFPKON_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xBEB2C40)
#define INPDCDFPKON_GET_EQUIP_OFFSET UNITYSDK_OFFSET(0xBEB2C50)
#define INPDCDFPKON_SET_EQUIP_OFFSET UNITYSDK_OFFSET(0xBEB2C60)
#define INPDCDFPKON_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0xBEB2C70)
#define INPDCDFPKON_HGGABIEGFJB_OFFSET UNITYSDK_OFFSET(0xBEB2CB0)
#define INPDCDFPKON_MLNGAKHBJMI_OFFSET UNITYSDK_OFFSET(0xBEB2D00)

namespace offsets {
struct INPDCDFPKON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78794u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDKFOEHAIED = 0x10u;
    static constexpr ::std::size_t kField_m_Equip_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_IPONDHMHDBI = 0x30u;
    static constexpr ::std::size_t kField_m_SlotId_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEB2C80u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xBEB2C40u;
    static constexpr ::std::uintptr_t kRva_get_Equip = 0xBEB2C50u;
    static constexpr ::std::uintptr_t kRva_set_Equip = 0xBEB2C60u;
    static constexpr ::std::uintptr_t kRva_get_SlotId = 0xBEB2C70u;
    static constexpr ::std::uintptr_t kRva_HGGABIEGFJB = 0xBEB2CB0u;
    static constexpr ::std::uintptr_t kRva_MLNGAKHBJMI = 0xBEB2D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INPDCDFPKON_TypeDefinitionIndex = 78794u;
#pragma pack(push, 1)
class INPDCDFPKON : public ::Il2CppObject {
public:
    ::System::String* NDKFOEHAIED; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* m_Equip_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_Title_k_u_BackingField; // 0x20
    ::System::UInt32 IPONDHMHDBI; // 0x30
    ::System::UInt32 m_SlotId_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveEquipSlotRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEB2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveEquipSlotRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPDCDFPKON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveEquipSlotRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPDCDFPKON_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xBEB2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPDCDFPKON_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPDCDFPKON_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Equip = ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Equip { static constexpr ::std::uintptr_t rva = 0xBEB2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Equip"; using Fn = Fn_get_Equip; };
    ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* get_Equip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPDCDFPKON_GET_EQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPDCDFPKON_GET_EQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Equip = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, const ::MethodInfo*);
    struct Hook_set_Equip { static constexpr ::std::uintptr_t rva = 0xBEB2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Equip"; using Fn = Fn_set_Equip; };
    ::System::Void set_Equip(::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPDCDFPKON_SET_EQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPDCDFPKON_SET_EQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlotId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotId { static constexpr ::std::uintptr_t rva = 0xBEB2C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotId"; using Fn = Fn_get_SlotId; };
    ::System::UInt32 get_SlotId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPDCDFPKON_GET_SLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPDCDFPKON_GET_SLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGGABIEGFJB = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, const ::MethodInfo*);
    struct Hook_HGGABIEGFJB { static constexpr ::std::uintptr_t rva = 0xBEB2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGGABIEGFJB"; using Fn = Fn_HGGABIEGFJB; };
    ::System::Void HGGABIEGFJB(::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPDCDFPKON_HGGABIEGFJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPDCDFPKON_HGGABIEGFJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLNGAKHBJMI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLNGAKHBJMI { static constexpr ::std::uintptr_t rva = 0xBEB2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLNGAKHBJMI"; using Fn = Fn_MLNGAKHBJMI; };
    ::System::String* MLNGAKHBJMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INPDCDFPKON_MLNGAKHBJMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INPDCDFPKON_MLNGAKHBJMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INPDCDFPKON) == 0x38, "INPDCDFPKON size mismatch");
static_assert(offsetof(INPDCDFPKON, NDKFOEHAIED) == 0x10, "INPDCDFPKON.NDKFOEHAIED offset mismatch");
static_assert(offsetof(INPDCDFPKON, m_Equip_k_u_BackingField) == 0x18, "INPDCDFPKON.m_Equip_k_u_BackingField offset mismatch");
static_assert(offsetof(INPDCDFPKON, m_Title_k_u_BackingField) == 0x20, "INPDCDFPKON.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(INPDCDFPKON, IPONDHMHDBI) == 0x30, "INPDCDFPKON.IPONDHMHDBI offset mismatch");
static_assert(offsetof(INPDCDFPKON, m_SlotId_k_u_BackingField) == 0x34, "INPDCDFPKON.m_SlotId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
