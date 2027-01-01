#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonopolyGameType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONOPOLYGAMECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F964C80)
#define RPG_GAMECORE_MONOPOLYGAMECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9648A0)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyGameConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12476u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameIcon = 0x10u;
    static constexpr ::std::size_t kField_ParamStr2 = 0x18u;
    static constexpr ::std::size_t kField_GameResourceIDList = 0x20u;
    static constexpr ::std::size_t kField_ParamStr1 = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_BaseRaiseMaxValue = 0x40u;
    static constexpr ::std::size_t kField_RaiseCurveID = 0x44u;
    static constexpr ::std::size_t kField_IntroDesc = 0x48u;
    static constexpr ::std::size_t kField_GameType = 0x58u;
    static constexpr ::std::size_t kField_GameID = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F964C80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9648A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyGameConfigRow_TypeDefinitionIndex = 12476u;
#pragma pack(push, 1)
class MonopolyGameConfigRow : public ::Il2CppObject {
public:
    ::System::String* GameIcon; // 0x10
    ::System::String* ParamStr2; // 0x18
    ::Il2CppArray<::System::UInt32>* GameResourceIDList; // 0x20
    ::System::String* ParamStr1; // 0x28
    ::RPG::Client::TextID Name; // 0x30
    ::System::UInt32 BaseRaiseMaxValue; // 0x40
    ::System::UInt32 RaiseCurveID; // 0x44
    ::RPG::Client::TextID IntroDesc; // 0x48
    ::RPG::GameCore::MonopolyGameType GameType; // 0x58
    ::System::UInt32 GameID; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F964C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYGAMECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYGAMECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyGameConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9648A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyGameConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYGAMECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyGameConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYGAMECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyGameConfigRow) == 0x60, "MonopolyGameConfigRow size mismatch");
static_assert(offsetof(MonopolyGameConfigRow, GameIcon) == 0x10, "MonopolyGameConfigRow.GameIcon offset mismatch");
static_assert(offsetof(MonopolyGameConfigRow, ParamStr2) == 0x18, "MonopolyGameConfigRow.ParamStr2 offset mismatch");
static_assert(offsetof(MonopolyGameConfigRow, GameResourceIDList) == 0x20, "MonopolyGameConfigRow.GameResourceIDList offset mismatch");
static_assert(offsetof(MonopolyGameConfigRow, ParamStr1) == 0x28, "MonopolyGameConfigRow.ParamStr1 offset mismatch");
static_assert(offsetof(MonopolyGameConfigRow, Name) == 0x30, "MonopolyGameConfigRow.Name offset mismatch");
static_assert(offsetof(MonopolyGameConfigRow, BaseRaiseMaxValue) == 0x40, "MonopolyGameConfigRow.BaseRaiseMaxValue offset mismatch");
static_assert(offsetof(MonopolyGameConfigRow, RaiseCurveID) == 0x44, "MonopolyGameConfigRow.RaiseCurveID offset mismatch");
static_assert(offsetof(MonopolyGameConfigRow, IntroDesc) == 0x48, "MonopolyGameConfigRow.IntroDesc offset mismatch");
static_assert(offsetof(MonopolyGameConfigRow, GameType) == 0x58, "MonopolyGameConfigRow.GameType offset mismatch");
static_assert(offsetof(MonopolyGameConfigRow, GameID) == 0x5C, "MonopolyGameConfigRow.GameID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
