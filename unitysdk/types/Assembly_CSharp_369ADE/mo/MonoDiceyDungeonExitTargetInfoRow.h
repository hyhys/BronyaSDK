#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_CTOR_OFFSET UNITYSDK_OFFSET(0xDFB3DA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFB3CA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDFB3830)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_SETPROGRESS_OFFSET UNITYSDK_OFFSET(0xDFB37D0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonExitTargetInfoRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86260u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MissionNameTextID = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentNodeOrderValue = 0x50u;
    static constexpr ::std::size_t kField_m_TotalNodeCountValue = 0x54u;
    static constexpr ::std::size_t kField_m_StarInfoPanel = 0x58u;
    static constexpr ::std::size_t kField_m_MissionName = 0x60u;
    static constexpr ::std::size_t kField_m_Progress = 0x68u;
    static constexpr ::std::size_t kField_m_CurrentNodeOrder = 0x70u;
    static constexpr ::std::size_t kField_m_TotalNodeCount = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFB3DA0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDFB3CA0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xDFB3830u;
    static constexpr ::std::uintptr_t kRva_SetProgress = 0xDFB37D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonExitTargetInfoRow_TypeDefinitionIndex = 86260u;
#pragma pack(push, 1)
class MonoDiceyDungeonExitTargetInfoRow : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::TextID m_MissionNameTextID; // 0x40
    ::System::Int32 m_CurrentNodeOrderValue; // 0x50
    ::System::Int32 m_TotalNodeCountValue; // 0x54
    ::UnityEngine::RectTransform* m_StarInfoPanel; // 0x58
    ::UnityEngine::UI::Text* m_MissionName; // 0x60
    ::UnityEngine::RectTransform* m_Progress; // 0x68
    ::UnityEngine::UI::Text* m_CurrentNodeOrder; // 0x70
    ::UnityEngine::UI::Text* m_TotalNodeCount; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFB3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDFB3CA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xDFB3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetProgress = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetProgress { static constexpr ::std::uintptr_t rva = 0xDFB37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProgress"; using Fn = Fn_SetProgress; };
    ::System::Void SetProgress(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_SETPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITTARGETINFOROW_SETPROGRESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonExitTargetInfoRow) == 0x80, "MonoDiceyDungeonExitTargetInfoRow size mismatch");
static_assert(offsetof(MonoDiceyDungeonExitTargetInfoRow, m_MissionNameTextID) == 0x40, "MonoDiceyDungeonExitTargetInfoRow.m_MissionNameTextID offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitTargetInfoRow, m_CurrentNodeOrderValue) == 0x50, "MonoDiceyDungeonExitTargetInfoRow.m_CurrentNodeOrderValue offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitTargetInfoRow, m_TotalNodeCountValue) == 0x54, "MonoDiceyDungeonExitTargetInfoRow.m_TotalNodeCountValue offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitTargetInfoRow, m_StarInfoPanel) == 0x58, "MonoDiceyDungeonExitTargetInfoRow.m_StarInfoPanel offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitTargetInfoRow, m_MissionName) == 0x60, "MonoDiceyDungeonExitTargetInfoRow.m_MissionName offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitTargetInfoRow, m_Progress) == 0x68, "MonoDiceyDungeonExitTargetInfoRow.m_Progress offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitTargetInfoRow, m_CurrentNodeOrder) == 0x70, "MonoDiceyDungeonExitTargetInfoRow.m_CurrentNodeOrder offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitTargetInfoRow, m_TotalNodeCount) == 0x78, "MonoDiceyDungeonExitTargetInfoRow.m_TotalNodeCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
