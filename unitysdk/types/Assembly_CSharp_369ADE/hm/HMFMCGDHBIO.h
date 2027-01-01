#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMFMCGDHBIO_CTOR_OFFSET UNITYSDK_OFFSET(0x17857290)
#define HMFMCGDHBIO_UPDATETARGET_OFFSET UNITYSDK_OFFSET(0x17855C30)
#define HMFMCGDHBIO_SHOULDFORCETRACKWHENFULLONCONSTRUCT_OFFSET UNITYSDK_OFFSET(0x17855F00)
#define HMFMCGDHBIO_UPDATEWAITTRACKEQUIPIDS_OFFSET UNITYSDK_OFFSET(0x17855FC0)
#define HMFMCGDHBIO_UPDATEREQUIREDEQUIPS_OFFSET UNITYSDK_OFFSET(0x17856020)
#define HMFMCGDHBIO_CONTAINSEQUIPWITHVARIANT_OFFSET UNITYSDK_OFFSET(0x178566A0)
#define HMFMCGDHBIO_GETQUICKOPEQUIPIDS_OFFSET UNITYSDK_OFFSET(0x17856750)
#define HMFMCGDHBIO_TRYCRAFTFORQUICKOP_OFFSET UNITYSDK_OFFSET(0x17856820)
#define HMFMCGDHBIO_CHECKSOURCESPECIFICCANCEL_OFFSET UNITYSDK_OFFSET(0x17856E20)
#define HMFMCGDHBIO_SHOULDSKIPCOMMONCANCELFLOW_OFFSET UNITYSDK_OFFSET(0x17856E70)
#define HMFMCGDHBIO_MMFPIKILHHE_OFFSET UNITYSDK_OFFSET(0x17856250)
#define HMFMCGDHBIO_BHPJONLNFDP_OFFSET UNITYSDK_OFFSET(0x178569D0)
#define HMFMCGDHBIO_HCIJAPKLBIC_OFFSET UNITYSDK_OFFSET(0x17856EC0)
#define HMFMCGDHBIO_LAIKMDFDPAL_OFFSET UNITYSDK_OFFSET(0x17857170)

