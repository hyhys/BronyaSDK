#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA55770)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_IMGEXAMINERHEAD_OFFSET UNITYSDK_OFFSET(0xEA53C30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_TEXTEXAMINERNAME_OFFSET UNITYSDK_OFFSET(0xEA53CE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_TEXTNAME_OFFSET UNITYSDK_OFFSET(0xEA53D90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_REQUIREMENTINFOLIST_OFFSET UNITYSDK_OFFSET(0xEA54B90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_ASSISTANTLIST_OFFSET UNITYSDK_OFFSET(0xEA54F50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_BTNCONFIRM_OFFSET UNITYSDK_OFFSET(0xEA53EF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_BTNCLOSE_OFFSET UNITYSDK_OFFSET(0xEA53E40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_TALENTTREEENTRANCECONTROL_OFFSET UNITYSDK_OFFSET(0xEA53FA0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftExamDetailControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84647u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA55770u;
    static constexpr ::std::uintptr_t kRva_get_ImgExaminerHead = 0xEA53C30u;
    static constexpr ::std::uintptr_t kRva_get_TextExaminerName = 0xEA53CE0u;
    static constexpr ::std::uintptr_t kRva_get_TextName = 0xEA53D90u;
    static constexpr ::std::uintptr_t kRva_get_RequirementInfoList = 0xEA54B90u;
    static constexpr ::std::uintptr_t kRva_get_AssistantList = 0xEA54F50u;
    static constexpr ::std::uintptr_t kRva_get_BtnConfirm = 0xEA53EF0u;
    static constexpr ::std::uintptr_t kRva_get_BtnClose = 0xEA53E40u;
    static constexpr ::std::uintptr_t kRva_get_TalentTreeEntranceControl = 0xEA53FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftExamDetailControlBinder_TypeDefinitionIndex = 84647u;
#pragma pack(push, 1)
class MechCraftExamDetailControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA55770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgExaminerHead = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgExaminerHead { static constexpr ::std::uintptr_t rva = 0xEA53C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgExaminerHead"; using Fn = Fn_get_ImgExaminerHead; };
    ::UnityEngine::UI::Image* get_ImgExaminerHead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_IMGEXAMINERHEAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_IMGEXAMINERHEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextExaminerName = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextExaminerName { static constexpr ::std::uintptr_t rva = 0xEA53CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextExaminerName"; using Fn = Fn_get_TextExaminerName; };
    ::RPG::Client::LocalizedText* get_TextExaminerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_TEXTEXAMINERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_TEXTEXAMINERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextName = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextName { static constexpr ::std::uintptr_t rva = 0xEA53D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextName"; using Fn = Fn_get_TextName; };
    ::RPG::Client::LocalizedText* get_TextName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_TEXTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_TEXTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequirementInfoList = ::RPG::Client::StaticListView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequirementInfoList { static constexpr ::std::uintptr_t rva = 0xEA54B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequirementInfoList"; using Fn = Fn_get_RequirementInfoList; };
    ::RPG::Client::StaticListView* get_RequirementInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_REQUIREMENTINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_REQUIREMENTINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssistantList = ::SuperScrollView::LoopGridView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistantList { static constexpr ::std::uintptr_t rva = 0xEA54F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistantList"; using Fn = Fn_get_AssistantList; };
    ::SuperScrollView::LoopGridView* get_AssistantList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_ASSISTANTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_ASSISTANTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnConfirm = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnConfirm { static constexpr ::std::uintptr_t rva = 0xEA53EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnConfirm"; using Fn = Fn_get_BtnConfirm; };
    ::RPG::Client::AnimatorButton* get_BtnConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_BTNCONFIRM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_BTNCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnClose = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnClose { static constexpr ::std::uintptr_t rva = 0xEA53E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnClose"; using Fn = Fn_get_BtnClose; };
    ::RPG::Client::AnimatorButton* get_BtnClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_BTNCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_BTNCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalentTreeEntranceControl = ::RPG::Client::MechCraft::View::MechCraftTalentTreeEntranceControl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentTreeEntranceControl { static constexpr ::std::uintptr_t rva = 0xEA53FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentTreeEntranceControl"; using Fn = Fn_get_TalentTreeEntranceControl; };
    ::RPG::Client::MechCraft::View::MechCraftTalentTreeEntranceControl* get_TalentTreeEntranceControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_TALENTTREEENTRANCECONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftTalentTreeEntranceControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMDETAILCONTROLBINDER_GET_TALENTTREEENTRANCECONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftExamDetailControlBinder) == 0x20, "MechCraftExamDetailControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
