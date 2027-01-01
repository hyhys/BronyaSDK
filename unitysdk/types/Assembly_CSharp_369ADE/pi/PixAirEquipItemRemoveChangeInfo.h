#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PixAirEquipItemChangeType.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMREMOVECHANGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEF531C0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMREMOVECHANGEINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xEF53140)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMREMOVECHANGEINFO_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xEF531D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMREMOVECHANGEINFO_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xEF531E0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMREMOVECHANGEINFO_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0xEF531F0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipItemRemoveChangeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83963u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChangeType = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF531C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF53140u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xEF531D0u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xEF531E0u;
    static constexpr ::std::uintptr_t kRva_get_ChangeType = 0xEF531F0u;
    static constexpr int kSlot_get_ChangeType = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipItemRemoveChangeInfo_TypeDefinitionIndex = 83963u;
#pragma pack(push, 1)
class PixAirEquipItemRemoveChangeInfo : public ::Il2CppObject {
public:
    ::System::Int32 m_Position_k_u_BackingField; // 0x10
    ::RPG::Client::PixAir::PixAirEquipItemChangeType m_ChangeType; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF531C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMREMOVECHANGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMREMOVECHANGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirEquipItemRemoveChangeInfo* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF53140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirEquipItemRemoveChangeInfo* Create(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMREMOVECHANGEINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipItemRemoveChangeInfo* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMREMOVECHANGEINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Position = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xEF531D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::System::Int32 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMREMOVECHANGEINFO_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMREMOVECHANGEINFO_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xEF531E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMREMOVECHANGEINFO_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMREMOVECHANGEINFO_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChangeType = ::RPG::Client::PixAir::PixAirEquipItemChangeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeType { static constexpr ::std::uintptr_t rva = 0xEF531F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ChangeType"; using Fn = Fn_get_ChangeType; };
    ::RPG::Client::PixAir::PixAirEquipItemChangeType get_ChangeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMREMOVECHANGEINFO_GET_CHANGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipItemChangeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPITEMREMOVECHANGEINFO_GET_CHANGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PixAir::PixAirEquipItemChangeType CallVirtual_get_ChangeType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PixAir::PixAirEquipItemChangeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipItemRemoveChangeInfo) == 0x18, "PixAirEquipItemRemoveChangeInfo size mismatch");
static_assert(offsetof(PixAirEquipItemRemoveChangeInfo, m_Position_k_u_BackingField) == 0x10, "PixAirEquipItemRemoveChangeInfo.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipItemRemoveChangeInfo, m_ChangeType) == 0x14, "PixAirEquipItemRemoveChangeInfo.m_ChangeType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
