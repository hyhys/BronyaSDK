#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_OPTIONALREWARDQUESTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A9720)
#define RPG_GAMECORE_OPTIONALREWARDQUESTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9A9140)

namespace RPG::GameCore {
namespace offsets {
struct OptionalRewardQuestRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15101u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestID = 0x10u;
    static constexpr ::std::size_t kField_OptionalGiftItemID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A9720u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9A9140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionalRewardQuestRow_TypeDefinitionIndex = 15101u;
#pragma pack(push, 1)
class OptionalRewardQuestRow : public ::Il2CppObject {
public:
    ::System::UInt32 QuestID; // 0x10
    ::System::UInt32 OptionalGiftItemID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A9720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPTIONALREWARDQUESTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPTIONALREWARDQUESTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OptionalRewardQuestRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9A9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::OptionalRewardQuestRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPTIONALREWARDQUESTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OptionalRewardQuestRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPTIONALREWARDQUESTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionalRewardQuestRow) == 0x18, "OptionalRewardQuestRow size mismatch");
static_assert(offsetof(OptionalRewardQuestRow, QuestID) == 0x10, "OptionalRewardQuestRow.QuestID offset mismatch");
static_assert(offsetof(OptionalRewardQuestRow, OptionalGiftItemID) == 0x14, "OptionalRewardQuestRow.OptionalGiftItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
