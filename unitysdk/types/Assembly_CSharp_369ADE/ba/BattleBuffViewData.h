#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnumStatusType.h"

#define RPG_CLIENT_BATTLEBUFFVIEWDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA17F40)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA17EC0)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_GETBUFFDESC_OFFSET UNITYSDK_OFFSET(0xDA18110)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_GETBUFFSHOWNUM_OFFSET UNITYSDK_OFFSET(0xDA18310)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_BUFFNAME_OFFSET UNITYSDK_OFFSET(0xDA183D0)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_BUFFNAME_OFFSET UNITYSDK_OFFSET(0xDA183E0)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_BUFFDESC_OFFSET UNITYSDK_OFFSET(0xDA183F0)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_BUFFDESC_OFFSET UNITYSDK_OFFSET(0xDA18400)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_BUFFICONPATH_OFFSET UNITYSDK_OFFSET(0xDA18410)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_BUFFICONPATH_OFFSET UNITYSDK_OFFSET(0xDA18420)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_BUFFCURRENTLIFE_OFFSET UNITYSDK_OFFSET(0xDA18430)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_BUFFCURRENTLIFE_OFFSET UNITYSDK_OFFSET(0xDA18440)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_ISSHOWNUM_OFFSET UNITYSDK_OFFSET(0xDA18450)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_ISSHOWNUM_OFFSET UNITYSDK_OFFSET(0xDA18460)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_SHOWNUM_OFFSET UNITYSDK_OFFSET(0xDA18470)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_SHOWNUM_OFFSET UNITYSDK_OFFSET(0xDA18480)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_BUFFTYPE_OFFSET UNITYSDK_OFFSET(0xDA18490)
#define RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_BUFFTYPE_OFFSET UNITYSDK_OFFSET(0xDA184A0)

