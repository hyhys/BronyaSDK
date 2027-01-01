#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xF09D350)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_GET_MODELANCHOR_OFFSET UNITYSDK_OFFSET(0xF09C9A0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_GET_BILLBOARDANCHOR_OFFSET UNITYSDK_OFFSET(0xF09C9B0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_AWAKE_OFFSET UNITYSDK_OFFSET(0xF09C9C0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_UPDATE_OFFSET UNITYSDK_OFFSET(0xF09CA80)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_DEACTIVATECHILDREN_OFFSET UNITYSDK_OFFSET(0xF09CD30)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_NOTIFYPOINTERENTER_OFFSET UNITYSDK_OFFSET(0xF09CDF0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_NOTIFYPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xF09CE50)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_NOTIFYPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xF09CEB0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_PLACEINSTANCE_OFFSET UNITYSDK_OFFSET(0xF09CF10)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_PLACEINSTANCEWITHMOTION_OFFSET UNITYSDK_OFFSET(0xF09CFE0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_STARTBILLBOARDANCHORMOTION_OFFSET UNITYSDK_OFFSET(0xF09D260)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_FINISHBILLBOARDANCHORMOTION_OFFSET UNITYSDK_OFFSET(0xF09D1C0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_TICKBILLBOARDANCHORMOTION_OFFSET UNITYSDK_OFFSET(0xF09CAD0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraArrangementSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83104u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BillboardAnchor = 0x18u;
    static constexpr ::std::size_t kField_OnPointerEnter = 0x20u;
    static constexpr ::std::size_t kField_OnPointerExit = 0x28u;
    static constexpr ::std::size_t kField_OnPointerDown = 0x30u;
    static constexpr ::std::size_t kField_m_OriginalBillboardAnchorPosition = 0x38u;
    static constexpr ::std::size_t kField_m_OriginalBillboardAnchorRotation = 0x44u;
    static constexpr ::std::size_t kField_m_BillboardAnchorMotion = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF09D350u;
    static constexpr ::std::uintptr_t kRva_get_ModelAnchor = 0xF09C9A0u;
    static constexpr ::std::uintptr_t kRva_get_BillboardAnchor = 0xF09C9B0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF09C9C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF09CA80u;
    static constexpr ::std::uintptr_t kRva_DeactivateChildren = 0xF09CD30u;
    static constexpr ::std::uintptr_t kRva_NotifyPointerEnter = 0xF09CDF0u;
    static constexpr ::std::uintptr_t kRva_NotifyPointerExit = 0xF09CE50u;
    static constexpr ::std::uintptr_t kRva_NotifyPointerDown = 0xF09CEB0u;
    static constexpr ::std::uintptr_t kRva_PlaceInstance = 0xF09CF10u;
    static constexpr ::std::uintptr_t kRva_PlaceInstanceWithMotion = 0xF09CFE0u;
    static constexpr ::std::uintptr_t kRva_m_StartBillboardAnchorMotion = 0xF09D260u;
    static constexpr ::std::uintptr_t kRva_m_FinishBillboardAnchorMotion = 0xF09D1C0u;
    static constexpr ::std::uintptr_t kRva_m_TickBillboardAnchorMotion = 0xF09CAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraArrangementSlot_TypeDefinitionIndex = 83104u;
