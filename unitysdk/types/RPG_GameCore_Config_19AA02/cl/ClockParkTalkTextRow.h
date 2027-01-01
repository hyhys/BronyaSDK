#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CLOCKPARKTALKTEXTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F696A90)
#define RPG_GAMECORE_CLOCKPARKTALKTEXTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F696910)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkTalkTextRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11542u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkText = 0x10u;
    static constexpr ::std::size_t kField_TalkID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F696A90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F696910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkTalkTextRow_TypeDefinitionIndex = 11542u;
#pragma pack(push, 1)
class ClockParkTalkTextRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID TalkText; // 0x10
    ::System::UInt32 TalkID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F696A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKTALKTEXTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKTALKTEXTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkTalkTextRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F696910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkTalkTextRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKTALKTEXTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkTalkTextRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKTALKTEXTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkTalkTextRow) == 0x28, "ClockParkTalkTextRow size mismatch");
static_assert(offsetof(ClockParkTalkTextRow, TalkText) == 0x10, "ClockParkTalkTextRow.TalkText offset mismatch");
static_assert(offsetof(ClockParkTalkTextRow, TalkID) == 0x20, "ClockParkTalkTextRow.TalkID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
