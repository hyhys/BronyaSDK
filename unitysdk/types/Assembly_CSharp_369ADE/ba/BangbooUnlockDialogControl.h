#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E7650)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5E5BE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5E7210)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_BINDINFO_OFFSET UNITYSDK_OFFSET(0xD5E5C50)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_BINDCOMMANDS_OFFSET UNITYSDK_OFFSET(0xD5E65C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_BINDCOMBINATION_OFFSET UNITYSDK_OFFSET(0xD5E68B0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooUnlockDialogControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88301u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImgBangbooFigure = 0x60u;
    static constexpr ::std::size_t kField_m_TxtTitle = 0x68u;
    static constexpr ::std::size_t kField_m_TagList = 0x70u;
    static constexpr ::std::size_t kField_m_TxtDescription = 0x78u;
    static constexpr ::std::size_t kField_m_SkillVideoPlayer = 0x80u;
    static constexpr ::std::size_t kField_m_BtnEmptyClose = 0x88u;
    static constexpr ::std::size_t kField_m_CombinationRoot = 0x90u;
    static constexpr ::std::size_t kField_m_InputCardLeft = 0x98u;
    static constexpr ::std::size_t kField_m_InputCardRight = 0xA0u;
    static constexpr ::std::size_t kField_m_ResultCard = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5E7650u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5E5BE0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5E7210u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_BindInfo = 0xD5E5C50u;
    static constexpr ::std::uintptr_t kRva_m_BindCommands = 0xD5E65C0u;
    static constexpr ::std::uintptr_t kRva_m_BindCombination = 0xD5E68B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooUnlockDialogControl_TypeDefinitionIndex = 88301u;
#pragma pack(push, 1)
class BangbooUnlockDialogControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooUnlockDialogControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::UI::Image* m_ImgBangbooFigure; // 0x60
    ::RPG::Client::LocalizedText* m_TxtTitle; // 0x68
    ::RPG::Client::ListView* m_TagList; // 0x70
    ::RPG::Client::LocalizedText* m_TxtDescription; // 0x78
    ::RPG::Client::ManaVideoPlayer* m_SkillVideoPlayer; // 0x80
    ::RPG::Client::AnimatorButton* m_BtnEmptyClose; // 0x88
    ::UnityEngine::Transform* m_CombinationRoot; // 0x90
    ::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* m_InputCardLeft; // 0x98
    ::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* m_InputCardRight; // 0xA0
    ::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* m_ResultCard; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5E7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5E5BE0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5E7210u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_BindInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindInfo { static constexpr ::std::uintptr_t rva = 0xD5E5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindInfo"; using Fn = Fn_m_BindInfo; };
    ::System::Void m_BindInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_BINDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_BINDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindCommands = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindCommands { static constexpr ::std::uintptr_t rva = 0xD5E65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCommands"; using Fn = Fn_m_BindCommands; };
    ::System::Void m_BindCommands(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_BINDCOMMANDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_BINDCOMMANDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindCombination = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindCombination { static constexpr ::std::uintptr_t rva = 0xD5E68B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCombination"; using Fn = Fn_m_BindCombination; };
    ::System::Void m_BindCombination(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_BINDCOMBINATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_BINDCOMBINATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooUnlockDialogControl) == 0xB0, "BangbooUnlockDialogControl size mismatch");
static_assert(offsetof(BangbooUnlockDialogControl, m_ImgBangbooFigure) == 0x60, "BangbooUnlockDialogControl.m_ImgBangbooFigure offset mismatch");
static_assert(offsetof(BangbooUnlockDialogControl, m_TxtTitle) == 0x68, "BangbooUnlockDialogControl.m_TxtTitle offset mismatch");
static_assert(offsetof(BangbooUnlockDialogControl, m_TagList) == 0x70, "BangbooUnlockDialogControl.m_TagList offset mismatch");
static_assert(offsetof(BangbooUnlockDialogControl, m_TxtDescription) == 0x78, "BangbooUnlockDialogControl.m_TxtDescription offset mismatch");
static_assert(offsetof(BangbooUnlockDialogControl, m_SkillVideoPlayer) == 0x80, "BangbooUnlockDialogControl.m_SkillVideoPlayer offset mismatch");
static_assert(offsetof(BangbooUnlockDialogControl, m_BtnEmptyClose) == 0x88, "BangbooUnlockDialogControl.m_BtnEmptyClose offset mismatch");
static_assert(offsetof(BangbooUnlockDialogControl, m_CombinationRoot) == 0x90, "BangbooUnlockDialogControl.m_CombinationRoot offset mismatch");
static_assert(offsetof(BangbooUnlockDialogControl, m_InputCardLeft) == 0x98, "BangbooUnlockDialogControl.m_InputCardLeft offset mismatch");
static_assert(offsetof(BangbooUnlockDialogControl, m_InputCardRight) == 0xA0, "BangbooUnlockDialogControl.m_InputCardRight offset mismatch");
static_assert(offsetof(BangbooUnlockDialogControl, m_ResultCard) == 0xA8, "BangbooUnlockDialogControl.m_ResultCard offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
