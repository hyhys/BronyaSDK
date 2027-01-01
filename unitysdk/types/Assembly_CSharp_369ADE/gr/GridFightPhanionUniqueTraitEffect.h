#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE5C6970)
#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE5C6AF0)
#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_CONSUMEROLE_OFFSET UNITYSDK_OFFSET(0xE5C6CE0)
#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_ONTRAITUPDATERSP_OFFSET UNITYSDK_OFFSET(0xE5C6E10)
#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_GET_PHANIONDATA_OFFSET UNITYSDK_OFFSET(0xE5C6EA0)
#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xE5C6EB0)
#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_GETSHOWICON_OFFSET UNITYSDK_OFFSET(0xE5C6EF0)
#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_GETSHOWMEMBERUIDS_OFFSET UNITYSDK_OFFSET(0xE5C6F40)
#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_FIND_OFFSET UNITYSDK_OFFSET(0xE5C70C0)
#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_SHOULDSHOWROLECARDBONUS_OFFSET UNITYSDK_OFFSET(0xE5C7170)
#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_ISSPECIALROLE_OFFSET UNITYSDK_OFFSET(0xE5C7390)
#define RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_GETEATSAVEDVALUEADD_OFFSET UNITYSDK_OFFSET(0xE5C7590)

namespace RPG::Client {
namespace offsets {
struct GridFightPhanionUniqueTraitEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68415u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PhanionData_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EffectRow = 0x38u;
    static constexpr ::std::size_t kField_m_PendingConsumeUID = 0x40u;
    static constexpr ::std::uint32_t kStatic_m_SpecialRoleIDs = 0x14280u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5C6970u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE5C6AF0u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_ConsumeRole = 0xE5C6CE0u;
    static constexpr ::std::uintptr_t kRva_OnTraitUpdateRsp = 0xE5C6E10u;
    static constexpr ::std::uintptr_t kRva_get_PhanionData = 0xE5C6EA0u;
    static constexpr ::std::uintptr_t kRva_get_NeedPlayActiveEffect = 0xE5C6EB0u;
    static constexpr ::std::uintptr_t kRva_GetShowIcon = 0xE5C6EF0u;
    static constexpr ::std::uintptr_t kRva_GetShowMemberUIDs = 0xE5C6F40u;
    static constexpr ::std::uintptr_t kRva_Find = 0xE5C70C0u;
    static constexpr ::std::uintptr_t kRva_ShouldShowRoleCardBonus = 0xE5C7170u;
    static constexpr ::std::uintptr_t kRva_IsSpecialRole = 0xE5C7390u;
    static constexpr ::std::uintptr_t kRva_GetEatSavedValueAdd = 0xE5C7590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPhanionUniqueTraitEffect_TypeDefinitionIndex = 68415u;
#pragma pack(push, 1)
class GridFightPhanionUniqueTraitEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::GridFightPhanionUniqueTraitEffect__u_u_c_u_DisplayClass12_0;
    ::RPG::Client::GridFightPhanionUniqueData* m_PhanionData_k_u_BackingField; // 0x30
    ::RPG::GameCore::GridFightTraitEffectIdConfigRow* m_EffectRow; // 0x38
    ::System::UInt32 m_PendingConsumeUID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_SpecialRoleIDs() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPhanionUniqueTraitEffect_TypeDefinitionIndex, 0x14280u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5C6970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE5C6AF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_ConsumeRole = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ConsumeRole { static constexpr ::std::uintptr_t rva = 0xE5C6CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsumeRole"; using Fn = Fn_ConsumeRole; };
    ::System::Void ConsumeRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_CONSUMEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_CONSUMEROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTraitUpdateRsp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnTraitUpdateRsp { static constexpr ::std::uintptr_t rva = 0xE5C6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTraitUpdateRsp"; using Fn = Fn_OnTraitUpdateRsp; };
    ::System::Void OnTraitUpdateRsp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_ONTRAITUPDATERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_ONTRAITUPDATERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhanionData = ::RPG::Client::GridFightPhanionUniqueData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhanionData { static constexpr ::std::uintptr_t rva = 0xE5C6EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhanionData"; using Fn = Fn_get_PhanionData; };
    ::RPG::Client::GridFightPhanionUniqueData* get_PhanionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_GET_PHANIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPhanionUniqueData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_GET_PHANIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedPlayActiveEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedPlayActiveEffect { static constexpr ::std::uintptr_t rva = 0xE5C6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedPlayActiveEffect"; using Fn = Fn_get_NeedPlayActiveEffect; };
    ::System::Boolean get_NeedPlayActiveEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowIcon { static constexpr ::std::uintptr_t rva = 0xE5C6EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowIcon"; using Fn = Fn_GetShowIcon; };
    ::System::String* GetShowIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_GETSHOWICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_GETSHOWICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowMemberUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowMemberUIDs { static constexpr ::std::uintptr_t rva = 0xE5C6F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowMemberUIDs"; using Fn = Fn_GetShowMemberUIDs; };
    ::Il2CppList<::System::UInt32>* GetShowMemberUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_GETSHOWMEMBERUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_GETSHOWMEMBERUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Find = ::RPG::Client::GridFightPhanionUniqueTraitEffect* (*)(const ::MethodInfo*);
    struct Hook_Find { static constexpr ::std::uintptr_t rva = 0xE5C70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Find"; using Fn = Fn_Find; };
    static ::RPG::Client::GridFightPhanionUniqueTraitEffect* Find(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_FIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPhanionUniqueTraitEffect* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_FIND_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ShouldShowRoleCardBonus = ::System::Boolean (*)(::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_ShouldShowRoleCardBonus { static constexpr ::std::uintptr_t rva = 0xE5C7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldShowRoleCardBonus"; using Fn = Fn_ShouldShowRoleCardBonus; };
    static ::System::Boolean ShouldShowRoleCardBonus(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_SHOULDSHOWROLECARDBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_SHOULDSHOWROLECARDBONUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSpecialRole = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSpecialRole { static constexpr ::std::uintptr_t rva = 0xE5C7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpecialRole"; using Fn = Fn_IsSpecialRole; };
    static ::System::Boolean IsSpecialRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_ISSPECIALROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_ISSPECIALROLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEatSavedValueAdd = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEatSavedValueAdd { static constexpr ::std::uintptr_t rva = 0xE5C7590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEatSavedValueAdd"; using Fn = Fn_GetEatSavedValueAdd; };
    static ::System::UInt32 GetEatSavedValueAdd(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_GETEATSAVEDVALUEADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPHANIONUNIQUETRAITEFFECT_GETEATSAVEDVALUEADD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPhanionUniqueTraitEffect) == 0x48, "GridFightPhanionUniqueTraitEffect size mismatch");
static_assert(offsetof(GridFightPhanionUniqueTraitEffect, m_PhanionData_k_u_BackingField) == 0x30, "GridFightPhanionUniqueTraitEffect.m_PhanionData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPhanionUniqueTraitEffect, m_EffectRow) == 0x38, "GridFightPhanionUniqueTraitEffect.m_EffectRow offset mismatch");
static_assert(offsetof(GridFightPhanionUniqueTraitEffect, m_PendingConsumeUID) == 0x40, "GridFightPhanionUniqueTraitEffect.m_PendingConsumeUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
