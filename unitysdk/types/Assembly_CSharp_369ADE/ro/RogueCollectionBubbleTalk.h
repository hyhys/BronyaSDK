#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_CTOR_OFFSET UNITYSDK_OFFSET(0xF19C010)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_START_OFFSET UNITYSDK_OFFSET(0xF19BC50)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_UPDATE_OFFSET UNITYSDK_OFFSET(0xF19BD00)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF19BF60)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_SETBELONGENTITY_OFFSET UNITYSDK_OFFSET(0xF19BFC0)
#define RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_OHIMHELMOID_OFFSET UNITYSDK_OFFSET(0xF19BE30)

namespace RPG::Client::Prop {
namespace offsets {
struct RogueCollectionBubbleTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83628u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayNPCBubbleTalk = 0x18u;
    static constexpr ::std::size_t kField_TriggerBubbleStateName = 0x20u;
    static constexpr ::std::size_t kField_TriggerBubbleStateLayer = 0x28u;
    static constexpr ::std::size_t kField_FDEHOEKKPLA = 0x30u;
    static constexpr ::std::size_t kField_DFPKPHCMLNN = 0x38u;
    static constexpr ::std::size_t kField_IPDAPEPFILI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF19C010u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF19BC50u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF19BD00u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF19BF60u;
    static constexpr ::std::uintptr_t kRva_SetBelongEntity = 0xF19BFC0u;
    static constexpr ::std::uintptr_t kRva_OHIMHELMOID = 0xF19BE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueCollectionBubbleTalk_TypeDefinitionIndex = 83628u;
#pragma pack(push, 1)
class RogueCollectionBubbleTalk : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::GameCore::PlayNPCBubbleTalk* PlayNPCBubbleTalk; // 0x18
    ::System::String* TriggerBubbleStateName; // 0x20
    ::System::Int32 TriggerBubbleStateLayer; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Animator* FDEHOEKKPLA; // 0x30
    ::RPG::GameCore::GameEntity* DFPKPHCMLNN; // 0x38
    ::System::Boolean IPDAPEPFILI; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF19C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF19BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF19BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF19BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBelongEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetBelongEntity { static constexpr ::std::uintptr_t rva = 0xF19BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBelongEntity"; using Fn = Fn_SetBelongEntity; };
    ::System::Void SetBelongEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_SETBELONGENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_SETBELONGENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHIMHELMOID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHIMHELMOID { static constexpr ::std::uintptr_t rva = 0xF19BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHIMHELMOID"; using Fn = Fn_OHIMHELMOID; };
    ::System::Void OHIMHELMOID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_OHIMHELMOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROGUECOLLECTIONBUBBLETALK_OHIMHELMOID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueCollectionBubbleTalk) == 0x48, "RogueCollectionBubbleTalk size mismatch");
static_assert(offsetof(RogueCollectionBubbleTalk, PlayNPCBubbleTalk) == 0x18, "RogueCollectionBubbleTalk.PlayNPCBubbleTalk offset mismatch");
static_assert(offsetof(RogueCollectionBubbleTalk, TriggerBubbleStateName) == 0x20, "RogueCollectionBubbleTalk.TriggerBubbleStateName offset mismatch");
static_assert(offsetof(RogueCollectionBubbleTalk, TriggerBubbleStateLayer) == 0x28, "RogueCollectionBubbleTalk.TriggerBubbleStateLayer offset mismatch");
static_assert(offsetof(RogueCollectionBubbleTalk, FDEHOEKKPLA) == 0x30, "RogueCollectionBubbleTalk.FDEHOEKKPLA offset mismatch");
static_assert(offsetof(RogueCollectionBubbleTalk, DFPKPHCMLNN) == 0x38, "RogueCollectionBubbleTalk.DFPKPHCMLNN offset mismatch");
static_assert(offsetof(RogueCollectionBubbleTalk, IPDAPEPFILI) == 0x40, "RogueCollectionBubbleTalk.IPDAPEPFILI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
