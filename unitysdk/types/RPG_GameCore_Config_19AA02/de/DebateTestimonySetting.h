#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/de/DebateTestimonyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DEBATETESTIMONYSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C7E20)
#define RPG_GAMECORE_DEBATETESTIMONYSETTING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6C79B0)

namespace RPG::GameCore {
namespace offsets {
struct DebateTestimonySetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22967u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Index = 0x10u;
    static constexpr ::std::size_t kField_TestimonyType = 0x14u;
    static constexpr ::std::size_t kField_TimelineClipName = 0x18u;
    static constexpr ::std::size_t kField_CanAsk = 0x20u;
    static constexpr ::std::size_t kField_AskCustomString = 0x28u;
    static constexpr ::std::size_t kField_CanSubmitItem = 0x30u;
    static constexpr ::std::size_t kField_ItemIDList = 0x38u;
    static constexpr ::std::size_t kField_SpecialItemList = 0x40u;
    static constexpr ::std::size_t kField_ItemDefaultCustomString = 0x48u;
    static constexpr ::std::size_t kField_LastToBeginTalkSentenceID = 0x50u;
    static constexpr ::std::size_t kField_LastExitTalkSentenceID = 0x54u;
    static constexpr ::std::size_t kField_ExitCustomString = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C7E20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6C79B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebateTestimonySetting_TypeDefinitionIndex = 22967u;
#pragma pack(push, 1)
class DebateTestimonySetting : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 Index; // 0x10
    ::RPG::GameCore::DebateTestimonyType TestimonyType; // 0x14
    ::System::String* TimelineClipName; // 0x18
    ::System::Boolean CanAsk; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* AskCustomString; // 0x28
    ::System::Boolean CanSubmitItem; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppArray<::System::UInt32>* ItemIDList; // 0x38
    ::Il2CppArray<::RPG::GameCore::DebateSpecialItem*>* SpecialItemList; // 0x40
    ::System::String* ItemDefaultCustomString; // 0x48
    ::System::UInt32 LastToBeginTalkSentenceID; // 0x50
    ::System::UInt32 LastExitTalkSentenceID; // 0x54
    ::System::String* ExitCustomString; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEBATETESTIMONYSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEBATETESTIMONYSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DebateTestimonySetting**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6C79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DebateTestimonySetting** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEBATETESTIMONYSETTING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DebateTestimonySetting**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEBATETESTIMONYSETTING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebateTestimonySetting) == 0x60, "DebateTestimonySetting size mismatch");
static_assert(offsetof(DebateTestimonySetting, Index) == 0x10, "DebateTestimonySetting.Index offset mismatch");
static_assert(offsetof(DebateTestimonySetting, TestimonyType) == 0x14, "DebateTestimonySetting.TestimonyType offset mismatch");
static_assert(offsetof(DebateTestimonySetting, TimelineClipName) == 0x18, "DebateTestimonySetting.TimelineClipName offset mismatch");
static_assert(offsetof(DebateTestimonySetting, CanAsk) == 0x20, "DebateTestimonySetting.CanAsk offset mismatch");
static_assert(offsetof(DebateTestimonySetting, AskCustomString) == 0x28, "DebateTestimonySetting.AskCustomString offset mismatch");
static_assert(offsetof(DebateTestimonySetting, CanSubmitItem) == 0x30, "DebateTestimonySetting.CanSubmitItem offset mismatch");
static_assert(offsetof(DebateTestimonySetting, ItemIDList) == 0x38, "DebateTestimonySetting.ItemIDList offset mismatch");
static_assert(offsetof(DebateTestimonySetting, SpecialItemList) == 0x40, "DebateTestimonySetting.SpecialItemList offset mismatch");
static_assert(offsetof(DebateTestimonySetting, ItemDefaultCustomString) == 0x48, "DebateTestimonySetting.ItemDefaultCustomString offset mismatch");
static_assert(offsetof(DebateTestimonySetting, LastToBeginTalkSentenceID) == 0x50, "DebateTestimonySetting.LastToBeginTalkSentenceID offset mismatch");
static_assert(offsetof(DebateTestimonySetting, LastExitTalkSentenceID) == 0x54, "DebateTestimonySetting.LastExitTalkSentenceID offset mismatch");
static_assert(offsetof(DebateTestimonySetting, ExitCustomString) == 0x58, "DebateTestimonySetting.ExitCustomString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
