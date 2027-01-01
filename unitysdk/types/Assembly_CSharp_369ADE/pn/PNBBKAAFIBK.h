#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNBBKAAFIBK_CTOR_OFFSET UNITYSDK_OFFSET(0xD48F560)
#define PNBBKAAFIBK_CCTOR_OFFSET UNITYSDK_OFFSET(0xD48F570)
#define PNBBKAAFIBK_UPDATETARGET_OFFSET UNITYSDK_OFFSET(0xD48D5A0)
#define PNBBKAAFIBK_SHOULDFORCETRACKWHENFULLONCONSTRUCT_OFFSET UNITYSDK_OFFSET(0xD48D7D0)
#define PNBBKAAFIBK_UPDATEWAITTRACKEQUIPIDS_OFFSET UNITYSDK_OFFSET(0xD48D820)
#define PNBBKAAFIBK_UPDATEREQUIREDEQUIPS_OFFSET UNITYSDK_OFFSET(0xD48DE00)
#define PNBBKAAFIBK_CONTAINSEQUIPWITHVARIANT_OFFSET UNITYSDK_OFFSET(0xD48E420)
#define PNBBKAAFIBK_GETQUICKOPEQUIPIDS_OFFSET UNITYSDK_OFFSET(0xD48E510)
#define PNBBKAAFIBK_LCKJEONEKEF_OFFSET UNITYSDK_OFFSET(0xD48E5D0)
#define PNBBKAAFIBK_TRYCRAFTFORQUICKOP_OFFSET UNITYSDK_OFFSET(0xD48E680)
#define PNBBKAAFIBK_LDEGPKHCMCN_OFFSET UNITYSDK_OFFSET(0xD48E7A0)
#define PNBBKAAFIBK_JLLDEBOPFPP_OFFSET UNITYSDK_OFFSET(0xD48F1A0)
#define PNBBKAAFIBK_NOIJMKBBCMD_OFFSET UNITYSDK_OFFSET(0xD48EAE0)
#define PNBBKAAFIBK_CHECKSOURCESPECIFICCANCEL_OFFSET UNITYSDK_OFFSET(0xD48F430)
#define PNBBKAAFIBK_SHOULDSKIPCOMMONCANCELFLOW_OFFSET UNITYSDK_OFFSET(0xD48F510)
#define PNBBKAAFIBK_FPPPCPBECAL_OFFSET UNITYSDK_OFFSET(0xD48DB00)

