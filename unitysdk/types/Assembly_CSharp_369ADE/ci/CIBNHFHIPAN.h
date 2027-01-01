#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/er/EraStateType.h"

#define CIBNHFHIPAN_CTOR_OFFSET UNITYSDK_OFFSET(0xE2C1000)
#define CIBNHFHIPAN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE2C0EA0)
#define CIBNHFHIPAN_GET_STATETYPE_OFFSET UNITYSDK_OFFSET(0xE2C0F00)
#define CIBNHFHIPAN_SET_STATETYPE_OFFSET UNITYSDK_OFFSET(0xE2C0F10)
#define CIBNHFHIPAN_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xE2C0F20)
#define CIBNHFHIPAN_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xE2C0F30)
#define CIBNHFHIPAN_GET_BYDEVICESPOTCHANGE_OFFSET UNITYSDK_OFFSET(0xE2C0F40)
#define CIBNHFHIPAN_SET_BYDEVICESPOTCHANGE_OFFSET UNITYSDK_OFFSET(0xE2C0F50)
#define CIBNHFHIPAN_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE2C0F60)
#define CIBNHFHIPAN_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xE2C0FB0)

namespace offsets {
struct CIBNHFHIPAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59029u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFHDAHHPNPJ = 0x18u;
    static constexpr ::std::size_t kField_m_ByDeviceSpotChange_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Visible_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_StateType_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2C1000u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE2C0EA0u;
    static constexpr ::std::uintptr_t kRva_get_StateType = 0xE2C0F00u;
    static constexpr ::std::uintptr_t kRva_set_StateType = 0xE2C0F10u;
    static constexpr ::std::uintptr_t kRva_get_Visible = 0xE2C0F20u;
    static constexpr ::std::uintptr_t kRva_set_Visible = 0xE2C0F30u;
    static constexpr ::std::uintptr_t kRva_get_ByDeviceSpotChange = 0xE2C0F40u;
    static constexpr ::std::uintptr_t kRva_set_ByDeviceSpotChange = 0xE2C0F50u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xE2C0F60u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xE2C0FB0u;
    static constexpr int kSlot_GetEventType = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIBNHFHIPAN_TypeDefinitionIndex = 59029u;
#pragma pack(push, 1)
class CIBNHFHIPAN : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::GameEntity* OFHDAHHPNPJ; // 0x18
    ::System::Boolean m_ByDeviceSpotChange_k_u_BackingField; // 0x20
    ::System::Boolean m_Visible_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::GameCore::EraStateType m_StateType_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2C1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIBNHFHIPAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIBNHFHIPAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::CIBNHFHIPAN* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::EraStateType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE2C0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::CIBNHFHIPAN* KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::EraStateType a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIBNHFHIPAN_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIBNHFHIPAN* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::EraStateType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIBNHFHIPAN_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_StateType = ::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateType { static constexpr ::std::uintptr_t rva = 0xE2C0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateType"; using Fn = Fn_get_StateType; };
    ::RPG::GameCore::EraStateType get_StateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIBNHFHIPAN_GET_STATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIBNHFHIPAN_GET_STATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StateType = ::System::Void (*)(void*, ::RPG::GameCore::EraStateType, const ::MethodInfo*);
    struct Hook_set_StateType { static constexpr ::std::uintptr_t rva = 0xE2C0F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StateType"; using Fn = Fn_set_StateType; };
    ::System::Void set_StateType(::RPG::GameCore::EraStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIBNHFHIPAN_SET_STATETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EraStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIBNHFHIPAN_SET_STATETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Visible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Visible { static constexpr ::std::uintptr_t rva = 0xE2C0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Visible"; using Fn = Fn_get_Visible; };
    ::System::Boolean get_Visible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIBNHFHIPAN_GET_VISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIBNHFHIPAN_GET_VISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Visible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Visible { static constexpr ::std::uintptr_t rva = 0xE2C0F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Visible"; using Fn = Fn_set_Visible; };
    ::System::Void set_Visible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIBNHFHIPAN_SET_VISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIBNHFHIPAN_SET_VISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ByDeviceSpotChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ByDeviceSpotChange { static constexpr ::std::uintptr_t rva = 0xE2C0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ByDeviceSpotChange"; using Fn = Fn_get_ByDeviceSpotChange; };
    ::System::Boolean get_ByDeviceSpotChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIBNHFHIPAN_GET_BYDEVICESPOTCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIBNHFHIPAN_GET_BYDEVICESPOTCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ByDeviceSpotChange = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ByDeviceSpotChange { static constexpr ::std::uintptr_t rva = 0xE2C0F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ByDeviceSpotChange"; using Fn = Fn_set_ByDeviceSpotChange; };
    ::System::Void set_ByDeviceSpotChange(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIBNHFHIPAN_SET_BYDEVICESPOTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIBNHFHIPAN_SET_BYDEVICESPOTCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xE2C0F60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIBNHFHIPAN_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIBNHFHIPAN_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xE2C0FB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIBNHFHIPAN_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIBNHFHIPAN_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIBNHFHIPAN) == 0x28, "CIBNHFHIPAN size mismatch");
static_assert(offsetof(CIBNHFHIPAN, OFHDAHHPNPJ) == 0x18, "CIBNHFHIPAN.OFHDAHHPNPJ offset mismatch");
static_assert(offsetof(CIBNHFHIPAN, m_ByDeviceSpotChange_k_u_BackingField) == 0x20, "CIBNHFHIPAN.m_ByDeviceSpotChange_k_u_BackingField offset mismatch");
static_assert(offsetof(CIBNHFHIPAN, m_Visible_k_u_BackingField) == 0x21, "CIBNHFHIPAN.m_Visible_k_u_BackingField offset mismatch");
static_assert(offsetof(CIBNHFHIPAN, m_StateType_k_u_BackingField) == 0x24, "CIBNHFHIPAN.m_StateType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
