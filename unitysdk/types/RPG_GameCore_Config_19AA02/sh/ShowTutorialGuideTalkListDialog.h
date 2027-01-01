#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialGuideDirectionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialGuideTalkListType.h"

#define RPG_GAMECORE_SHOWTUTORIALGUIDETALKLISTDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC40390)
#define RPG_GAMECORE_SHOWTUTORIALGUIDETALKLISTDIALOG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC40360)
#define RPG_GAMECORE_SHOWTUTORIALGUIDETALKLISTDIALOG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC403A0)

namespace RPG::GameCore {
namespace offsets {
struct ShowTutorialGuideTalkListDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25457u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GuideTalkType = 0x18u;
    static constexpr ::std::size_t kField_NodeID = 0x20u;
    static constexpr ::std::size_t kField_GuideTalkIDList = 0x28u;
    static constexpr ::std::size_t kField_CustomGuideDirection = 0x30u;
    static constexpr ::std::size_t kField_GuideTalkShowConfig = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC40390u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC40360u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC403A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowTutorialGuideTalkListDialog_TypeDefinitionIndex = 25457u;
#pragma pack(push, 1)
class ShowTutorialGuideTalkListDialog : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TutorialGuideTalkListType GuideTalkType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* NodeID; // 0x20
    ::Il2CppArray<::System::UInt32>* GuideTalkIDList; // 0x28
    ::RPG::GameCore::TutorialGuideDirectionType CustomGuideDirection; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::TutorialGuideShowConfig* GuideTalkShowConfig; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC40390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWTUTORIALGUIDETALKLISTDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWTUTORIALGUIDETALKLISTDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialGuideTalkListDialog**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC40360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowTutorialGuideTalkListDialog** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWTUTORIALGUIDETALKLISTDIALOG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialGuideTalkListDialog**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWTUTORIALGUIDETALKLISTDIALOG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialGuideTalkListDialog*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC403A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowTutorialGuideTalkListDialog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWTUTORIALGUIDETALKLISTDIALOG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowTutorialGuideTalkListDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWTUTORIALGUIDETALKLISTDIALOG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowTutorialGuideTalkListDialog) == 0x40, "ShowTutorialGuideTalkListDialog size mismatch");
static_assert(offsetof(ShowTutorialGuideTalkListDialog, GuideTalkType) == 0x18, "ShowTutorialGuideTalkListDialog.GuideTalkType offset mismatch");
static_assert(offsetof(ShowTutorialGuideTalkListDialog, NodeID) == 0x20, "ShowTutorialGuideTalkListDialog.NodeID offset mismatch");
static_assert(offsetof(ShowTutorialGuideTalkListDialog, GuideTalkIDList) == 0x28, "ShowTutorialGuideTalkListDialog.GuideTalkIDList offset mismatch");
static_assert(offsetof(ShowTutorialGuideTalkListDialog, CustomGuideDirection) == 0x30, "ShowTutorialGuideTalkListDialog.CustomGuideDirection offset mismatch");
static_assert(offsetof(ShowTutorialGuideTalkListDialog, GuideTalkShowConfig) == 0x38, "ShowTutorialGuideTalkListDialog.GuideTalkShowConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
