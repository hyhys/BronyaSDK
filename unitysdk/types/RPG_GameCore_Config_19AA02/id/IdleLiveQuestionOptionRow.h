#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveQuestionOptionType.h"

#define RPG_GAMECORE_IDLELIVEQUESTIONOPTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86B640)
#define RPG_GAMECORE_IDLELIVEQUESTIONOPTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86B390)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveQuestionOptionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12247u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_SpecialChatList = 0x18u;
    static constexpr ::std::size_t kField_GiftIDList = 0x20u;
    static constexpr ::std::size_t kField_SpineAnimGroupId = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x2Cu;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_GiftDelayTime = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86B640u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86B390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveQuestionOptionRow_TypeDefinitionIndex = 12247u;
#pragma pack(push, 1)
class IdleLiveQuestionOptionRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* SpecialChatList; // 0x18
    ::Il2CppArray<::System::UInt32>* GiftIDList; // 0x20
    ::System::UInt32 SpineAnimGroupId; // 0x28
    ::RPG::GameCore::IdleLiveQuestionOptionType Type; // 0x2C
    ::System::UInt32 ID; // 0x30
    ::System::Single GiftDelayTime; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEQUESTIONOPTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEQUESTIONOPTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveQuestionOptionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveQuestionOptionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEQUESTIONOPTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveQuestionOptionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEQUESTIONOPTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveQuestionOptionRow) == 0x38, "IdleLiveQuestionOptionRow size mismatch");
static_assert(offsetof(IdleLiveQuestionOptionRow, IconPath) == 0x10, "IdleLiveQuestionOptionRow.IconPath offset mismatch");
static_assert(offsetof(IdleLiveQuestionOptionRow, SpecialChatList) == 0x18, "IdleLiveQuestionOptionRow.SpecialChatList offset mismatch");
static_assert(offsetof(IdleLiveQuestionOptionRow, GiftIDList) == 0x20, "IdleLiveQuestionOptionRow.GiftIDList offset mismatch");
static_assert(offsetof(IdleLiveQuestionOptionRow, SpineAnimGroupId) == 0x28, "IdleLiveQuestionOptionRow.SpineAnimGroupId offset mismatch");
static_assert(offsetof(IdleLiveQuestionOptionRow, Type) == 0x2C, "IdleLiveQuestionOptionRow.Type offset mismatch");
static_assert(offsetof(IdleLiveQuestionOptionRow, ID) == 0x30, "IdleLiveQuestionOptionRow.ID offset mismatch");
static_assert(offsetof(IdleLiveQuestionOptionRow, GiftDelayTime) == 0x34, "IdleLiveQuestionOptionRow.GiftDelayTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
