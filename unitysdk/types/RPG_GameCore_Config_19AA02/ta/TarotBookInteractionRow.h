#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TAROTBOOKINTERACTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD0680)
#define RPG_GAMECORE_TAROTBOOKINTERACTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCCFBC0)

namespace RPG::GameCore {
namespace offsets {
struct TarotBookInteractionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15765u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JsonPath = 0x10u;
    static constexpr ::std::size_t kField_FinishConditionList = 0x18u;
    static constexpr ::std::size_t kField_StartConditionList = 0x20u;
    static constexpr ::std::size_t kField_Title = 0x28u;
    static constexpr ::std::size_t kField_Priority = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD0680u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCCFBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookInteractionRow_TypeDefinitionIndex = 15765u;
#pragma pack(push, 1)
class TarotBookInteractionRow : public ::Il2CppObject {
public:
    ::System::String* JsonPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::TarotBookConditionParam*>* FinishConditionList; // 0x18
    ::Il2CppArray<::RPG::GameCore::TarotBookConditionParam*>* StartConditionList; // 0x20
    ::RPG::Client::TextID Title; // 0x28
    ::System::UInt32 Priority; // 0x38
    ::System::UInt32 ID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKINTERACTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKINTERACTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookInteractionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCCFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TarotBookInteractionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TAROTBOOKINTERACTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TarotBookInteractionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TAROTBOOKINTERACTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookInteractionRow) == 0x40, "TarotBookInteractionRow size mismatch");
static_assert(offsetof(TarotBookInteractionRow, JsonPath) == 0x10, "TarotBookInteractionRow.JsonPath offset mismatch");
static_assert(offsetof(TarotBookInteractionRow, FinishConditionList) == 0x18, "TarotBookInteractionRow.FinishConditionList offset mismatch");
static_assert(offsetof(TarotBookInteractionRow, StartConditionList) == 0x20, "TarotBookInteractionRow.StartConditionList offset mismatch");
static_assert(offsetof(TarotBookInteractionRow, Title) == 0x28, "TarotBookInteractionRow.Title offset mismatch");
static_assert(offsetof(TarotBookInteractionRow, Priority) == 0x38, "TarotBookInteractionRow.Priority offset mismatch");
static_assert(offsetof(TarotBookInteractionRow, ID) == 0x3C, "TarotBookInteractionRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
