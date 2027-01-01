#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF544D40)
#define RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF544BD0)
#define RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_SET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF544BE0)
#define RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_GET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xF544BF0)
#define RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_SET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xF544C00)
#define RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_GET_MARKTYPE_OFFSET UNITYSDK_OFFSET(0xF544C10)
#define RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_GET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0xF544C60)
#define RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_GET_ISACTIVATE_OFFSET UNITYSDK_OFFSET(0xF544CB0)
#define RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_SET_ISACTIVATE_OFFSET UNITYSDK_OFFSET(0xF544CC0)
#define RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF544CD0)
#define RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xF544D50)
#define RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_RESET_OFFSET UNITYSDK_OFFSET(0xF544E70)
#define RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_TRYGETSTAGEINVASIONUIDATA_OFFSET UNITYSDK_OFFSET(0xF544EC0)
#define RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_ENSURESTAGEINVASIONMODULE_OFFSET UNITYSDK_OFFSET(0xF544F90)

namespace RPG::Client {
namespace offsets {
struct StageInvasionForceKillMarkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74872u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageInvasionModule = 0x10u;
    static constexpr ::std::size_t kField_m_IsActivate_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsValid_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_FillAmount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF544D40u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xF544BD0u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_set_IsValid = 0xF544BE0u;
    static constexpr ::std::uintptr_t kRva_get_FillAmount = 0xF544BF0u;
    static constexpr int kSlot_get_FillAmount = 5;
    static constexpr ::std::uintptr_t kRva_set_FillAmount = 0xF544C00u;
    static constexpr ::std::uintptr_t kRva_get_MarkType = 0xF544C10u;
    static constexpr int kSlot_get_MarkType = 6;
    static constexpr ::std::uintptr_t kRva_get_ShowType = 0xF544C60u;
    static constexpr int kSlot_get_ShowType = 7;
    static constexpr ::std::uintptr_t kRva_get_IsActivate = 0xF544CB0u;
    static constexpr ::std::uintptr_t kRva_set_IsActivate = 0xF544CC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF544CD0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF544D50u;
    static constexpr ::std::uintptr_t kRva_m_Reset = 0xF544E70u;
    static constexpr ::std::uintptr_t kRva_m_TryGetStageInvasionUIData = 0xF544EC0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureStageInvasionModule = 0xF544F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageInvasionForceKillMarkData_TypeDefinitionIndex = 74872u;
#pragma pack(push, 1)
class StageInvasionForceKillMarkData : public ::Il2CppObject {
public:
    ::LACLKDPNNLH* m_StageInvasionModule; // 0x10
    ::System::Boolean m_IsActivate_k_u_BackingField; // 0x18
    ::System::Boolean m_IsValid_k_u_BackingField; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Single m_FillAmount_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF544D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xF544BD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsValid { static constexpr ::std::uintptr_t rva = 0xF544BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsValid"; using Fn = Fn_set_IsValid; };
    ::System::Void set_IsValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_SET_ISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_SET_ISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FillAmount = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FillAmount { static constexpr ::std::uintptr_t rva = 0xF544BF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_FillAmount"; using Fn = Fn_get_FillAmount; };
    ::System::Single get_FillAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_GET_FILLAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_GET_FILLAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_FillAmount() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_FillAmount = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FillAmount { static constexpr ::std::uintptr_t rva = 0xF544C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FillAmount"; using Fn = Fn_set_FillAmount; };
    ::System::Void set_FillAmount(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_SET_FILLAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_SET_FILLAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarkType = ::RPG::GameCore::ForceKillMarkType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarkType { static constexpr ::std::uintptr_t rva = 0xF544C10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MarkType"; using Fn = Fn_get_MarkType; };
    ::RPG::GameCore::ForceKillMarkType get_MarkType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_GET_MARKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ForceKillMarkType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_GET_MARKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ForceKillMarkType CallVirtual_get_MarkType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ForceKillMarkType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ShowType = ::RPG::GameCore::ForceKillShowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowType { static constexpr ::std::uintptr_t rva = 0xF544C60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ShowType"; using Fn = Fn_get_ShowType; };
    ::RPG::GameCore::ForceKillShowType get_ShowType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_GET_SHOWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ForceKillShowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_GET_SHOWTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ForceKillShowType CallVirtual_get_ShowType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ForceKillShowType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsActivate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivate { static constexpr ::std::uintptr_t rva = 0xF544CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivate"; using Fn = Fn_get_IsActivate; };
    ::System::Boolean get_IsActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_GET_ISACTIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_GET_ISACTIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActivate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActivate { static constexpr ::std::uintptr_t rva = 0xF544CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActivate"; using Fn = Fn_set_IsActivate; };
    ::System::Void set_IsActivate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_SET_ISACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_SET_ISACTIVATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::StageInvasionForceKillMarkData* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF544CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::StageInvasionForceKillMarkData* Create(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StageInvasionForceKillMarkData* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF544D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Reset { static constexpr ::std::uintptr_t rva = 0xF544E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Reset"; using Fn = Fn_m_Reset; };
    ::System::Void m_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetStageInvasionUIData = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::StageInvasionMonsterUIData*, const ::MethodInfo*);
    struct Hook_m_TryGetStageInvasionUIData { static constexpr ::std::uintptr_t rva = 0xF544EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetStageInvasionUIData"; using Fn = Fn_m_TryGetStageInvasionUIData; };
    ::System::Boolean m_TryGetStageInvasionUIData(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::StageInvasionMonsterUIData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_TRYGETSTAGEINVASIONUIDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::StageInvasionMonsterUIData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_TRYGETSTAGEINVASIONUIDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_EnsureStageInvasionModule = ::LACLKDPNNLH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureStageInvasionModule { static constexpr ::std::uintptr_t rva = 0xF544F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureStageInvasionModule"; using Fn = Fn_m_EnsureStageInvasionModule; };
    ::LACLKDPNNLH* m_EnsureStageInvasionModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_ENSURESTAGEINVASIONMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LACLKDPNNLH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEINVASIONFORCEKILLMARKDATA_ENSURESTAGEINVASIONMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageInvasionForceKillMarkData) == 0x20, "StageInvasionForceKillMarkData size mismatch");
static_assert(offsetof(StageInvasionForceKillMarkData, m_StageInvasionModule) == 0x10, "StageInvasionForceKillMarkData.m_StageInvasionModule offset mismatch");
static_assert(offsetof(StageInvasionForceKillMarkData, m_IsActivate_k_u_BackingField) == 0x18, "StageInvasionForceKillMarkData.m_IsActivate_k_u_BackingField offset mismatch");
static_assert(offsetof(StageInvasionForceKillMarkData, m_IsValid_k_u_BackingField) == 0x19, "StageInvasionForceKillMarkData.m_IsValid_k_u_BackingField offset mismatch");
static_assert(offsetof(StageInvasionForceKillMarkData, m_FillAmount_k_u_BackingField) == 0x1C, "StageInvasionForceKillMarkData.m_FillAmount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
