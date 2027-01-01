#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhoneMessagePlayMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADDFINISHMISSIONDATA_PLAYMESSAGEADAPTIVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F431AD0)
#define RPG_GAMECORE_ADDFINISHMISSIONDATA_PLAYMESSAGEADAPTIVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F431A90)
#define RPG_GAMECORE_ADDFINISHMISSIONDATA_PLAYMESSAGEADAPTIVE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F431AE0)

namespace RPG::GameCore {
namespace offsets {
struct AddFinishMissionData_PlayMessageAdaptive_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22976u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubmissionID = 0x18u;
    static constexpr ::std::size_t kField_MessageSectionID = 0x1Cu;
    static constexpr ::std::size_t kField_ShowNotice = 0x20u;
    static constexpr ::std::size_t kField_PlayMode = 0x24u;
    static constexpr ::std::size_t kField_EnableUIDOF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F431AD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F431A90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F431AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddFinishMissionData_PlayMessageAdaptive_TypeDefinitionIndex = 22976u;
#pragma pack(push, 1)
class AddFinishMissionData_PlayMessageAdaptive : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 SubmissionID; // 0x18
    ::System::UInt32 MessageSectionID; // 0x1C
    ::System::Boolean ShowNotice; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::PhoneMessagePlayMode PlayMode; // 0x24
    ::System::Boolean EnableUIDOF; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F431AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDFINISHMISSIONDATA_PLAYMESSAGEADAPTIVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDFINISHMISSIONDATA_PLAYMESSAGEADAPTIVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddFinishMissionData_PlayMessageAdaptive**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F431A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddFinishMissionData_PlayMessageAdaptive** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDFINISHMISSIONDATA_PLAYMESSAGEADAPTIVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddFinishMissionData_PlayMessageAdaptive**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDFINISHMISSIONDATA_PLAYMESSAGEADAPTIVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddFinishMissionData_PlayMessageAdaptive*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F431AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddFinishMissionData_PlayMessageAdaptive* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDFINISHMISSIONDATA_PLAYMESSAGEADAPTIVE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddFinishMissionData_PlayMessageAdaptive*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDFINISHMISSIONDATA_PLAYMESSAGEADAPTIVE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddFinishMissionData_PlayMessageAdaptive) == 0x30, "AddFinishMissionData_PlayMessageAdaptive size mismatch");
static_assert(offsetof(AddFinishMissionData_PlayMessageAdaptive, SubmissionID) == 0x18, "AddFinishMissionData_PlayMessageAdaptive.SubmissionID offset mismatch");
static_assert(offsetof(AddFinishMissionData_PlayMessageAdaptive, MessageSectionID) == 0x1C, "AddFinishMissionData_PlayMessageAdaptive.MessageSectionID offset mismatch");
static_assert(offsetof(AddFinishMissionData_PlayMessageAdaptive, ShowNotice) == 0x20, "AddFinishMissionData_PlayMessageAdaptive.ShowNotice offset mismatch");
static_assert(offsetof(AddFinishMissionData_PlayMessageAdaptive, PlayMode) == 0x24, "AddFinishMissionData_PlayMessageAdaptive.PlayMode offset mismatch");
static_assert(offsetof(AddFinishMissionData_PlayMessageAdaptive, EnableUIDOF) == 0x28, "AddFinishMissionData_PlayMessageAdaptive.EnableUIDOF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
