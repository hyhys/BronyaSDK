#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUEDLCDIFFICULTYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB13E0)
#define RPG_GAMECORE_ROGUEDLCDIFFICULTYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAB1240)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCDifficultyRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15290u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DifficultyCutList = 0x10u;
    static constexpr ::std::size_t kField_LevelList = 0x18u;
    static constexpr ::std::size_t kField_DifficultyID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB13E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAB1240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCDifficultyRow_TypeDefinitionIndex = 15290u;
#pragma pack(push, 1)
class RogueDLCDifficultyRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* DifficultyCutList; // 0x10
    ::Il2CppArray<::System::UInt32>* LevelList; // 0x18
    ::System::UInt32 DifficultyID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCDIFFICULTYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCDIFFICULTYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCDifficultyRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAB1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCDifficultyRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCDIFFICULTYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCDifficultyRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCDIFFICULTYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCDifficultyRow) == 0x28, "RogueDLCDifficultyRow size mismatch");
static_assert(offsetof(RogueDLCDifficultyRow, DifficultyCutList) == 0x10, "RogueDLCDifficultyRow.DifficultyCutList offset mismatch");
static_assert(offsetof(RogueDLCDifficultyRow, LevelList) == 0x18, "RogueDLCDifficultyRow.LevelList offset mismatch");
static_assert(offsetof(RogueDLCDifficultyRow, DifficultyID) == 0x20, "RogueDLCDifficultyRow.DifficultyID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
