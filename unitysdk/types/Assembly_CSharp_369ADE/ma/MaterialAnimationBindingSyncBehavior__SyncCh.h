#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CommonEffectMatBlockType.h"

#define RPG_CLIENT_MATERIALANIMATIONBINDINGSYNCBEHAVIOR_SYNCCHANNEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE9E5A10)

namespace RPG::Client {
namespace offsets {
struct MaterialAnimationBindingSyncBehavior__SyncChannel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73471u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Binding = 0x10u;
    static constexpr ::std::size_t kField_TargetRenderer = 0x18u;
    static constexpr ::std::size_t kField_BindingMaterialIndex = 0x20u;
    static constexpr ::std::size_t kField_RendererMaterialIndex = 0x24u;
    static constexpr ::std::size_t kField_PropertyName = 0x28u;
    static constexpr ::std::size_t kField_DataType = 0x30u;
    static constexpr ::std::size_t kField_PropertyId = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9E5A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialAnimationBindingSyncBehavior__SyncChannel_TypeDefinitionIndex = 73471u;
#pragma pack(push, 1)
class MaterialAnimationBindingSyncBehavior__SyncChannel : public ::Il2CppObject {
public:
    ::UnityEngine::MaterialAnimationBinding* Binding; // 0x10
    ::UnityEngine::Renderer* TargetRenderer; // 0x18
    ::System::Int32 BindingMaterialIndex; // 0x20
    ::System::Int32 RendererMaterialIndex; // 0x24
    ::System::String* PropertyName; // 0x28
    ::RPG::Client::CommonEffectMatBlockType DataType; // 0x30
    ::System::Int32 PropertyId; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9E5A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALANIMATIONBINDINGSYNCBEHAVIOR_SYNCCHANNEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALANIMATIONBINDINGSYNCBEHAVIOR_SYNCCHANNEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialAnimationBindingSyncBehavior__SyncChannel) == 0x38, "MaterialAnimationBindingSyncBehavior__SyncChannel size mismatch");
static_assert(offsetof(MaterialAnimationBindingSyncBehavior__SyncChannel, Binding) == 0x10, "MaterialAnimationBindingSyncBehavior__SyncChannel.Binding offset mismatch");
static_assert(offsetof(MaterialAnimationBindingSyncBehavior__SyncChannel, TargetRenderer) == 0x18, "MaterialAnimationBindingSyncBehavior__SyncChannel.TargetRenderer offset mismatch");
static_assert(offsetof(MaterialAnimationBindingSyncBehavior__SyncChannel, BindingMaterialIndex) == 0x20, "MaterialAnimationBindingSyncBehavior__SyncChannel.BindingMaterialIndex offset mismatch");
static_assert(offsetof(MaterialAnimationBindingSyncBehavior__SyncChannel, RendererMaterialIndex) == 0x24, "MaterialAnimationBindingSyncBehavior__SyncChannel.RendererMaterialIndex offset mismatch");
static_assert(offsetof(MaterialAnimationBindingSyncBehavior__SyncChannel, PropertyName) == 0x28, "MaterialAnimationBindingSyncBehavior__SyncChannel.PropertyName offset mismatch");
static_assert(offsetof(MaterialAnimationBindingSyncBehavior__SyncChannel, DataType) == 0x30, "MaterialAnimationBindingSyncBehavior__SyncChannel.DataType offset mismatch");
static_assert(offsetof(MaterialAnimationBindingSyncBehavior__SyncChannel, PropertyId) == 0x34, "MaterialAnimationBindingSyncBehavior__SyncChannel.PropertyId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