#pragma pack(push, 1)
class ChimeraArrangementSlot : public ::UnityEngine::MonoBehaviour {
public:
    using MotionData = ::RPG::Client::Prop::ChimeraArrangementSlot__MotionData;
    ::UnityEngine::Transform* m_BillboardAnchor; // 0x18
    ::System::Action* OnPointerEnter; // 0x20
    ::System::Action* OnPointerExit; // 0x28
    ::System::Action* OnPointerDown; // 0x30
    ::UnityEngine::Vector3 m_OriginalBillboardAnchorPosition; // 0x38
    ::UnityEngine::Quaternion m_OriginalBillboardAnchorRotation; // 0x44
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::Prop::ChimeraArrangementSlot__MotionData* m_BillboardAnchorMotion; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF09D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelAnchor = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelAnchor { static constexpr ::std::uintptr_t rva = 0xF09C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelAnchor"; using Fn = Fn_get_ModelAnchor; };
    ::UnityEngine::Transform* get_ModelAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_GET_MODELANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_GET_MODELANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BillboardAnchor = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BillboardAnchor { static constexpr ::std::uintptr_t rva = 0xF09C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BillboardAnchor"; using Fn = Fn_get_BillboardAnchor; };
    ::UnityEngine::Transform* get_BillboardAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_GET_BILLBOARDANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_GET_BILLBOARDANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF09C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF09CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeactivateChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeactivateChildren { static constexpr ::std::uintptr_t rva = 0xF09CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeactivateChildren"; using Fn = Fn_DeactivateChildren; };
    ::System::Void DeactivateChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_DEACTIVATECHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_DEACTIVATECHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyPointerEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyPointerEnter { static constexpr ::std::uintptr_t rva = 0xF09CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyPointerEnter"; using Fn = Fn_NotifyPointerEnter; };
    ::System::Void NotifyPointerEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_NOTIFYPOINTERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_NOTIFYPOINTERENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyPointerExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyPointerExit { static constexpr ::std::uintptr_t rva = 0xF09CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyPointerExit"; using Fn = Fn_NotifyPointerExit; };
    ::System::Void NotifyPointerExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_NOTIFYPOINTEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_NOTIFYPOINTEREXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyPointerDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyPointerDown { static constexpr ::std::uintptr_t rva = 0xF09CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyPointerDown"; using Fn = Fn_NotifyPointerDown; };
    ::System::Void NotifyPointerDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_NOTIFYPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_NOTIFYPOINTERDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlaceInstance = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementModelInstance*, const ::MethodInfo*);
    struct Hook_PlaceInstance { static constexpr ::std::uintptr_t rva = 0xF09CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlaceInstance"; using Fn = Fn_PlaceInstance; };
    ::System::Void PlaceInstance(::RPG::Client::Prop::ChimeraArrangementModelInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_PLACEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementModelInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_PLACEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlaceInstanceWithMotion = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementModelInstance*, ::RPG::Client::Prop::ChimeraArrangementSlot*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlaceInstanceWithMotion { static constexpr ::std::uintptr_t rva = 0xF09CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlaceInstanceWithMotion"; using Fn = Fn_PlaceInstanceWithMotion; };
    ::System::Void PlaceInstanceWithMotion(::RPG::Client::Prop::ChimeraArrangementModelInstance* a1, ::RPG::Client::Prop::ChimeraArrangementSlot* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_PLACEINSTANCEWITHMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementModelInstance*, ::RPG::Client::Prop::ChimeraArrangementSlot*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_PLACEINSTANCEWITHMOTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_StartBillboardAnchorMotion = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementSlot*, ::RPG::Client::Prop::ChimeraArrangementModelInstance__MotionConfig*, const ::MethodInfo*);
    struct Hook_m_StartBillboardAnchorMotion { static constexpr ::std::uintptr_t rva = 0xF09D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartBillboardAnchorMotion"; using Fn = Fn_m_StartBillboardAnchorMotion; };
    ::System::Void m_StartBillboardAnchorMotion(::RPG::Client::Prop::ChimeraArrangementSlot* a1, ::RPG::Client::Prop::ChimeraArrangementModelInstance__MotionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_STARTBILLBOARDANCHORMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraArrangementSlot*, ::RPG::Client::Prop::ChimeraArrangementModelInstance__MotionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_STARTBILLBOARDANCHORMOTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FinishBillboardAnchorMotion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishBillboardAnchorMotion { static constexpr ::std::uintptr_t rva = 0xF09D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishBillboardAnchorMotion"; using Fn = Fn_m_FinishBillboardAnchorMotion; };
    ::System::Void m_FinishBillboardAnchorMotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_FINISHBILLBOARDANCHORMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_FINISHBILLBOARDANCHORMOTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickBillboardAnchorMotion = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickBillboardAnchorMotion { static constexpr ::std::uintptr_t rva = 0xF09CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickBillboardAnchorMotion"; using Fn = Fn_m_TickBillboardAnchorMotion; };
    ::System::Void m_TickBillboardAnchorMotion(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_TICKBILLBOARDANCHORMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSLOT_TICKBILLBOARDANCHORMOTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraArrangementSlot) == 0x60, "ChimeraArrangementSlot size mismatch");
static_assert(offsetof(ChimeraArrangementSlot, m_BillboardAnchor) == 0x18, "ChimeraArrangementSlot.m_BillboardAnchor offset mismatch");
static_assert(offsetof(ChimeraArrangementSlot, OnPointerEnter) == 0x20, "ChimeraArrangementSlot.OnPointerEnter offset mismatch");
static_assert(offsetof(ChimeraArrangementSlot, OnPointerExit) == 0x28, "ChimeraArrangementSlot.OnPointerExit offset mismatch");
static_assert(offsetof(ChimeraArrangementSlot, OnPointerDown) == 0x30, "ChimeraArrangementSlot.OnPointerDown offset mismatch");
static_assert(offsetof(ChimeraArrangementSlot, m_OriginalBillboardAnchorPosition) == 0x38, "ChimeraArrangementSlot.m_OriginalBillboardAnchorPosition offset mismatch");
static_assert(offsetof(ChimeraArrangementSlot, m_OriginalBillboardAnchorRotation) == 0x44, "ChimeraArrangementSlot.m_OriginalBillboardAnchorRotation offset mismatch");
static_assert(offsetof(ChimeraArrangementSlot, m_BillboardAnchorMotion) == 0x58, "ChimeraArrangementSlot.m_BillboardAnchorMotion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
