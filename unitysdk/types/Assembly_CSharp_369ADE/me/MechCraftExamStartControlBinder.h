#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA581D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_BTNBACK_OFFSET UNITYSDK_OFFSET(0xEA57A70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_BTNCONTINUE_OFFSET UNITYSDK_OFFSET(0xEA57B20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_IMGEXAMINERHEAD_OFFSET UNITYSDK_OFFSET(0xEA57BD0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_TEXTNAME_OFFSET UNITYSDK_OFFSET(0xEA57C80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_TEXTDESC_OFFSET UNITYSDK_OFFSET(0xEA57D30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_FADEINANIMTRIGGER_OFFSET UNITYSDK_OFFSET(0xEA579C0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftExamStartControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84653u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA581D0u;
    static constexpr ::std::uintptr_t kRva_get_BtnBack = 0xEA57A70u;
    static constexpr ::std::uintptr_t kRva_get_BtnContinue = 0xEA57B20u;
    static constexpr ::std::uintptr_t kRva_get_ImgExaminerHead = 0xEA57BD0u;
    static constexpr ::std::uintptr_t kRva_get_TextName = 0xEA57C80u;
    static constexpr ::std::uintptr_t kRva_get_TextDesc = 0xEA57D30u;
    static constexpr ::std::uintptr_t kRva_get_FadeInAnimTrigger = 0xEA579C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftExamStartControlBinder_TypeDefinitionIndex = 84653u;
#pragma pack(push, 1)
class MechCraftExamStartControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA581D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnBack = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnBack { static constexpr ::std::uintptr_t rva = 0xEA57A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnBack"; using Fn = Fn_get_BtnBack; };
    ::RPG::Client::AnimatorButton* get_BtnBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_BTNBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_BTNBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BtnContinue = ::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnContinue { static constexpr ::std::uintptr_t rva = 0xEA57B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnContinue"; using Fn = Fn_get_BtnContinue; };
    ::RPG::Client::AnimatorButton* get_BtnContinue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_BTNCONTINUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorButton* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_BTNCONTINUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImgExaminerHead = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgExaminerHead { static constexpr ::std::uintptr_t rva = 0xEA57BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgExaminerHead"; using Fn = Fn_get_ImgExaminerHead; };
    ::UnityEngine::UI::Image* get_ImgExaminerHead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_IMGEXAMINERHEAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_IMGEXAMINERHEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextName = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextName { static constexpr ::std::uintptr_t rva = 0xEA57C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextName"; using Fn = Fn_get_TextName; };
    ::RPG::Client::LocalizedText* get_TextName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_TEXTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_TEXTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextDesc = ::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextDesc { static constexpr ::std::uintptr_t rva = 0xEA57D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextDesc"; using Fn = Fn_get_TextDesc; };
    ::RPG::Client::LocalizedText* get_TextDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_TEXTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LocalizedText* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_TEXTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadeInAnimTrigger = ::RPG::Client::MonoAnimationTrigger* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeInAnimTrigger { static constexpr ::std::uintptr_t rva = 0xEA579C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeInAnimTrigger"; using Fn = Fn_get_FadeInAnimTrigger; };
    ::RPG::Client::MonoAnimationTrigger* get_FadeInAnimTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_FADEINANIMTRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoAnimationTrigger* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROLBINDER_GET_FADEINANIMTRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftExamStartControlBinder) == 0x20, "MechCraftExamStartControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
