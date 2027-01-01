#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYHIPPLENSENTENCEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F412100)
#define RPG_GAMECORE_ACTIVITYHIPPLENSENTENCEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F411EF0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityHipplenSentenceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12067u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_TalkSentenceName = 0x18u;
    static constexpr ::std::size_t kField_SentenceDesc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F412100u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F411EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenSentenceRow_TypeDefinitionIndex = 12067u;
#pragma pack(push, 1)
class ActivityHipplenSentenceRow : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID TalkSentenceName; // 0x18
    ::RPG::Client::TextID SentenceDesc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F412100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENSENTENCEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENSENTENCEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenSentenceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F411EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHipplenSentenceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENSENTENCEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenSentenceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENSENTENCEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenSentenceRow) == 0x38, "ActivityHipplenSentenceRow size mismatch");
static_assert(offsetof(ActivityHipplenSentenceRow, ID) == 0x10, "ActivityHipplenSentenceRow.ID offset mismatch");
static_assert(offsetof(ActivityHipplenSentenceRow, TalkSentenceName) == 0x18, "ActivityHipplenSentenceRow.TalkSentenceName offset mismatch");
static_assert(offsetof(ActivityHipplenSentenceRow, SentenceDesc) == 0x28, "ActivityHipplenSentenceRow.SentenceDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