namespace offsets {
struct PNBBKAAFIBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68316u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DKJDFKHPEHL = 0xD9E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD48F560u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD48F570u;
    static constexpr ::std::uintptr_t kRva_UpdateTarget = 0xD48D5A0u;
    static constexpr int kSlot_UpdateTarget = 4;
    static constexpr ::std::uintptr_t kRva_ShouldForceTrackWhenFullOnConstruct = 0xD48D7D0u;
    static constexpr int kSlot_ShouldForceTrackWhenFullOnConstruct = 5;
    static constexpr ::std::uintptr_t kRva_UpdateWaitTrackEquipIDs = 0xD48D820u;
    static constexpr int kSlot_UpdateWaitTrackEquipIDs = 6;
    static constexpr ::std::uintptr_t kRva_UpdateRequiredEquips = 0xD48DE00u;
    static constexpr int kSlot_UpdateRequiredEquips = 7;
    static constexpr ::std::uintptr_t kRva_ContainsEquipWithVariant = 0xD48E420u;
    static constexpr int kSlot_ContainsEquipWithVariant = 8;
    static constexpr ::std::uintptr_t kRva_GetQuickOpEquipIDs = 0xD48E510u;
    static constexpr int kSlot_GetQuickOpEquipIDs = 9;
    static constexpr ::std::uintptr_t kRva_LCKJEONEKEF = 0xD48E5D0u;
    static constexpr ::std::uintptr_t kRva_TryCraftForQuickOp = 0xD48E680u;
    static constexpr int kSlot_TryCraftForQuickOp = 10;
    static constexpr ::std::uintptr_t kRva_LDEGPKHCMCN = 0xD48E7A0u;
    static constexpr ::std::uintptr_t kRva_JLLDEBOPFPP = 0xD48F1A0u;
    static constexpr ::std::uintptr_t kRva_NOIJMKBBCMD = 0xD48EAE0u;
    static constexpr ::std::uintptr_t kRva_CheckSourceSpecificCancel = 0xD48F430u;
    static constexpr int kSlot_CheckSourceSpecificCancel = 11;
    static constexpr ::std::uintptr_t kRva_ShouldSkipCommonCancelFlow = 0xD48F510u;
    static constexpr int kSlot_ShouldSkipCommonCancelFlow = 12;
    static constexpr ::std::uintptr_t kRva_FPPPCPBECAL = 0xD48DB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNBBKAAFIBK_TypeDefinitionIndex = 68316u;
#pragma pack(push, 1)
class PNBBKAAFIBK : public ::Il2CppObject {
public:
    using u_u_c = ::PNBBKAAFIBK__u_u_c;
    using m_GetQuickOpEquipIDs_d_u_5 = ::PNBBKAAFIBK__m_GetQuickOpEquipIDs_d_u_5;
    using u_u_GetLaughPointQuickOpEquipIDs_d_u_6 = ::PNBBKAAFIBK__u_u_GetLaughPointQuickOpEquipIDs_d_u_6;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HMFMCGDHBIO** StaticGet_DKJDFKHPEHL() noexcept {
        return reinterpret_cast<::HMFMCGDHBIO**>(::Il2CppClass::GetStaticFieldFromIndex(PNBBKAAFIBK_TypeDefinitionIndex, 0xD9E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD48F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBBKAAFIBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBBKAAFIBK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD48F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBBKAAFIBK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBBKAAFIBK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UpdateTarget = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_UpdateTarget { static constexpr ::std::uintptr_t rva = 0xD48D5A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UpdateTarget"; using Fn = Fn_UpdateTarget; };
    ::System::Void UpdateTarget(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBBKAAFIBK_UPDATETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBBKAAFIBK_UPDATETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateTarget(::RPG::Client::GridFightEquipTrack* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ShouldForceTrackWhenFullOnConstruct = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_ShouldForceTrackWhenFullOnConstruct { static constexpr ::std::uintptr_t rva = 0xD48D7D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ShouldForceTrackWhenFullOnConstruct"; using Fn = Fn_ShouldForceTrackWhenFullOnConstruct; };
    ::System::Boolean ShouldForceTrackWhenFullOnConstruct(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBBKAAFIBK_SHOULDFORCETRACKWHENFULLONCONSTRUCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBBKAAFIBK_SHOULDFORCETRACKWHENFULLONCONSTRUCT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ShouldForceTrackWhenFullOnConstruct(::RPG::Client::GridFightEquipTrack* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateWaitTrackEquipIDs = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_UpdateWaitTrackEquipIDs { static constexpr ::std::uintptr_t rva = 0xD48D820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateWaitTrackEquipIDs"; using Fn = Fn_UpdateWaitTrackEquipIDs; };
    ::System::Void UpdateWaitTrackEquipIDs(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBBKAAFIBK_UPDATEWAITTRACKEQUIPIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBBKAAFIBK_UPDATEWAITTRACKEQUIPIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateWaitTrackEquipIDs(::RPG::Client::GridFightEquipTrack* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_UpdateRequiredEquips = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightEquipTrackData*, const ::MethodInfo*);
    struct Hook_UpdateRequiredEquips { static constexpr ::std::uintptr_t rva = 0xD48DE00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "UpdateRequiredEquips"; using Fn = Fn_UpdateRequiredEquips; };
    ::System::Void UpdateRequiredEquips(::RPG::Client::GridFightEquipTrack* a1, ::RPG::Client::GridFightEquipTrackData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBBKAAFIBK_UPDATEREQUIREDEQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightEquipTrackData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBBKAAFIBK_UPDATEREQUIREDEQUIPS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRequiredEquips(::RPG::Client::GridFightEquipTrack* a1, ::RPG::Client::GridFightEquipTrackData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_ContainsEquipWithVariant = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsEquipWithVariant { static constexpr ::std::uintptr_t rva = 0xD48E420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ContainsEquipWithVariant"; using Fn = Fn_ContainsEquipWithVariant; };
    ::System::Boolean ContainsEquipWithVariant(::RPG::Client::GridFightEquipTrack* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBBKAAFIBK_CONTAINSEQUIPWITHVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBBKAAFIBK_CONTAINSEQUIPWITHVARIANT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ContainsEquipWithVariant(::RPG::Client::GridFightEquipTrack* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GetQuickOpEquipIDs = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_GetQuickOpEquipIDs { static constexpr ::std::uintptr_t rva = 0xD48E510u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetQuickOpEquipIDs"; using Fn = Fn_GetQuickOpEquipIDs; };
    ::Il2CppObject* GetQuickOpEquipIDs(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBBKAAFIBK_GETQUICKOPEQUIPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBBKAAFIBK_GETQUICKOPEQUIPIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetQuickOpEquipIDs(::RPG::Client::GridFightEquipTrack* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LCKJEONEKEF = ::Il2CppObject* (*)(::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_LCKJEONEKEF { static constexpr ::std::uintptr_t rva = 0xD48E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKJEONEKEF"; using Fn = Fn_LCKJEONEKEF; };
    static ::Il2CppObject* LCKJEONEKEF(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBBKAAFIBK_LCKJEONEKEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBBKAAFIBK_LCKJEONEKEF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryCraftForQuickOp = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightEquipCraftRecipe*, ::Il2CppObject*, ::RPG::Client::GridFightEquipTrackData*, const ::MethodInfo*);
    struct Hook_TryCraftForQuickOp { static constexpr ::std::uintptr_t rva = 0xD48E680u; static constexpr int slot = 10; static constexpr ::std::string_view name = "TryCraftForQuickOp"; using Fn = Fn_TryCraftForQuickOp; };
    ::System::Boolean TryCraftForQuickOp(::RPG::Client::GridFightEquipTrack* a1, ::RPG::Client::GridFightEquipCraftRecipe* a2, ::Il2CppObject* a3, ::RPG::Client::GridFightEquipTrackData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBBKAAFIBK_TRYCRAFTFORQUICKOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightEquipCraftRecipe*, ::Il2CppObject*, ::RPG::Client::GridFightEquipTrackData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBBKAAFIBK_TRYCRAFTFORQUICKOP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryCraftForQuickOp(::RPG::Client::GridFightEquipTrack* a1, ::RPG::Client::GridFightEquipCraftRecipe* a2, ::Il2CppObject* a3, ::RPG::Client::GridFightEquipTrackData* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4);
    }
    using Fn_LDEGPKHCMCN = ::System::Boolean (*)(::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightEquipCraftRecipe*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LDEGPKHCMCN { static constexpr ::std::uintptr_t rva = 0xD48E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDEGPKHCMCN"; using Fn = Fn_LDEGPKHCMCN; };
    static ::System::Boolean LDEGPKHCMCN(::RPG::Client::GridFightEquipTrack* a1, ::RPG::Client::GridFightEquipCraftRecipe* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBBKAAFIBK_LDEGPKHCMCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightEquipCraftRecipe*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBBKAAFIBK_LDEGPKHCMCN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JLLDEBOPFPP = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_JLLDEBOPFPP { static constexpr ::std::uintptr_t rva = 0xD48F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLLDEBOPFPP"; using Fn = Fn_JLLDEBOPFPP; };
    ::System::UInt32 JLLDEBOPFPP(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBBKAAFIBK_JLLDEBOPFPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBBKAAFIBK_JLLDEBOPFPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOIJMKBBCMD = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightEquipCraftRecipe*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NOIJMKBBCMD { static constexpr ::std::uintptr_t rva = 0xD48EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOIJMKBBCMD"; using Fn = Fn_NOIJMKBBCMD; };
    ::System::Boolean NOIJMKBBCMD(::RPG::Client::GridFightEquipTrack* a1, ::RPG::Client::GridFightEquipCraftRecipe* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBBKAAFIBK_NOIJMKBBCMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightEquipCraftRecipe*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBBKAAFIBK_NOIJMKBBCMD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckSourceSpecificCancel = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_CheckSourceSpecificCancel { static constexpr ::std::uintptr_t rva = 0xD48F430u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CheckSourceSpecificCancel"; using Fn = Fn_CheckSourceSpecificCancel; };
    ::Il2CppObject* CheckSourceSpecificCancel(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBBKAAFIBK_CHECKSOURCESPECIFICCANCEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBBKAAFIBK_CHECKSOURCESPECIFICCANCEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CheckSourceSpecificCancel(::RPG::Client::GridFightEquipTrack* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_ShouldSkipCommonCancelFlow = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_ShouldSkipCommonCancelFlow { static constexpr ::std::uintptr_t rva = 0xD48F510u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ShouldSkipCommonCancelFlow"; using Fn = Fn_ShouldSkipCommonCancelFlow; };
    ::System::Boolean ShouldSkipCommonCancelFlow(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBBKAAFIBK_SHOULDSKIPCOMMONCANCELFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBBKAAFIBK_SHOULDSKIPCOMMONCANCELFLOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ShouldSkipCommonCancelFlow(::RPG::Client::GridFightEquipTrack* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_FPPPCPBECAL = ::System::Void (*)(::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*);
    struct Hook_FPPPCPBECAL { static constexpr ::std::uintptr_t rva = 0xD48DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPPPCPBECAL"; using Fn = Fn_FPPPCPBECAL; };
    static ::System::Void FPPPCPBECAL(::RPG::Client::GridFightEquipTrack* a1, ::RPG::Client::GridFightTraitElationLaughPointEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNBBKAAFIBK_FPPPCPBECAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNBBKAAFIBK_FPPPCPBECAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNBBKAAFIBK) == 0x10, "PNBBKAAFIBK size mismatch");
UNITYSDK_DIAG_POP
