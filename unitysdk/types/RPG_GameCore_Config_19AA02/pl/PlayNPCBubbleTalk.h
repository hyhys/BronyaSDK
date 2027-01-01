#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bu/BubbleTalkType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYNPCBUBBLETALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F24F0)
#define RPG_GAMECORE_PLAYNPCBUBBLETALK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9F24A0)
#define RPG_GAMECORE_PLAYNPCBUBBLETALK_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F9F2510)

namespace RPG::GameCore {
namespace offsets {
struct PlayNPCBubbleTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21387u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BubbleTalkInfoList = 0x18u;
    static constexpr ::std::size_t kField_BubbleTalkType = 0x20u;
    static constexpr ::std::size_t kField_IsLoop = 0x24u;
    static constexpr ::std::size_t kField_LoopInterval = 0x28u;
    static constexpr ::std::size_t kField_InstantFinish = 0x2Cu;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_UniqueID = 0x34u;
    static constexpr ::std::size_t kField_UniqueName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F24F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9F24A0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F9F2510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayNPCBubbleTalk_TypeDefinitionIndex = 21387u;
#pragma pack(push, 1)
class PlayNPCBubbleTalk : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::BubbleTalkInfo*>* BubbleTalkInfoList; // 0x18
    ::RPG::GameCore::BubbleTalkType BubbleTalkType; // 0x20
    ::System::Boolean IsLoop; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single LoopInterval; // 0x28
    ::System::Boolean InstantFinish; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 ID; // 0x30
    ::System::UInt32 UniqueID; // 0x34
    ::System::String* UniqueName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYNPCBUBBLETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYNPCBUBBLETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayNPCBubbleTalk**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9F24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayNPCBubbleTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYNPCBUBBLETALK_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayNPCBubbleTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYNPCBUBBLETALK_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayNPCBubbleTalk*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F9F2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayNPCBubbleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYNPCBUBBLETALK_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayNPCBubbleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYNPCBUBBLETALK_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayNPCBubbleTalk) == 0x40, "PlayNPCBubbleTalk size mismatch");
static_assert(offsetof(PlayNPCBubbleTalk, BubbleTalkInfoList) == 0x18, "PlayNPCBubbleTalk.BubbleTalkInfoList offset mismatch");
static_assert(offsetof(PlayNPCBubbleTalk, BubbleTalkType) == 0x20, "PlayNPCBubbleTalk.BubbleTalkType offset mismatch");
static_assert(offsetof(PlayNPCBubbleTalk, IsLoop) == 0x24, "PlayNPCBubbleTalk.IsLoop offset mismatch");
static_assert(offsetof(PlayNPCBubbleTalk, LoopInterval) == 0x28, "PlayNPCBubbleTalk.LoopInterval offset mismatch");
static_assert(offsetof(PlayNPCBubbleTalk, InstantFinish) == 0x2C, "PlayNPCBubbleTalk.InstantFinish offset mismatch");
static_assert(offsetof(PlayNPCBubbleTalk, ID) == 0x30, "PlayNPCBubbleTalk.ID offset mismatch");
static_assert(offsetof(PlayNPCBubbleTalk, UniqueID) == 0x34, "PlayNPCBubbleTalk.UniqueID offset mismatch");
static_assert(offsetof(PlayNPCBubbleTalk, UniqueName) == 0x38, "PlayNPCBubbleTalk.UniqueName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
