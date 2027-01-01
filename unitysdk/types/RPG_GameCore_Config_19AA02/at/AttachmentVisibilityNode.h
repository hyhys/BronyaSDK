#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ATTACHMENTVISIBILITYNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4BD780)
#define RPG_GAMECORE_ATTACHMENTVISIBILITYNODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4BD540)

namespace RPG::GameCore {
namespace offsets {
struct AttachmentVisibilityNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23430u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_DynamicName = 0x18u;
    static constexpr ::std::size_t kField_OverridePrefabAttachPoint = 0x20u;
    static constexpr ::std::size_t kField_ParentConstraintName = 0x28u;
    static constexpr ::std::size_t kField_TriggerEffectPath = 0x30u;
    static constexpr ::std::size_t kField_FollowFirstFrameOnLateTick = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4BD780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4BD540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachmentVisibilityNode_TypeDefinitionIndex = 23430u;
#pragma pack(push, 1)
class AttachmentVisibilityNode : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::RPG::GameCore::DynamicString* DynamicName; // 0x18
    ::System::Boolean OverridePrefabAttachPoint; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* ParentConstraintName; // 0x28
    ::System::String* TriggerEffectPath; // 0x30
    ::System::Boolean FollowFirstFrameOnLateTick; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4BD780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACHMENTVISIBILITYNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACHMENTVISIBILITYNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachmentVisibilityNode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4BD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AttachmentVisibilityNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACHMENTVISIBILITYNODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachmentVisibilityNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACHMENTVISIBILITYNODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachmentVisibilityNode) == 0x40, "AttachmentVisibilityNode size mismatch");
static_assert(offsetof(AttachmentVisibilityNode, Name) == 0x10, "AttachmentVisibilityNode.Name offset mismatch");
static_assert(offsetof(AttachmentVisibilityNode, DynamicName) == 0x18, "AttachmentVisibilityNode.DynamicName offset mismatch");
static_assert(offsetof(AttachmentVisibilityNode, OverridePrefabAttachPoint) == 0x20, "AttachmentVisibilityNode.OverridePrefabAttachPoint offset mismatch");
static_assert(offsetof(AttachmentVisibilityNode, ParentConstraintName) == 0x28, "AttachmentVisibilityNode.ParentConstraintName offset mismatch");
static_assert(offsetof(AttachmentVisibilityNode, TriggerEffectPath) == 0x30, "AttachmentVisibilityNode.TriggerEffectPath offset mismatch");
static_assert(offsetof(AttachmentVisibilityNode, FollowFirstFrameOnLateTick) == 0x38, "AttachmentVisibilityNode.FollowFirstFrameOnLateTick offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
