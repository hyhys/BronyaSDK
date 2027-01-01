#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_CTOR_OFFSET UNITYSDK_OFFSET(0x20EB12A0)
#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20EB13B0)
#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_GET_SLOT_OFFSET UNITYSDK_OFFSET(0x20EAF660)
#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_GET_CURRENTATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20EAF670)
#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_GET_CURRENTATTACHMENTNAME_OFFSET UNITYSDK_OFFSET(0x20EAF680)
#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_GET_CURRENTCOLLIDER_OFFSET UNITYSDK_OFFSET(0x20EAF690)
#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_GET_ISTRIGGER_OFFSET UNITYSDK_OFFSET(0x20EAF6A0)
#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_START_OFFSET UNITYSDK_OFFSET(0x20EAF6B0)
#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20EAFD40)
#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_HANDLEREBUILD_OFFSET UNITYSDK_OFFSET(0x20EAFFA0)
#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x20EAF6C0)
#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_ADDCOLLIDERSFORSKIN_OFFSET UNITYSDK_OFFSET(0x20EB0580)
#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20EB0BE0)
#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_CLEARSTATE_OFFSET UNITYSDK_OFFSET(0x20EB0CD0)
#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_DISPOSEEXCESSCOLLIDERSAFTER_OFFSET UNITYSDK_OFFSET(0x20EB0AF0)
#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x20EB0E90)
#define SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_MATCHATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20EB0EB0)

