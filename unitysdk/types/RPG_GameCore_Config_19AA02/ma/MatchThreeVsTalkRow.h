#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEVSTALKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F922CA0)
#define RPG_GAMECORE_MATCHTHREEVSTALKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F922A90)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeVsTalkRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12343u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MyTalk = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_OpponentTalk = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F922CA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F922A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeVsTalkRow_TypeDefinitionIndex = 12343u;
#pragma pack(push, 1)
class MatchThreeVsTalkRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID MyTalk; // 0x10
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID OpponentTalk; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F922CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEVSTALKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEVSTALKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeVsTalkRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F922A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeVsTalkRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEVSTALKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeVsTalkRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEVSTALKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeVsTalkRow) == 0x38, "MatchThreeVsTalkRow size mismatch");
static_assert(offsetof(MatchThreeVsTalkRow, MyTalk) == 0x10, "MatchThreeVsTalkRow.MyTalk offset mismatch");
static_assert(offsetof(MatchThreeVsTalkRow, ID) == 0x20, "MatchThreeVsTalkRow.ID offset mismatch");
static_assert(offsetof(MatchThreeVsTalkRow, OpponentTalk) == 0x28, "MatchThreeVsTalkRow.OpponentTalk offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