namespace RPG::Client {
namespace offsets {
struct BattleBuffViewData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74714u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BuffIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BuffDesc_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BuffCurrentLife_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BuffType_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_ShowNum_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsShowNum_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA17F40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA17EC0u;
    static constexpr ::std::uintptr_t kRva_m_GetBuffDesc = 0xDA18110u;
    static constexpr ::std::uintptr_t kRva_m_GetBuffShowNum = 0xDA18310u;
    static constexpr ::std::uintptr_t kRva_get_BuffName = 0xDA183D0u;
    static constexpr int kSlot_get_BuffName = 4;
    static constexpr ::std::uintptr_t kRva_set_BuffName = 0xDA183E0u;
    static constexpr ::std::uintptr_t kRva_get_BuffDesc = 0xDA183F0u;
    static constexpr int kSlot_get_BuffDesc = 5;
    static constexpr ::std::uintptr_t kRva_set_BuffDesc = 0xDA18400u;
    static constexpr ::std::uintptr_t kRva_get_BuffIconPath = 0xDA18410u;
    static constexpr int kSlot_get_BuffIconPath = 6;
    static constexpr ::std::uintptr_t kRva_set_BuffIconPath = 0xDA18420u;
    static constexpr ::std::uintptr_t kRva_get_BuffCurrentLife = 0xDA18430u;
    static constexpr int kSlot_get_BuffCurrentLife = 7;
    static constexpr ::std::uintptr_t kRva_set_BuffCurrentLife = 0xDA18440u;
    static constexpr ::std::uintptr_t kRva_get_IsShowNum = 0xDA18450u;
    static constexpr int kSlot_get_IsShowNum = 8;
    static constexpr ::std::uintptr_t kRva_set_IsShowNum = 0xDA18460u;
    static constexpr ::std::uintptr_t kRva_get_ShowNum = 0xDA18470u;
    static constexpr int kSlot_get_ShowNum = 9;
    static constexpr ::std::uintptr_t kRva_set_ShowNum = 0xDA18480u;
    static constexpr ::std::uintptr_t kRva_get_BuffType = 0xDA18490u;
    static constexpr int kSlot_get_BuffType = 10;
    static constexpr ::std::uintptr_t kRva_set_BuffType = 0xDA184A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleBuffViewData_TypeDefinitionIndex = 74714u;
#pragma pack(push, 1)
class BattleBuffViewData : public ::Il2CppObject {
public:
    ::System::String* m_BuffName_k_u_BackingField; // 0x10
    ::System::String* m_BuffIconPath_k_u_BackingField; // 0x18
    ::System::String* m_BuffDesc_k_u_BackingField; // 0x20
    ::System::Int32 m_BuffCurrentLife_k_u_BackingField; // 0x28
    ::RPG::GameCore::EnumStatusType m_BuffType_k_u_BackingField; // 0x2C
    ::System::Int32 m_ShowNum_k_u_BackingField; // 0x30
    ::System::Boolean m_IsShowNum_k_u_BackingField; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA17F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleBuffViewData* (*)(::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA17EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleBuffViewData* Create(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleBuffViewData* (*)(::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetBuffDesc = ::System::String* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::StatusRow*, const ::MethodInfo*);
    struct Hook_m_GetBuffDesc { static constexpr ::std::uintptr_t rva = 0xDA18110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBuffDesc"; using Fn = Fn_m_GetBuffDesc; };
    ::System::String* m_GetBuffDesc(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::StatusRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_GETBUFFDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::StatusRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_GETBUFFDESC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetBuffShowNum = ::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_m_GetBuffShowNum { static constexpr ::std::uintptr_t rva = 0xDA18310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBuffShowNum"; using Fn = Fn_m_GetBuffShowNum; };
    ::System::Int32 m_GetBuffShowNum(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_GETBUFFSHOWNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_GETBUFFSHOWNUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffName { static constexpr ::std::uintptr_t rva = 0xDA183D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BuffName"; using Fn = Fn_get_BuffName; };
    ::System::String* get_BuffName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_BUFFNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_BUFFNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BuffName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_BuffName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BuffName { static constexpr ::std::uintptr_t rva = 0xDA183E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffName"; using Fn = Fn_set_BuffName; };
    ::System::Void set_BuffName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_BUFFNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_BUFFNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffDesc { static constexpr ::std::uintptr_t rva = 0xDA183F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_BuffDesc"; using Fn = Fn_get_BuffDesc; };
    ::System::String* get_BuffDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_BUFFDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_BUFFDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BuffDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_BuffDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BuffDesc { static constexpr ::std::uintptr_t rva = 0xDA18400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffDesc"; using Fn = Fn_set_BuffDesc; };
    ::System::Void set_BuffDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_BUFFDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_BUFFDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffIconPath { static constexpr ::std::uintptr_t rva = 0xDA18410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BuffIconPath"; using Fn = Fn_get_BuffIconPath; };
    ::System::String* get_BuffIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_BUFFICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_BUFFICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BuffIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_BuffIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BuffIconPath { static constexpr ::std::uintptr_t rva = 0xDA18420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffIconPath"; using Fn = Fn_set_BuffIconPath; };
    ::System::Void set_BuffIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_BUFFICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_BUFFICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffCurrentLife = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffCurrentLife { static constexpr ::std::uintptr_t rva = 0xDA18430u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BuffCurrentLife"; using Fn = Fn_get_BuffCurrentLife; };
    ::System::Int32 get_BuffCurrentLife(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_BUFFCURRENTLIFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_BUFFCURRENTLIFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_BuffCurrentLife() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_BuffCurrentLife = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BuffCurrentLife { static constexpr ::std::uintptr_t rva = 0xDA18440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffCurrentLife"; using Fn = Fn_set_BuffCurrentLife; };
    ::System::Void set_BuffCurrentLife(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_BUFFCURRENTLIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_BUFFCURRENTLIFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowNum = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowNum { static constexpr ::std::uintptr_t rva = 0xDA18450u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsShowNum"; using Fn = Fn_get_IsShowNum; };
    ::System::Boolean get_IsShowNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_ISSHOWNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_ISSHOWNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowNum() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_IsShowNum = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowNum { static constexpr ::std::uintptr_t rva = 0xDA18460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowNum"; using Fn = Fn_set_IsShowNum; };
    ::System::Void set_IsShowNum(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_ISSHOWNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_ISSHOWNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowNum { static constexpr ::std::uintptr_t rva = 0xDA18470u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ShowNum"; using Fn = Fn_get_ShowNum; };
    ::System::Int32 get_ShowNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_SHOWNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_SHOWNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ShowNum() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_ShowNum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ShowNum { static constexpr ::std::uintptr_t rva = 0xDA18480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowNum"; using Fn = Fn_set_ShowNum; };
    ::System::Void set_ShowNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_SHOWNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_SHOWNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffType = ::RPG::GameCore::EnumStatusType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffType { static constexpr ::std::uintptr_t rva = 0xDA18490u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_BuffType"; using Fn = Fn_get_BuffType; };
    ::RPG::GameCore::EnumStatusType get_BuffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_BUFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EnumStatusType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_GET_BUFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EnumStatusType CallVirtual_get_BuffType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EnumStatusType>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_BuffType = ::System::Void (*)(void*, ::RPG::GameCore::EnumStatusType, const ::MethodInfo*);
    struct Hook_set_BuffType { static constexpr ::std::uintptr_t rva = 0xDA184A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffType"; using Fn = Fn_set_BuffType; };
    ::System::Void set_BuffType(::RPG::GameCore::EnumStatusType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_BUFFTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnumStatusType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEBUFFVIEWDATA_SET_BUFFTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleBuffViewData) == 0x38, "BattleBuffViewData size mismatch");
static_assert(offsetof(BattleBuffViewData, m_BuffName_k_u_BackingField) == 0x10, "BattleBuffViewData.m_BuffName_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleBuffViewData, m_BuffIconPath_k_u_BackingField) == 0x18, "BattleBuffViewData.m_BuffIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleBuffViewData, m_BuffDesc_k_u_BackingField) == 0x20, "BattleBuffViewData.m_BuffDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleBuffViewData, m_BuffCurrentLife_k_u_BackingField) == 0x28, "BattleBuffViewData.m_BuffCurrentLife_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleBuffViewData, m_BuffType_k_u_BackingField) == 0x2C, "BattleBuffViewData.m_BuffType_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleBuffViewData, m_ShowNum_k_u_BackingField) == 0x30, "BattleBuffViewData.m_ShowNum_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleBuffViewData, m_IsShowNum_k_u_BackingField) == 0x34, "BattleBuffViewData.m_IsShowNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
