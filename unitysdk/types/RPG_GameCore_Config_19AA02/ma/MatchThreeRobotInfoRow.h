#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEROBOTINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F91E740)
#define RPG_GAMECORE_MATCHTHREEROBOTINFOROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F91E530)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeRobotInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12339u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HeadIcon = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x18u;
    static constexpr ::std::size_t kField_RobotID = 0x1Cu;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F91E740u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F91E530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeRobotInfoRow_TypeDefinitionIndex = 12339u;
#pragma pack(push, 1)
class MatchThreeRobotInfoRow : public ::Il2CppObject {
public:
    ::System::String* HeadIcon; // 0x10
    ::System::UInt32 Level; // 0x18
    ::System::UInt32 RobotID; // 0x1C
    ::RPG::Client::TextID Name; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F91E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEROBOTINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEROBOTINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeRobotInfoRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F91E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeRobotInfoRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEROBOTINFOROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeRobotInfoRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEROBOTINFOROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeRobotInfoRow) == 0x30, "MatchThreeRobotInfoRow size mismatch");
static_assert(offsetof(MatchThreeRobotInfoRow, HeadIcon) == 0x10, "MatchThreeRobotInfoRow.HeadIcon offset mismatch");
static_assert(offsetof(MatchThreeRobotInfoRow, Level) == 0x18, "MatchThreeRobotInfoRow.Level offset mismatch");
static_assert(offsetof(MatchThreeRobotInfoRow, RobotID) == 0x1C, "MatchThreeRobotInfoRow.RobotID offset mismatch");
static_assert(offsetof(MatchThreeRobotInfoRow, Name) == 0x20, "MatchThreeRobotInfoRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
