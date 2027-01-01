#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PixAirEquipItemChangeType.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEF51F60)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xEF51EC0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xEF51F70)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_GETCHANGETYPE_OFFSET UNITYSDK_OFFSET(0xEF52020)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0xEF520B0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0xEF520C0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_GET_OLDITEM_OFFSET UNITYSDK_OFFSET(0xEF520D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_SET_OLDITEM_OFFSET UNITYSDK_OFFSET(0xEF520E0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_GET_NEWITEM_OFFSET UNITYSDK_OFFSET(0xEF520F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_SET_NEWITEM_OFFSET UNITYSDK_OFFSET(0xEF52100)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipItemChangeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83961u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OldItem_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NewItem_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChangeType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF51F60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF51EC0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEF51F70u;
    static constexpr ::std::uintptr_t kRva_m_GetChangeType = 0xEF52020u;
    static constexpr ::std::uintptr_t kRva_get_ChangeType = 0xEF520B0u;
    static constexpr int kSlot_get_ChangeType = 4;
    static constexpr ::std::uintptr_t kRva_set_ChangeType = 0xEF520C0u;
    static constexpr ::std::uintptr_t kRva_get_OldItem = 0xEF520D0u;
    static constexpr ::std::uintptr_t kRva_set_OldItem = 0xEF520E0u;
    static constexpr ::std::uintptr_t kRva_get_NewItem = 0xEF520F0u;
    static constexpr ::std::uintptr_t kRva_set_NewItem = 0xEF52100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipItemChangeInfo_TypeDefinitionIndex = 83961u;
#pragma pack(push, 1)
class PixAirEquipItemChangeInfo : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirEquipInstance* m_OldItem_k_u_BackingField; // 0x10
    ::RPG::Client::PixAir::PixAirEquipInstance* m_NewItem_k_u_BackingField; // 0x18
    ::RPG::Client::PixAir::PixAirEquipItemChangeType m_ChangeType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF51F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirEquipItemChangeInfo* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF51EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirEquipItemChangeInfo* Create(::RPG::Client::PixAir::PixAirEquipInstance* a1, ::RPG::Client::PixAir::PixAirEquipInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipItemChangeInfo* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEF51F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetChangeType = ::RPG::Client::PixAir::PixAirEquipItemChangeType (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetChangeType { static constexpr ::std::uintptr_t rva = 0xEF52020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetChangeType"; using Fn = Fn_m_GetChangeType; };
    ::RPG::Client::PixAir::PixAirEquipItemChangeType m_GetChangeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_GETCHANGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipItemChangeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_GETCHANGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChangeType = ::RPG::Client::PixAir::PixAirEquipItemChangeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeType { static constexpr ::std::uintptr_t rva = 0xEF520B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ChangeType"; using Fn = Fn_get_ChangeType; };
    ::RPG::Client::PixAir::PixAirEquipItemChangeType get_ChangeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_GET_CHANGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipItemChangeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_GET_CHANGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PixAir::PixAirEquipItemChangeType CallVirtual_get_ChangeType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PixAir::PixAirEquipItemChangeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ChangeType = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipItemChangeType, const ::MethodInfo*);
    struct Hook_set_ChangeType { static constexpr ::std::uintptr_t rva = 0xEF520C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangeType"; using Fn = Fn_set_ChangeType; };
    ::System::Void set_ChangeType(::RPG::Client::PixAir::PixAirEquipItemChangeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_SET_CHANGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipItemChangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_SET_CHANGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OldItem = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldItem { static constexpr ::std::uintptr_t rva = 0xEF520D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldItem"; using Fn = Fn_get_OldItem; };
    ::RPG::Client::PixAir::PixAirEquipInstance* get_OldItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_GET_OLDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_GET_OLDITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OldItem = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_set_OldItem { static constexpr ::std::uintptr_t rva = 0xEF520E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OldItem"; using Fn = Fn_set_OldItem; };
    ::System::Void set_OldItem(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_SET_OLDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_SET_OLDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewItem = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewItem { static constexpr ::std::uintptr_t rva = 0xEF520F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewItem"; using Fn = Fn_get_NewItem; };
    ::RPG::Client::PixAir::PixAirEquipInstance* get_NewItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_GET_NEWITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_GET_NEWITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewItem = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_set_NewItem { static constexpr ::std::uintptr_t rva = 0xEF52100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewItem"; using Fn = Fn_set_NewItem; };
    ::System::Void set_NewItem(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_SET_NEWITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMCHANGEINFO_SET_NEWITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipItemChangeInfo) == 0x28, "PixAirEquipItemChangeInfo size mismatch");
static_assert(offsetof(PixAirEquipItemChangeInfo, m_OldItem_k_u_BackingField) == 0x10, "PixAirEquipItemChangeInfo.m_OldItem_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipItemChangeInfo, m_NewItem_k_u_BackingField) == 0x18, "PixAirEquipItemChangeInfo.m_NewItem_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipItemChangeInfo, m_ChangeType_k_u_BackingField) == 0x20, "PixAirEquipItemChangeInfo.m_ChangeType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
