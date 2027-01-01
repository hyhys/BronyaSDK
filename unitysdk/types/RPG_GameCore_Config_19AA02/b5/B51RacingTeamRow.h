#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_B51RACINGTEAMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F07A0)
#define RPG_GAMECORE_B51RACINGTEAMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4F05A0)

namespace RPG::GameCore {
namespace offsets {
struct B51RacingTeamRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11264u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_InitialPoint = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F07A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4F05A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingTeamRow_TypeDefinitionIndex = 11264u;
#pragma pack(push, 1)
class B51RacingTeamRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::TextID Name; // 0x18
    ::System::UInt32 ID; // 0x28
    ::System::UInt32 InitialPoint; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F07A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGTEAMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGTEAMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingTeamRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4F05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::B51RacingTeamRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_B51RACINGTEAMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::B51RacingTeamRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_B51RACINGTEAMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingTeamRow) == 0x30, "B51RacingTeamRow size mismatch");
static_assert(offsetof(B51RacingTeamRow, IconPath) == 0x10, "B51RacingTeamRow.IconPath offset mismatch");
static_assert(offsetof(B51RacingTeamRow, Name) == 0x18, "B51RacingTeamRow.Name offset mismatch");
static_assert(offsetof(B51RacingTeamRow, ID) == 0x28, "B51RacingTeamRow.ID offset mismatch");
static_assert(offsetof(B51RacingTeamRow, InitialPoint) == 0x2C, "B51RacingTeamRow.InitialPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
