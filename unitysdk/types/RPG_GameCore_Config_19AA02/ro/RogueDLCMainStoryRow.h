#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChessRogueMainStoryToastType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCMAINSTORYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB5DB0)
#define RPG_GAMECORE_ROGUEDLCMAINSTORYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAB40D0)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCMainStoryRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15315u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainStoryButtonIcon = 0x10u;
    static constexpr ::std::size_t kField_MainStoryName = 0x18u;
    static constexpr ::std::size_t kField_BonusToast = 0x28u;
    static constexpr ::std::size_t kField_UnlockPoint = 0x38u;
    static constexpr ::std::size_t kField_IsBonusUnlock = 0x3Cu;
    static constexpr ::std::size_t kField_MainStoryID = 0x40u;
    static constexpr ::std::size_t kField_Layer = 0x44u;
    static constexpr ::std::size_t kField_UnlockAeonDimension = 0x48u;
    static constexpr ::std::size_t kField_MainStoryToastType = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB5DB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAB40D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCMainStoryRow_TypeDefinitionIndex = 15315u;
#pragma pack(push, 1)
class RogueDLCMainStoryRow : public ::Il2CppObject {
public:
    ::System::String* MainStoryButtonIcon; // 0x10
    ::RPG::Client::TextID MainStoryName; // 0x18
    ::RPG::Client::TextID BonusToast; // 0x28
    ::System::UInt32 UnlockPoint; // 0x38
    ::System::Boolean IsBonusUnlock; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::UInt32 MainStoryID; // 0x40
    ::System::UInt32 Layer; // 0x44
    ::System::UInt32 UnlockAeonDimension; // 0x48
    ::RPG::GameCore::ChessRogueMainStoryToastType MainStoryToastType; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCMAINSTORYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCMAINSTORYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCMainStoryRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAB40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCMainStoryRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCMAINSTORYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCMainStoryRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCMAINSTORYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCMainStoryRow) == 0x50, "RogueDLCMainStoryRow size mismatch");
static_assert(offsetof(RogueDLCMainStoryRow, MainStoryButtonIcon) == 0x10, "RogueDLCMainStoryRow.MainStoryButtonIcon offset mismatch");
static_assert(offsetof(RogueDLCMainStoryRow, MainStoryName) == 0x18, "RogueDLCMainStoryRow.MainStoryName offset mismatch");
static_assert(offsetof(RogueDLCMainStoryRow, BonusToast) == 0x28, "RogueDLCMainStoryRow.BonusToast offset mismatch");
static_assert(offsetof(RogueDLCMainStoryRow, UnlockPoint) == 0x38, "RogueDLCMainStoryRow.UnlockPoint offset mismatch");
static_assert(offsetof(RogueDLCMainStoryRow, IsBonusUnlock) == 0x3C, "RogueDLCMainStoryRow.IsBonusUnlock offset mismatch");
static_assert(offsetof(RogueDLCMainStoryRow, MainStoryID) == 0x40, "RogueDLCMainStoryRow.MainStoryID offset mismatch");
static_assert(offsetof(RogueDLCMainStoryRow, Layer) == 0x44, "RogueDLCMainStoryRow.Layer offset mismatch");
static_assert(offsetof(RogueDLCMainStoryRow, UnlockAeonDimension) == 0x48, "RogueDLCMainStoryRow.UnlockAeonDimension offset mismatch");
static_assert(offsetof(RogueDLCMainStoryRow, MainStoryToastType) == 0x4C, "RogueDLCMainStoryRow.MainStoryToastType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
