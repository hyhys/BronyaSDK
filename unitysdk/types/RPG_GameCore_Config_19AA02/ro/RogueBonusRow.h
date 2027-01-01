#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEBONUSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA9C950)
#define RPG_GAMECORE_ROGUEBONUSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA9C160)

namespace RPG::GameCore {
namespace offsets {
struct RogueBonusRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15211u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BonusIcon = 0x10u;
    static constexpr ::std::size_t kField_BonusTag = 0x18u;
    static constexpr ::std::size_t kField_BonusDesc = 0x28u;
    static constexpr ::std::size_t kField_BonusEvent = 0x38u;
    static constexpr ::std::size_t kField_BonusID = 0x3Cu;
    static constexpr ::std::size_t kField_BonusTitle = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA9C950u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA9C160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueBonusRow_TypeDefinitionIndex = 15211u;
#pragma pack(push, 1)
class RogueBonusRow : public ::Il2CppObject {
public:
    ::System::String* BonusIcon; // 0x10
    ::RPG::Client::TextID BonusTag; // 0x18
    ::RPG::Client::TextID BonusDesc; // 0x28
    ::System::UInt32 BonusEvent; // 0x38
    ::System::UInt32 BonusID; // 0x3C
    ::RPG::Client::TextID BonusTitle; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA9C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEBONUSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEBONUSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueBonusRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA9C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueBonusRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEBONUSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueBonusRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEBONUSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueBonusRow) == 0x50, "RogueBonusRow size mismatch");
static_assert(offsetof(RogueBonusRow, BonusIcon) == 0x10, "RogueBonusRow.BonusIcon offset mismatch");
static_assert(offsetof(RogueBonusRow, BonusTag) == 0x18, "RogueBonusRow.BonusTag offset mismatch");
static_assert(offsetof(RogueBonusRow, BonusDesc) == 0x28, "RogueBonusRow.BonusDesc offset mismatch");
static_assert(offsetof(RogueBonusRow, BonusEvent) == 0x38, "RogueBonusRow.BonusEvent offset mismatch");
static_assert(offsetof(RogueBonusRow, BonusID) == 0x3C, "RogueBonusRow.BonusID offset mismatch");
static_assert(offsetof(RogueBonusRow, BonusTitle) == 0x40, "RogueBonusRow.BonusTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
