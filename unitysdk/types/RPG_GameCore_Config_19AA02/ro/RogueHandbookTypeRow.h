#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEHANDBOOKTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FABFD50)
#define RPG_GAMECORE_ROGUEHANDBOOKTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FABF630)

namespace RPG::GameCore {
namespace offsets {
struct RogueHandbookTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15352u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HandBookIconPath = 0x10u;
    static constexpr ::std::size_t kField_RogueHandBookType = 0x18u;
    static constexpr ::std::size_t kField_RogueHandBookDesc = 0x28u;
    static constexpr ::std::size_t kField_HandBookType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FABFD50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FABF630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueHandbookTypeRow_TypeDefinitionIndex = 15352u;
#pragma pack(push, 1)
class RogueHandbookTypeRow : public ::Il2CppObject {
public:
    ::System::String* HandBookIconPath; // 0x10
    ::RPG::Client::TextID RogueHandBookType; // 0x18
    ::RPG::Client::TextID RogueHandBookDesc; // 0x28
    ::System::UInt32 HandBookType; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FABFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEHANDBOOKTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEHANDBOOKTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueHandbookTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FABF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueHandbookTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEHANDBOOKTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueHandbookTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEHANDBOOKTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueHandbookTypeRow) == 0x40, "RogueHandbookTypeRow size mismatch");
static_assert(offsetof(RogueHandbookTypeRow, HandBookIconPath) == 0x10, "RogueHandbookTypeRow.HandBookIconPath offset mismatch");
static_assert(offsetof(RogueHandbookTypeRow, RogueHandBookType) == 0x18, "RogueHandbookTypeRow.RogueHandBookType offset mismatch");
static_assert(offsetof(RogueHandbookTypeRow, RogueHandBookDesc) == 0x28, "RogueHandbookTypeRow.RogueHandBookDesc offset mismatch");
static_assert(offsetof(RogueHandbookTypeRow, HandBookType) == 0x38, "RogueHandbookTypeRow.HandBookType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
