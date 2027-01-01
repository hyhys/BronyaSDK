#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bu/BubbleTalkType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_COLLECTIONPLAYBUBBLETALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F699B40)
#define RPG_GAMECORE_COLLECTIONPLAYBUBBLETALK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F699AF0)
#define RPG_GAMECORE_COLLECTIONPLAYBUBBLETALK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F699B60)

namespace RPG::GameCore {
namespace offsets {
struct CollectionPlayBubbleTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21392u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BubbleTemplate = 0x18u;
    static constexpr ::std::size_t kField_TalkSentenceIdList = 0x20u;
    static constexpr ::std::size_t kField_ReplaceParamList = 0x28u;
    static constexpr ::std::size_t kField_BubbleTalkType = 0x30u;
    static constexpr ::std::size_t kField_IsLoop = 0x34u;
    static constexpr ::std::size_t kField_LoopInterval = 0x38u;
    static constexpr ::std::size_t kField_InstantFinish = 0x3Cu;
    static constexpr ::std::size_t kField_UniqueID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F699B40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F699AF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F699B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CollectionPlayBubbleTalk_TypeDefinitionIndex = 21392u;
#pragma pack(push, 1)
class CollectionPlayBubbleTalk : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::BubbleTalkInfo* BubbleTemplate; // 0x18
    ::RPG::GameCore::DynamicStringList* TalkSentenceIdList; // 0x20
    ::RPG::GameCore::DynamicStringList* ReplaceParamList; // 0x28
    ::RPG::GameCore::BubbleTalkType BubbleTalkType; // 0x30
    ::System::Boolean IsLoop; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single LoopInterval; // 0x38
    ::System::Boolean InstantFinish; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::UInt32 UniqueID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F699B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLECTIONPLAYBUBBLETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLECTIONPLAYBUBBLETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CollectionPlayBubbleTalk**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F699AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CollectionPlayBubbleTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLECTIONPLAYBUBBLETALK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CollectionPlayBubbleTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLECTIONPLAYBUBBLETALK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CollectionPlayBubbleTalk*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F699B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CollectionPlayBubbleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COLLECTIONPLAYBUBBLETALK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CollectionPlayBubbleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COLLECTIONPLAYBUBBLETALK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CollectionPlayBubbleTalk) == 0x48, "CollectionPlayBubbleTalk size mismatch");
static_assert(offsetof(CollectionPlayBubbleTalk, BubbleTemplate) == 0x18, "CollectionPlayBubbleTalk.BubbleTemplate offset mismatch");
static_assert(offsetof(CollectionPlayBubbleTalk, TalkSentenceIdList) == 0x20, "CollectionPlayBubbleTalk.TalkSentenceIdList offset mismatch");
static_assert(offsetof(CollectionPlayBubbleTalk, ReplaceParamList) == 0x28, "CollectionPlayBubbleTalk.ReplaceParamList offset mismatch");
static_assert(offsetof(CollectionPlayBubbleTalk, BubbleTalkType) == 0x30, "CollectionPlayBubbleTalk.BubbleTalkType offset mismatch");
static_assert(offsetof(CollectionPlayBubbleTalk, IsLoop) == 0x34, "CollectionPlayBubbleTalk.IsLoop offset mismatch");
static_assert(offsetof(CollectionPlayBubbleTalk, LoopInterval) == 0x38, "CollectionPlayBubbleTalk.LoopInterval offset mismatch");
static_assert(offsetof(CollectionPlayBubbleTalk, InstantFinish) == 0x3C, "CollectionPlayBubbleTalk.InstantFinish offset mismatch");
static_assert(offsetof(CollectionPlayBubbleTalk, UniqueID) == 0x40, "CollectionPlayBubbleTalk.UniqueID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
