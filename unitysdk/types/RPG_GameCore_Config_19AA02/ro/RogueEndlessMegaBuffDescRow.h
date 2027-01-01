#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEENDLESSMEGABUFFDESCROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FABB080)
#define RPG_GAMECORE_ROGUEENDLESSMEGABUFFDESCROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FABA920)

namespace RPG::GameCore {
namespace offsets {
struct RogueEndlessMegaBuffDescRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12775u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffSimpleDesc = 0x10u;
    static constexpr ::std::size_t kField_MazeBuffID = 0x20u;
    static constexpr ::std::size_t kField_BuffPreshowDesc = 0x28u;
    static constexpr ::std::size_t kField_BuffDesc = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FABB080u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FABA920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueEndlessMegaBuffDescRow_TypeDefinitionIndex = 12775u;
#pragma pack(push, 1)
class RogueEndlessMegaBuffDescRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID BuffSimpleDesc; // 0x10
    ::System::UInt32 MazeBuffID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID BuffPreshowDesc; // 0x28
    ::RPG::Client::TextID BuffDesc; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FABB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEENDLESSMEGABUFFDESCROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEENDLESSMEGABUFFDESCROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueEndlessMegaBuffDescRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FABA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueEndlessMegaBuffDescRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEENDLESSMEGABUFFDESCROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueEndlessMegaBuffDescRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEENDLESSMEGABUFFDESCROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueEndlessMegaBuffDescRow) == 0x48, "RogueEndlessMegaBuffDescRow size mismatch");
static_assert(offsetof(RogueEndlessMegaBuffDescRow, BuffSimpleDesc) == 0x10, "RogueEndlessMegaBuffDescRow.BuffSimpleDesc offset mismatch");
static_assert(offsetof(RogueEndlessMegaBuffDescRow, MazeBuffID) == 0x20, "RogueEndlessMegaBuffDescRow.MazeBuffID offset mismatch");
static_assert(offsetof(RogueEndlessMegaBuffDescRow, BuffPreshowDesc) == 0x28, "RogueEndlessMegaBuffDescRow.BuffPreshowDesc offset mismatch");
static_assert(offsetof(RogueEndlessMegaBuffDescRow, BuffDesc) == 0x38, "RogueEndlessMegaBuffDescRow.BuffDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
