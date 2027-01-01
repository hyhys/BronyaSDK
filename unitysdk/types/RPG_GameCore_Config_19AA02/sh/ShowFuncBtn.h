#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pu/PuzzleFunc.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SHOWFUNCBTN_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC36720)
#define RPG_GAMECORE_SHOWFUNCBTN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC366D0)
#define RPG_GAMECORE_SHOWFUNCBTN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC36740)

namespace RPG::GameCore {
namespace offsets {
struct ShowFuncBtn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21479u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Show = 0x18u;
    static constexpr ::std::size_t kField_HideWhenGraphFinish = 0x19u;
    static constexpr ::std::size_t kField_ItemID = 0x1Cu;
    static constexpr ::std::size_t kField_PuzzleFunc = 0x20u;
    static constexpr ::std::size_t kField_CDDuration = 0x24u;
    static constexpr ::std::size_t kField_ShowBtnFucHint = 0x28u;
    static constexpr ::std::size_t kField_CustomString = 0x30u;
    static constexpr ::std::size_t kField_ShowBtnEffect = 0x38u;
    static constexpr ::std::size_t kField_OverrideIconPath = 0x40u;
    static constexpr ::std::size_t kField_OverrideBtnHint = 0x48u;
    static constexpr ::std::size_t kField_MissionID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC36720u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC366D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC36740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowFuncBtn_TypeDefinitionIndex = 21479u;
#pragma pack(push, 1)
class ShowFuncBtn : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Show; // 0x18
    ::System::Boolean HideWhenGraphFinish; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::UInt32 ItemID; // 0x1C
    ::RPG::GameCore::PuzzleFunc PuzzleFunc; // 0x20
    ::System::Single CDDuration; // 0x24
    ::System::Boolean ShowBtnFucHint; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::DynamicString* CustomString; // 0x30
    ::System::Boolean ShowBtnEffect; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::System::String* OverrideIconPath; // 0x40
    ::RPG::Client::TextID OverrideBtnHint; // 0x48
    ::RPG::GameCore::DynamicFloat* MissionID; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC36720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWFUNCBTN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWFUNCBTN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFuncBtn**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC366D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowFuncBtn** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWFUNCBTN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFuncBtn**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWFUNCBTN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFuncBtn*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC36740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowFuncBtn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWFUNCBTN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowFuncBtn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWFUNCBTN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowFuncBtn) == 0x60, "ShowFuncBtn size mismatch");
static_assert(offsetof(ShowFuncBtn, Show) == 0x18, "ShowFuncBtn.Show offset mismatch");
static_assert(offsetof(ShowFuncBtn, HideWhenGraphFinish) == 0x19, "ShowFuncBtn.HideWhenGraphFinish offset mismatch");
static_assert(offsetof(ShowFuncBtn, ItemID) == 0x1C, "ShowFuncBtn.ItemID offset mismatch");
static_assert(offsetof(ShowFuncBtn, PuzzleFunc) == 0x20, "ShowFuncBtn.PuzzleFunc offset mismatch");
static_assert(offsetof(ShowFuncBtn, CDDuration) == 0x24, "ShowFuncBtn.CDDuration offset mismatch");
static_assert(offsetof(ShowFuncBtn, ShowBtnFucHint) == 0x28, "ShowFuncBtn.ShowBtnFucHint offset mismatch");
static_assert(offsetof(ShowFuncBtn, CustomString) == 0x30, "ShowFuncBtn.CustomString offset mismatch");
static_assert(offsetof(ShowFuncBtn, ShowBtnEffect) == 0x38, "ShowFuncBtn.ShowBtnEffect offset mismatch");
static_assert(offsetof(ShowFuncBtn, OverrideIconPath) == 0x40, "ShowFuncBtn.OverrideIconPath offset mismatch");
static_assert(offsetof(ShowFuncBtn, OverrideBtnHint) == 0x48, "ShowFuncBtn.OverrideBtnHint offset mismatch");
static_assert(offsetof(ShowFuncBtn, MissionID) == 0x58, "ShowFuncBtn.MissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
