#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONOPOLYGUESSPLAYERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F966F20)
#define RPG_GAMECORE_MONOPOLYGUESSPLAYERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F966800)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyGuessPlayerConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12501u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_GuessPlayerID = 0x28u;
    static constexpr ::std::size_t kField_Desc = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F966F20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F966800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyGuessPlayerConfigRow_TypeDefinitionIndex = 12501u;
#pragma pack(push, 1)
class MonopolyGuessPlayerConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::TextID Name; // 0x18
    ::System::UInt32 GuessPlayerID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID Desc; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F966F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYGUESSPLAYERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYGUESSPLAYERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyGuessPlayerConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F966800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyGuessPlayerConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYGUESSPLAYERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyGuessPlayerConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYGUESSPLAYERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyGuessPlayerConfigRow) == 0x40, "MonopolyGuessPlayerConfigRow size mismatch");
static_assert(offsetof(MonopolyGuessPlayerConfigRow, IconPath) == 0x10, "MonopolyGuessPlayerConfigRow.IconPath offset mismatch");
static_assert(offsetof(MonopolyGuessPlayerConfigRow, Name) == 0x18, "MonopolyGuessPlayerConfigRow.Name offset mismatch");
static_assert(offsetof(MonopolyGuessPlayerConfigRow, GuessPlayerID) == 0x28, "MonopolyGuessPlayerConfigRow.GuessPlayerID offset mismatch");
static_assert(offsetof(MonopolyGuessPlayerConfigRow, Desc) == 0x30, "MonopolyGuessPlayerConfigRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
