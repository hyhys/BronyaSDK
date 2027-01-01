#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_NOTEGROUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99D610)
#define RPG_GAMECORE_NOTEGROUPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F99D2E0)

namespace RPG::GameCore {
namespace offsets {
struct NoteGroupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17730u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartTime = 0x10u;
    static constexpr ::std::size_t kField_EndTime = 0x14u;
    static constexpr ::std::size_t kField_AutoBubble = 0x18u;
    static constexpr ::std::size_t kField_TutorialScore = 0x20u;
    static constexpr ::std::size_t kField_IgnoreTutorialLoop = 0x21u;
    static constexpr ::std::size_t kField_IsEmpty = 0x22u;
    static constexpr ::std::size_t kField_NoteComboList = 0x28u;
    static constexpr ::std::size_t kField_NoteList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F99D610u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F99D2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoteGroupConfig_TypeDefinitionIndex = 17730u;
#pragma pack(push, 1)
class NoteGroupConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single StartTime; // 0x10
    ::System::Single EndTime; // 0x14
    ::RPG::GameCore::AutoBubbleConfig* AutoBubble; // 0x18
    ::System::Boolean TutorialScore; // 0x20
    ::System::Boolean IgnoreTutorialLoop; // 0x21
    ::System::Boolean IsEmpty; // 0x22
    ::std::uint8_t _pad_0x23[0x5];
    ::Il2CppArray<::RPG::GameCore::NoteComboConfig*>* NoteComboList; // 0x28
    ::Il2CppArray<::RPG::GameCore::NoteConfig*>* NoteList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F99D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTEGROUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTEGROUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NoteGroupConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F99D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NoteGroupConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTEGROUPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NoteGroupConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTEGROUPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoteGroupConfig) == 0x38, "NoteGroupConfig size mismatch");
static_assert(offsetof(NoteGroupConfig, StartTime) == 0x10, "NoteGroupConfig.StartTime offset mismatch");
static_assert(offsetof(NoteGroupConfig, EndTime) == 0x14, "NoteGroupConfig.EndTime offset mismatch");
static_assert(offsetof(NoteGroupConfig, AutoBubble) == 0x18, "NoteGroupConfig.AutoBubble offset mismatch");
static_assert(offsetof(NoteGroupConfig, TutorialScore) == 0x20, "NoteGroupConfig.TutorialScore offset mismatch");
static_assert(offsetof(NoteGroupConfig, IgnoreTutorialLoop) == 0x21, "NoteGroupConfig.IgnoreTutorialLoop offset mismatch");
static_assert(offsetof(NoteGroupConfig, IsEmpty) == 0x22, "NoteGroupConfig.IsEmpty offset mismatch");
static_assert(offsetof(NoteGroupConfig, NoteComboList) == 0x28, "NoteGroupConfig.NoteComboList offset mismatch");
static_assert(offsetof(NoteGroupConfig, NoteList) == 0x30, "NoteGroupConfig.NoteList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
