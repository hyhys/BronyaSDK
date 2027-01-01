#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF446C30)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_GET_HEX_OFFSET UNITYSDK_OFFSET(0xF446890)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_SET_HEX_OFFSET UNITYSDK_OFFSET(0xF4468A0)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_GET_HEXINDEX_OFFSET UNITYSDK_OFFSET(0xF4468B0)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_GET_ISSELECTEDEQUIPPEDHEX_OFFSET UNITYSDK_OFFSET(0xF4469D0)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xF446BA0)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF446C40)
#define RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_SELECTHEX_OFFSET UNITYSDK_OFFSET(0xF446E20)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaHexEquipmentSelectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76235u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ViewModel = 0x10u;
    static constexpr ::std::size_t kField_m_Hex_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF446C30u;
    static constexpr ::std::uintptr_t kRva_get_Hex = 0xF446890u;
    static constexpr ::std::uintptr_t kRva_set_Hex = 0xF4468A0u;
    static constexpr ::std::uintptr_t kRva_get_HexIndex = 0xF4468B0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelectedEquippedHex = 0xF4469D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF446BA0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF446C40u;
    static constexpr ::std::uintptr_t kRva_SelectHex = 0xF446E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaHexEquipmentSelectInfo_TypeDefinitionIndex = 76235u;
#pragma pack(push, 1)
class RogueTournPersonaHexEquipmentSelectInfo : public ::Il2CppObject {
public:
    ::RPG::Client::RogueTournPersonaHexEquipmentViewModel* m_ViewModel; // 0x10
    ::RPG::Client::IRogueTournHex* m_Hex_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF446C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hex = ::RPG::Client::IRogueTournHex* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hex { static constexpr ::std::uintptr_t rva = 0xF446890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hex"; using Fn = Fn_get_Hex; };
    ::RPG::Client::IRogueTournHex* get_Hex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_GET_HEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournHex* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_GET_HEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Hex = ::System::Void (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*);
    struct Hook_set_Hex { static constexpr ::std::uintptr_t rva = 0xF4468A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Hex"; using Fn = Fn_set_Hex; };
    ::System::Void set_Hex(::RPG::Client::IRogueTournHex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_SET_HEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_SET_HEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HexIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HexIndex { static constexpr ::std::uintptr_t rva = 0xF4468B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HexIndex"; using Fn = Fn_get_HexIndex; };
    ::System::UInt32 get_HexIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_GET_HEXINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_GET_HEXINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelectedEquippedHex = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelectedEquippedHex { static constexpr ::std::uintptr_t rva = 0xF4469D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelectedEquippedHex"; using Fn = Fn_get_IsSelectedEquippedHex; };
    ::System::Boolean get_IsSelectedEquippedHex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_GET_ISSELECTEDEQUIPPEDHEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_GET_ISSELECTEDEQUIPPEDHEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournPersonaHexEquipmentSelectInfo* (*)(::RPG::Client::RogueTournPersonaHexEquipmentViewModel*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF446BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournPersonaHexEquipmentSelectInfo* Create(::RPG::Client::RogueTournPersonaHexEquipmentViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaHexEquipmentSelectInfo* (*)(::RPG::Client::RogueTournPersonaHexEquipmentViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF446C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectHex = ::System::Void (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*);
    struct Hook_SelectHex { static constexpr ::std::uintptr_t rva = 0xF446E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectHex"; using Fn = Fn_SelectHex; };
    ::System::Void SelectHex(::RPG::Client::IRogueTournHex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_SELECTHEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournHex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONAHEXEQUIPMENTSELECTINFO_SELECTHEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaHexEquipmentSelectInfo) == 0x20, "RogueTournPersonaHexEquipmentSelectInfo size mismatch");
static_assert(offsetof(RogueTournPersonaHexEquipmentSelectInfo, m_ViewModel) == 0x10, "RogueTournPersonaHexEquipmentSelectInfo.m_ViewModel offset mismatch");
static_assert(offsetof(RogueTournPersonaHexEquipmentSelectInfo, m_Hex_k_u_BackingField) == 0x18, "RogueTournPersonaHexEquipmentSelectInfo.m_Hex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
