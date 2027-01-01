#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/ForceKillMarkType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/ForceKillShowType.h"

#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA3C10)
#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xDEA3AF0)
#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_SET_ISVALID_OFFSET UNITYSDK_OFFSET(0xDEA3B00)
#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xDEA3B10)
#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_SET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xDEA3B20)
#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GET_MARKTYPE_OFFSET UNITYSDK_OFFSET(0xDEA3B30)
#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_SET_MARKTYPE_OFFSET UNITYSDK_OFFSET(0xDEA3B40)
#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0xDEA3B50)
#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_SET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0xDEA3B60)
#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDEA3B70)
#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xDEA3C20)
#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GETISFORCEKILLMODIFIER_OFFSET UNITYSDK_OFFSET(0xDEA3E30)
#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GETREFRESHFORCEKILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xDEA3EB0)
#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_RESET_OFFSET UNITYSDK_OFFSET(0xDEA3F10)
#define RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_CACULATEFROMMODIFIERS_OFFSET UNITYSDK_OFFSET(0xDEA3C70)

namespace RPG::Client {
namespace offsets {
struct DefaultForceKillMarkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74870u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FillAmount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ShowType_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_IsValid_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MarkType_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA3C10u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xDEA3AF0u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_set_IsValid = 0xDEA3B00u;
    static constexpr ::std::uintptr_t kRva_get_FillAmount = 0xDEA3B10u;
    static constexpr int kSlot_get_FillAmount = 5;
    static constexpr ::std::uintptr_t kRva_set_FillAmount = 0xDEA3B20u;
    static constexpr ::std::uintptr_t kRva_get_MarkType = 0xDEA3B30u;
    static constexpr int kSlot_get_MarkType = 6;
    static constexpr ::std::uintptr_t kRva_set_MarkType = 0xDEA3B40u;
    static constexpr ::std::uintptr_t kRva_get_ShowType = 0xDEA3B50u;
    static constexpr int kSlot_get_ShowType = 7;
    static constexpr ::std::uintptr_t kRva_set_ShowType = 0xDEA3B60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEA3B70u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xDEA3C20u;
    static constexpr ::std::uintptr_t kRva_GetIsForceKillModifier = 0xDEA3E30u;
    static constexpr ::std::uintptr_t kRva_GetRefreshForceKillAmount = 0xDEA3EB0u;
    static constexpr ::std::uintptr_t kRva_m_Reset = 0xDEA3F10u;
    static constexpr ::std::uintptr_t kRva_m_CaculateFromModifiers = 0xDEA3C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultForceKillMarkData_TypeDefinitionIndex = 74870u;
#pragma pack(push, 1)
class DefaultForceKillMarkData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::DefaultForceKillMarkData__u_u_c_u_DisplayClass21_0;
    ::System::Single m_FillAmount_k_u_BackingField; // 0x10
    ::RPG::GameCore::ForceKillShowType m_ShowType_k_u_BackingField; // 0x14
    ::System::Boolean m_IsValid_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::ForceKillMarkType m_MarkType_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xDEA3AF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsValid { static constexpr ::std::uintptr_t rva = 0xDEA3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsValid"; using Fn = Fn_set_IsValid; };
    ::System::Void set_IsValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_SET_ISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_SET_ISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FillAmount = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FillAmount { static constexpr ::std::uintptr_t rva = 0xDEA3B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_FillAmount"; using Fn = Fn_get_FillAmount; };
    ::System::Single get_FillAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GET_FILLAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GET_FILLAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_FillAmount() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_FillAmount = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FillAmount { static constexpr ::std::uintptr_t rva = 0xDEA3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FillAmount"; using Fn = Fn_set_FillAmount; };
    ::System::Void set_FillAmount(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_SET_FILLAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_SET_FILLAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarkType = ::RPG::GameCore::ForceKillMarkType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarkType { static constexpr ::std::uintptr_t rva = 0xDEA3B30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MarkType"; using Fn = Fn_get_MarkType; };
    ::RPG::GameCore::ForceKillMarkType get_MarkType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GET_MARKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ForceKillMarkType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GET_MARKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ForceKillMarkType CallVirtual_get_MarkType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ForceKillMarkType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_MarkType = ::System::Void (*)(void*, ::RPG::GameCore::ForceKillMarkType, const ::MethodInfo*);
    struct Hook_set_MarkType { static constexpr ::std::uintptr_t rva = 0xDEA3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarkType"; using Fn = Fn_set_MarkType; };
    ::System::Void set_MarkType(::RPG::GameCore::ForceKillMarkType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_SET_MARKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ForceKillMarkType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_SET_MARKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowType = ::RPG::GameCore::ForceKillShowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowType { static constexpr ::std::uintptr_t rva = 0xDEA3B50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ShowType"; using Fn = Fn_get_ShowType; };
    ::RPG::GameCore::ForceKillShowType get_ShowType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GET_SHOWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ForceKillShowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GET_SHOWTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ForceKillShowType CallVirtual_get_ShowType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ForceKillShowType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_ShowType = ::System::Void (*)(void*, ::RPG::GameCore::ForceKillShowType, const ::MethodInfo*);
    struct Hook_set_ShowType { static constexpr ::std::uintptr_t rva = 0xDEA3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowType"; using Fn = Fn_set_ShowType; };
    ::System::Void set_ShowType(::RPG::GameCore::ForceKillShowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_SET_SHOWTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ForceKillShowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_SET_SHOWTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DefaultForceKillMarkData* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEA3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DefaultForceKillMarkData* Create(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DefaultForceKillMarkData* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xDEA3C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIsForceKillModifier = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_GetIsForceKillModifier { static constexpr ::std::uintptr_t rva = 0xDEA3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsForceKillModifier"; using Fn = Fn_GetIsForceKillModifier; };
    ::System::Boolean GetIsForceKillModifier(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GETISFORCEKILLMODIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GETISFORCEKILLMODIFIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRefreshForceKillAmount = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetRefreshForceKillAmount { static constexpr ::std::uintptr_t rva = 0xDEA3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRefreshForceKillAmount"; using Fn = Fn_GetRefreshForceKillAmount; };
    ::System::Boolean GetRefreshForceKillAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GETREFRESHFORCEKILLAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_GETREFRESHFORCEKILLAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Reset { static constexpr ::std::uintptr_t rva = 0xDEA3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Reset"; using Fn = Fn_m_Reset; };
    ::System::Void m_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CaculateFromModifiers = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_CaculateFromModifiers { static constexpr ::std::uintptr_t rva = 0xDEA3C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CaculateFromModifiers"; using Fn = Fn_m_CaculateFromModifiers; };
    ::System::Void m_CaculateFromModifiers(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_CACULATEFROMMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFAULTFORCEKILLMARKDATA_CACULATEFROMMODIFIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultForceKillMarkData) == 0x20, "DefaultForceKillMarkData size mismatch");
static_assert(offsetof(DefaultForceKillMarkData, m_FillAmount_k_u_BackingField) == 0x10, "DefaultForceKillMarkData.m_FillAmount_k_u_BackingField offset mismatch");
static_assert(offsetof(DefaultForceKillMarkData, m_ShowType_k_u_BackingField) == 0x14, "DefaultForceKillMarkData.m_ShowType_k_u_BackingField offset mismatch");
static_assert(offsetof(DefaultForceKillMarkData, m_IsValid_k_u_BackingField) == 0x18, "DefaultForceKillMarkData.m_IsValid_k_u_BackingField offset mismatch");
static_assert(offsetof(DefaultForceKillMarkData, m_MarkType_k_u_BackingField) == 0x1C, "DefaultForceKillMarkData.m_MarkType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