namespace offsets {
struct HMFMCGDHBIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68313u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17857290u;
    static constexpr ::std::uintptr_t kRva_UpdateTarget = 0x17855C30u;
    static constexpr int kSlot_UpdateTarget = 4;
    static constexpr ::std::uintptr_t kRva_ShouldForceTrackWhenFullOnConstruct = 0x17855F00u;
    static constexpr int kSlot_ShouldForceTrackWhenFullOnConstruct = 5;
    static constexpr ::std::uintptr_t kRva_UpdateWaitTrackEquipIDs = 0x17855FC0u;
    static constexpr int kSlot_UpdateWaitTrackEquipIDs = 6;
    static constexpr ::std::uintptr_t kRva_UpdateRequiredEquips = 0x17856020u;
    static constexpr int kSlot_UpdateRequiredEquips = 7;
    static constexpr ::std::uintptr_t kRva_ContainsEquipWithVariant = 0x178566A0u;
    static constexpr int kSlot_ContainsEquipWithVariant = 8;
    static constexpr ::std::uintptr_t kRva_GetQuickOpEquipIDs = 0x17856750u;
    static constexpr int kSlot_GetQuickOpEquipIDs = 9;
    static constexpr ::std::uintptr_t kRva_TryCraftForQuickOp = 0x17856820u;
    static constexpr int kSlot_TryCraftForQuickOp = 10;
    static constexpr ::std::uintptr_t kRva_CheckSourceSpecificCancel = 0x17856E20u;
    static constexpr int kSlot_CheckSourceSpecificCancel = 11;
    static constexpr ::std::uintptr_t kRva_ShouldSkipCommonCancelFlow = 0x17856E70u;
    static constexpr int kSlot_ShouldSkipCommonCancelFlow = 12;
    static constexpr ::std::uintptr_t kRva_MMFPIKILHHE = 0x17856250u;
    static constexpr ::std::uintptr_t kRva_BHPJONLNFDP = 0x178569D0u;
    static constexpr ::std::uintptr_t kRva_HCIJAPKLBIC = 0x17856EC0u;
    static constexpr ::std::uintptr_t kRva_LAIKMDFDPAL = 0x17857170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMFMCGDHBIO_TypeDefinitionIndex = 68313u;
#pragma pack(push, 1)
class HMFMCGDHBIO : public ::Il2CppObject {
public:
    using u_u_c = ::HMFMCGDHBIO__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::HMFMCGDHBIO__u_u_c_u_DisplayClass10_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17857290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTarget = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_UpdateTarget { static constexpr ::std::uintptr_t rva = 0x17855C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UpdateTarget"; using Fn = Fn_UpdateTarget; };
    ::System::Void UpdateTarget(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_UPDATETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_UPDATETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateTarget(::RPG::Client::GridFightEquipTrack* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ShouldForceTrackWhenFullOnConstruct = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_ShouldForceTrackWhenFullOnConstruct { static constexpr ::std::uintptr_t rva = 0x17855F00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ShouldForceTrackWhenFullOnConstruct"; using Fn = Fn_ShouldForceTrackWhenFullOnConstruct; };
    ::System::Boolean ShouldForceTrackWhenFullOnConstruct(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_SHOULDFORCETRACKWHENFULLONCONSTRUCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_SHOULDFORCETRACKWHENFULLONCONSTRUCT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ShouldForceTrackWhenFullOnConstruct(::RPG::Client::GridFightEquipTrack* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateWaitTrackEquipIDs = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_UpdateWaitTrackEquipIDs { static constexpr ::std::uintptr_t rva = 0x17855FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateWaitTrackEquipIDs"; using Fn = Fn_UpdateWaitTrackEquipIDs; };
    ::System::Void UpdateWaitTrackEquipIDs(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_UPDATEWAITTRACKEQUIPIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_UPDATEWAITTRACKEQUIPIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateWaitTrackEquipIDs(::RPG::Client::GridFightEquipTrack* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_UpdateRequiredEquips = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightEquipTrackData*, const ::MethodInfo*);
    struct Hook_UpdateRequiredEquips { static constexpr ::std::uintptr_t rva = 0x17856020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "UpdateRequiredEquips"; using Fn = Fn_UpdateRequiredEquips; };
    ::System::Void UpdateRequiredEquips(::RPG::Client::GridFightEquipTrack* a1, ::RPG::Client::GridFightEquipTrackData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_UPDATEREQUIREDEQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightEquipTrackData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_UPDATEREQUIREDEQUIPS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRequiredEquips(::RPG::Client::GridFightEquipTrack* a1, ::RPG::Client::GridFightEquipTrackData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_ContainsEquipWithVariant = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsEquipWithVariant { static constexpr ::std::uintptr_t rva = 0x178566A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ContainsEquipWithVariant"; using Fn = Fn_ContainsEquipWithVariant; };
    ::System::Boolean ContainsEquipWithVariant(::RPG::Client::GridFightEquipTrack* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_CONTAINSEQUIPWITHVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_CONTAINSEQUIPWITHVARIANT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ContainsEquipWithVariant(::RPG::Client::GridFightEquipTrack* a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GetQuickOpEquipIDs = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_GetQuickOpEquipIDs { static constexpr ::std::uintptr_t rva = 0x17856750u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetQuickOpEquipIDs"; using Fn = Fn_GetQuickOpEquipIDs; };
    ::Il2CppObject* GetQuickOpEquipIDs(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_GETQUICKOPEQUIPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_GETQUICKOPEQUIPIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetQuickOpEquipIDs(::RPG::Client::GridFightEquipTrack* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_TryCraftForQuickOp = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightEquipCraftRecipe*, ::Il2CppObject*, ::RPG::Client::GridFightEquipTrackData*, const ::MethodInfo*);
    struct Hook_TryCraftForQuickOp { static constexpr ::std::uintptr_t rva = 0x17856820u; static constexpr int slot = 10; static constexpr ::std::string_view name = "TryCraftForQuickOp"; using Fn = Fn_TryCraftForQuickOp; };
    ::System::Boolean TryCraftForQuickOp(::RPG::Client::GridFightEquipTrack* a1, ::RPG::Client::GridFightEquipCraftRecipe* a2, ::Il2CppObject* a3, ::RPG::Client::GridFightEquipTrackData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_TRYCRAFTFORQUICKOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightEquipCraftRecipe*, ::Il2CppObject*, ::RPG::Client::GridFightEquipTrackData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_TRYCRAFTFORQUICKOP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryCraftForQuickOp(::RPG::Client::GridFightEquipTrack* a1, ::RPG::Client::GridFightEquipCraftRecipe* a2, ::Il2CppObject* a3, ::RPG::Client::GridFightEquipTrackData* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4);
    }
    using Fn_CheckSourceSpecificCancel = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_CheckSourceSpecificCancel { static constexpr ::std::uintptr_t rva = 0x17856E20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CheckSourceSpecificCancel"; using Fn = Fn_CheckSourceSpecificCancel; };
    ::Il2CppObject* CheckSourceSpecificCancel(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_CHECKSOURCESPECIFICCANCEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_CHECKSOURCESPECIFICCANCEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CheckSourceSpecificCancel(::RPG::Client::GridFightEquipTrack* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_ShouldSkipCommonCancelFlow = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_ShouldSkipCommonCancelFlow { static constexpr ::std::uintptr_t rva = 0x17856E70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ShouldSkipCommonCancelFlow"; using Fn = Fn_ShouldSkipCommonCancelFlow; };
    ::System::Boolean ShouldSkipCommonCancelFlow(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_SHOULDSKIPCOMMONCANCELFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_SHOULDSKIPCOMMONCANCELFLOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ShouldSkipCommonCancelFlow(::RPG::Client::GridFightEquipTrack* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_MMFPIKILHHE = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::System::UInt32, ::Il2CppObject*, ::RPG::Client::GridFightEquipTrackData*, const ::MethodInfo*);
    struct Hook_MMFPIKILHHE { static constexpr ::std::uintptr_t rva = 0x17856250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFPIKILHHE"; using Fn = Fn_MMFPIKILHHE; };
    ::System::Void MMFPIKILHHE(::RPG::Client::GridFightEquipTrack* a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::RPG::Client::GridFightEquipTrackData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_MMFPIKILHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::System::UInt32, ::Il2CppObject*, ::RPG::Client::GridFightEquipTrackData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_MMFPIKILHHE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BHPJONLNFDP = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::GridFightEquipTrack*, ::Il2CppObject*, ::RPG::Client::GridFightEquipTrackData*, ::RPG::Client::GridFightEquipItemData**, const ::MethodInfo*);
    struct Hook_BHPJONLNFDP { static constexpr ::std::uintptr_t rva = 0x178569D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHPJONLNFDP"; using Fn = Fn_BHPJONLNFDP; };
    ::System::Boolean BHPJONLNFDP(::System::UInt32 a1, ::RPG::Client::GridFightEquipTrack* a2, ::Il2CppObject* a3, ::RPG::Client::GridFightEquipTrackData* a4, ::RPG::Client::GridFightEquipItemData** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_BHPJONLNFDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::GridFightEquipTrack*, ::Il2CppObject*, ::RPG::Client::GridFightEquipTrackData*, ::RPG::Client::GridFightEquipItemData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_BHPJONLNFDP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HCIJAPKLBIC = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::GridFightEquipTrack*, ::Il2CppObject*, ::RPG::Client::GridFightEquipTrackData*, ::RPG::Client::GridFightEquipItemData**, const ::MethodInfo*);
    struct Hook_HCIJAPKLBIC { static constexpr ::std::uintptr_t rva = 0x17856EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCIJAPKLBIC"; using Fn = Fn_HCIJAPKLBIC; };
    ::System::Boolean HCIJAPKLBIC(::System::UInt32 a1, ::RPG::Client::GridFightEquipTrack* a2, ::Il2CppObject* a3, ::RPG::Client::GridFightEquipTrackData* a4, ::RPG::Client::GridFightEquipItemData** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_HCIJAPKLBIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::GridFightEquipTrack*, ::Il2CppObject*, ::RPG::Client::GridFightEquipTrackData*, ::RPG::Client::GridFightEquipItemData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_HCIJAPKLBIC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LAIKMDFDPAL = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LAIKMDFDPAL { static constexpr ::std::uintptr_t rva = 0x17857170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAIKMDFDPAL"; using Fn = Fn_LAIKMDFDPAL; };
    ::System::Void LAIKMDFDPAL(::RPG::Client::GridFightEquipTrack* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMFMCGDHBIO_LAIKMDFDPAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMFMCGDHBIO_LAIKMDFDPAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMFMCGDHBIO) == 0x10, "HMFMCGDHBIO size mismatch");
UNITYSDK_DIAG_POP