namespace Spine::Unity {
namespace offsets {
struct BoundingBoxFollowerGraphic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46920u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skeletonGraphic = 0x18u;
    static constexpr ::std::size_t kField_slotName = 0x20u;
    static constexpr ::std::size_t kField_isTrigger = 0x28u;
    static constexpr ::std::size_t kField_usedByEffector = 0x29u;
    static constexpr ::std::size_t kField_usedByComposite = 0x2Au;
    static constexpr ::std::size_t kField_clearStateOnDisable = 0x2Bu;
    static constexpr ::std::size_t kField_slot = 0x30u;
    static constexpr ::std::size_t kField_currentAttachment = 0x38u;
    static constexpr ::std::size_t kField_currentAttachmentName = 0x40u;
    static constexpr ::std::size_t kField_currentCollider = 0x48u;
    static constexpr ::std::size_t kField_colliderTable = 0x50u;
    static constexpr ::std::size_t kField_nameTable = 0x58u;
    static constexpr ::std::uint32_t kStatic_DebugMessages = 0x13B90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EB12A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20EB13B0u;
    static constexpr ::std::uintptr_t kRva_get_Slot = 0x20EAF660u;
    static constexpr ::std::uintptr_t kRva_get_CurrentAttachment = 0x20EAF670u;
    static constexpr ::std::uintptr_t kRva_get_CurrentAttachmentName = 0x20EAF680u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCollider = 0x20EAF690u;
    static constexpr ::std::uintptr_t kRva_get_IsTrigger = 0x20EAF6A0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20EAF6B0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20EAFD40u;
    static constexpr ::std::uintptr_t kRva_HandleRebuild = 0x20EAFFA0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x20EAF6C0u;
    static constexpr ::std::uintptr_t kRva_AddCollidersForSkin = 0x20EB0580u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20EB0BE0u;
    static constexpr ::std::uintptr_t kRva_ClearState = 0x20EB0CD0u;
    static constexpr ::std::uintptr_t kRva_DisposeExcessCollidersAfter = 0x20EB0AF0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x20EB0E90u;
    static constexpr ::std::uintptr_t kRva_MatchAttachment = 0x20EB0EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoundingBoxFollowerGraphic_TypeDefinitionIndex = 46920u;
#pragma pack(push, 1)
class BoundingBoxFollowerGraphic : public ::UnityEngine::MonoBehaviour {
public:
    ::Spine::Unity::SkeletonGraphic* skeletonGraphic; // 0x18
    ::System::String* slotName; // 0x20
    ::System::Boolean isTrigger; // 0x28
    ::System::Boolean usedByEffector; // 0x29
    ::System::Boolean usedByComposite; // 0x2A
    ::System::Boolean clearStateOnDisable; // 0x2B
    ::std::uint8_t _pad_0x2C[0x4];
    ::Spine::Slot* slot; // 0x30
    ::Spine::BoundingBoxAttachment* currentAttachment; // 0x38
    ::System::String* currentAttachmentName; // 0x40
    ::UnityEngine::PolygonCollider2D* currentCollider; // 0x48
    ::Il2CppDictionary<::Spine::BoundingBoxAttachment*, ::UnityEngine::PolygonCollider2D*>* colliderTable; // 0x50
    ::Il2CppDictionary<::Spine::BoundingBoxAttachment*, ::System::String*>* nameTable; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_DebugMessages() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BoundingBoxFollowerGraphic_TypeDefinitionIndex, 0x13B90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EB12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20EB13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Slot = ::Spine::Slot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slot { static constexpr ::std::uintptr_t rva = 0x20EAF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slot"; using Fn = Fn_get_Slot; };
    ::Spine::Slot* get_Slot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_GET_SLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Slot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_GET_SLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentAttachment = ::Spine::BoundingBoxAttachment* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAttachment { static constexpr ::std::uintptr_t rva = 0x20EAF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentAttachment"; using Fn = Fn_get_CurrentAttachment; };
    ::Spine::BoundingBoxAttachment* get_CurrentAttachment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_GET_CURRENTATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::BoundingBoxAttachment* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_GET_CURRENTATTACHMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentAttachmentName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAttachmentName { static constexpr ::std::uintptr_t rva = 0x20EAF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentAttachmentName"; using Fn = Fn_get_CurrentAttachmentName; };
    ::System::String* get_CurrentAttachmentName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_GET_CURRENTATTACHMENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_GET_CURRENTATTACHMENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentCollider = ::UnityEngine::PolygonCollider2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCollider { static constexpr ::std::uintptr_t rva = 0x20EAF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCollider"; using Fn = Fn_get_CurrentCollider; };
    ::UnityEngine::PolygonCollider2D* get_CurrentCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_GET_CURRENTCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::PolygonCollider2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_GET_CURRENTCOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTrigger = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrigger { static constexpr ::std::uintptr_t rva = 0x20EAF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrigger"; using Fn = Fn_get_IsTrigger; };
    ::System::Boolean get_IsTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_GET_ISTRIGGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_GET_ISTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20EAF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20EAFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleRebuild = ::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic*, const ::MethodInfo*);
    struct Hook_HandleRebuild { static constexpr ::std::uintptr_t rva = 0x20EAFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleRebuild"; using Fn = Fn_HandleRebuild; };
    ::System::Void HandleRebuild(::Spine::Unity::SkeletonGraphic* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_HANDLEREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Unity::SkeletonGraphic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_HANDLEREBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x20EAF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_INITIALIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCollidersForSkin = ::System::Void (*)(void*, ::Spine::Skin*, ::System::Int32, ::Il2CppArray<::UnityEngine::PolygonCollider2D*>*, ::System::Single, ::System::Int32*, const ::MethodInfo*);
    struct Hook_AddCollidersForSkin { static constexpr ::std::uintptr_t rva = 0x20EB0580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCollidersForSkin"; using Fn = Fn_AddCollidersForSkin; };
    ::System::Void AddCollidersForSkin(::Spine::Skin* a1, ::System::Int32 a2, ::Il2CppArray<::UnityEngine::PolygonCollider2D*>* a3, ::System::Single a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_ADDCOLLIDERSFORSKIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Skin*, ::System::Int32, ::Il2CppArray<::UnityEngine::PolygonCollider2D*>*, ::System::Single, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_ADDCOLLIDERSFORSKIN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20EB0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearState { static constexpr ::std::uintptr_t rva = 0x20EB0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearState"; using Fn = Fn_ClearState; };
    ::System::Void ClearState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_CLEARSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_CLEARSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisposeExcessCollidersAfter = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DisposeExcessCollidersAfter { static constexpr ::std::uintptr_t rva = 0x20EB0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeExcessCollidersAfter"; using Fn = Fn_DisposeExcessCollidersAfter; };
    ::System::Void DisposeExcessCollidersAfter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_DISPOSEEXCESSCOLLIDERSAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_DISPOSEEXCESSCOLLIDERSAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x20EB0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MatchAttachment = ::System::Void (*)(void*, ::Spine::Attachment*, const ::MethodInfo*);
    struct Hook_MatchAttachment { static constexpr ::std::uintptr_t rva = 0x20EB0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchAttachment"; using Fn = Fn_MatchAttachment; };
    ::System::Void MatchAttachment(::Spine::Attachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_MATCHATTACHMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Attachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BOUNDINGBOXFOLLOWERGRAPHIC_MATCHATTACHMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoundingBoxFollowerGraphic) == 0x60, "BoundingBoxFollowerGraphic size mismatch");
static_assert(offsetof(BoundingBoxFollowerGraphic, skeletonGraphic) == 0x18, "BoundingBoxFollowerGraphic.skeletonGraphic offset mismatch");
static_assert(offsetof(BoundingBoxFollowerGraphic, slotName) == 0x20, "BoundingBoxFollowerGraphic.slotName offset mismatch");
static_assert(offsetof(BoundingBoxFollowerGraphic, isTrigger) == 0x28, "BoundingBoxFollowerGraphic.isTrigger offset mismatch");
static_assert(offsetof(BoundingBoxFollowerGraphic, usedByEffector) == 0x29, "BoundingBoxFollowerGraphic.usedByEffector offset mismatch");
static_assert(offsetof(BoundingBoxFollowerGraphic, usedByComposite) == 0x2A, "BoundingBoxFollowerGraphic.usedByComposite offset mismatch");
static_assert(offsetof(BoundingBoxFollowerGraphic, clearStateOnDisable) == 0x2B, "BoundingBoxFollowerGraphic.clearStateOnDisable offset mismatch");
static_assert(offsetof(BoundingBoxFollowerGraphic, slot) == 0x30, "BoundingBoxFollowerGraphic.slot offset mismatch");
static_assert(offsetof(BoundingBoxFollowerGraphic, currentAttachment) == 0x38, "BoundingBoxFollowerGraphic.currentAttachment offset mismatch");
static_assert(offsetof(BoundingBoxFollowerGraphic, currentAttachmentName) == 0x40, "BoundingBoxFollowerGraphic.currentAttachmentName offset mismatch");
static_assert(offsetof(BoundingBoxFollowerGraphic, currentCollider) == 0x48, "BoundingBoxFollowerGraphic.currentCollider offset mismatch");
static_assert(offsetof(BoundingBoxFollowerGraphic, colliderTable) == 0x50, "BoundingBoxFollowerGraphic.colliderTable offset mismatch");
static_assert(offsetof(BoundingBoxFollowerGraphic, nameTable) == 0x58, "BoundingBoxFollowerGraphic.nameTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
