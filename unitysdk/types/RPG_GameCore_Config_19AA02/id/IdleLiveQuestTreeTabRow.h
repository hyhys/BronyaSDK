#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVEQUESTTREETABROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86B250)
#define RPG_GAMECORE_IDLELIVEQUESTTREETABROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86B020)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveQuestTreeTabRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12153u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_UnlockChapter = 0x28u;
    static constexpr ::std::size_t kField_TabQuestID = 0x2Cu;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86B250u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86B020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveQuestTreeTabRow_TypeDefinitionIndex = 12153u;
#pragma pack(push, 1)
class IdleLiveQuestTreeTabRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::RPG::Client::TextID Name; // 0x18
    ::System::UInt32 UnlockChapter; // 0x28
    ::System::UInt32 TabQuestID; // 0x2C
    ::System::UInt32 ID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEQUESTTREETABROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEQUESTTREETABROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveQuestTreeTabRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveQuestTreeTabRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEQUESTTREETABROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveQuestTreeTabRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEQUESTTREETABROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveQuestTreeTabRow) == 0x38, "IdleLiveQuestTreeTabRow size mismatch");
static_assert(offsetof(IdleLiveQuestTreeTabRow, QuestList) == 0x10, "IdleLiveQuestTreeTabRow.QuestList offset mismatch");
static_assert(offsetof(IdleLiveQuestTreeTabRow, Name) == 0x18, "IdleLiveQuestTreeTabRow.Name offset mismatch");
static_assert(offsetof(IdleLiveQuestTreeTabRow, UnlockChapter) == 0x28, "IdleLiveQuestTreeTabRow.UnlockChapter offset mismatch");
static_assert(offsetof(IdleLiveQuestTreeTabRow, TabQuestID) == 0x2C, "IdleLiveQuestTreeTabRow.TabQuestID offset mismatch");
static_assert(offsetof(IdleLiveQuestTreeTabRow, ID) == 0x30, "IdleLiveQuestTreeTabRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
