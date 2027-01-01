#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD585810)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5845D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_BINDCARD_OFFSET UNITYSDK_OFFSET(0xD584620)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD585480)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_POPULATING_B_9_1_OFFSET UNITYSDK_OFFSET(0xD585850)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleCombineControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88186u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImgAvatar = 0x60u;
    static constexpr ::std::size_t kField_m_ImgSkillIcon = 0x68u;
    static constexpr ::std::size_t kField_m_StarList = 0x70u;
    static constexpr ::std::size_t kField_m_Animation = 0x78u;
    static constexpr ::std::size_t kField__flyBezier = 0x80u;
    static constexpr ::std::size_t kField__cardRoot = 0x88u;
    static constexpr ::std::size_t kField_m_Title = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD585810u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5845D0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindCard = 0xD584620u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD585480u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_9_1 = 0xD585850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleCombineControl_TypeDefinitionIndex = 88186u;
#pragma pack(push, 1)
class BangbooBattleCombineControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattleCombineControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::UI::Image* m_ImgAvatar; // 0x60
    ::UnityEngine::UI::Image* m_ImgSkillIcon; // 0x68
    ::RPG::Client::ListView* m_StarList; // 0x70
    ::UnityEngine::Animation* m_Animation; // 0x78
    ::RPG::Client::QuadricBezier* _flyBezier; // 0x80
    ::UnityEngine::Transform* _cardRoot; // 0x88
    ::RPG::Client::LocalizedText* m_Title; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD585810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5845D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindCard = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindCard { static constexpr ::std::uintptr_t rva = 0xD584620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCard"; using Fn = Fn_m_BindCard; };
    ::System::Void m_BindCard(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_BINDCARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_BINDCARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD585480u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_u_u_Populating_b_u_9_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0xD585850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__9_1"; using Fn = Fn_u_u_Populating_b_u_9_1; };
    ::System::Void u_u_Populating_b_u_9_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_POPULATING_B_9_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_POPULATING_B_9_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleCombineControl) == 0x98, "BangbooBattleCombineControl size mismatch");
static_assert(offsetof(BangbooBattleCombineControl, m_ImgAvatar) == 0x60, "BangbooBattleCombineControl.m_ImgAvatar offset mismatch");
static_assert(offsetof(BangbooBattleCombineControl, m_ImgSkillIcon) == 0x68, "BangbooBattleCombineControl.m_ImgSkillIcon offset mismatch");
static_assert(offsetof(BangbooBattleCombineControl, m_StarList) == 0x70, "BangbooBattleCombineControl.m_StarList offset mismatch");
static_assert(offsetof(BangbooBattleCombineControl, m_Animation) == 0x78, "BangbooBattleCombineControl.m_Animation offset mismatch");
static_assert(offsetof(BangbooBattleCombineControl, _flyBezier) == 0x80, "BangbooBattleCombineControl._flyBezier offset mismatch");
static_assert(offsetof(BangbooBattleCombineControl, _cardRoot) == 0x88, "BangbooBattleCombineControl._cardRoot offset mismatch");
static_assert(offsetof(BangbooBattleCombineControl, m_Title) == 0x90, "BangbooBattleCombineControl.m_Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
