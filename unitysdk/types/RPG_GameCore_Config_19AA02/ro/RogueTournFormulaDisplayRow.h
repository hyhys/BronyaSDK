#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETOURNFORMULADISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF3990)
#define RPG_GAMECORE_ROGUETOURNFORMULADISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF3330)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournFormulaDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15531u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExtraEffect = 0x10u;
    static constexpr ::std::size_t kField_FormulaStory = 0x18u;
    static constexpr ::std::size_t kField_HandbookUnlockDisplayID = 0x28u;
    static constexpr ::std::size_t kField_FormulaDisplayID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF3990u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF3330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournFormulaDisplayRow_TypeDefinitionIndex = 15531u;
#pragma pack(push, 1)
class RogueTournFormulaDisplayRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ExtraEffect; // 0x10
    ::RPG::Client::TextID FormulaStory; // 0x18
    ::System::UInt32 HandbookUnlockDisplayID; // 0x28
    ::System::UInt32 FormulaDisplayID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNFORMULADISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNFORMULADISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournFormulaDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournFormulaDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNFORMULADISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournFormulaDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNFORMULADISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournFormulaDisplayRow) == 0x30, "RogueTournFormulaDisplayRow size mismatch");
static_assert(offsetof(RogueTournFormulaDisplayRow, ExtraEffect) == 0x10, "RogueTournFormulaDisplayRow.ExtraEffect offset mismatch");
static_assert(offsetof(RogueTournFormulaDisplayRow, FormulaStory) == 0x18, "RogueTournFormulaDisplayRow.FormulaStory offset mismatch");
static_assert(offsetof(RogueTournFormulaDisplayRow, HandbookUnlockDisplayID) == 0x28, "RogueTournFormulaDisplayRow.HandbookUnlockDisplayID offset mismatch");
static_assert(offsetof(RogueTournFormulaDisplayRow, FormulaDisplayID) == 0x2C, "RogueTournFormulaDisplayRow.FormulaDisplayID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
