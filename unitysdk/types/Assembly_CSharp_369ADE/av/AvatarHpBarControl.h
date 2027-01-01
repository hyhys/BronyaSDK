#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARHPBARCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD944030)
#define RPG_CLIENT_AVATARHPBARCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD943520)
#define RPG_CLIENT_AVATARHPBARCONTROL_BINDHP_OFFSET UNITYSDK_OFFSET(0xD943580)
#define RPG_CLIENT_AVATARHPBARCONTROL_BINDPLUSHP_OFFSET UNITYSDK_OFFSET(0xD943C80)

namespace RPG::Client {
namespace offsets {
struct AvatarHpBarControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62511u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HpDangerSlider = 0x60u;
    static constexpr ::std::size_t kField_m_HpNormalSlider = 0x68u;
    static constexpr ::std::size_t kField_m_HpPlusSlider = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD944030u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD943520u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindHp = 0xD943580u;
    static constexpr ::std::uintptr_t kRva_m_BindPlusHp = 0xD943C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarHpBarControl_TypeDefinitionIndex = 62511u;
#pragma pack(push, 1)
class AvatarHpBarControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::AvatarHpBarControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::UI::Slider* m_HpDangerSlider; // 0x60
    ::UnityEngine::UI::Slider* m_HpNormalSlider; // 0x68
    ::UnityEngine::UI::Slider* m_HpPlusSlider; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD944030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARHPBARCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARHPBARCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD943520u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARHPBARCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARHPBARCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindHp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindHp { static constexpr ::std::uintptr_t rva = 0xD943580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindHp"; using Fn = Fn_m_BindHp; };
    ::System::Void m_BindHp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARHPBARCONTROL_BINDHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARHPBARCONTROL_BINDHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindPlusHp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindPlusHp { static constexpr ::std::uintptr_t rva = 0xD943C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindPlusHp"; using Fn = Fn_m_BindPlusHp; };
    ::System::Void m_BindPlusHp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARHPBARCONTROL_BINDPLUSHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARHPBARCONTROL_BINDPLUSHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarHpBarControl) == 0x78, "AvatarHpBarControl size mismatch");
static_assert(offsetof(AvatarHpBarControl, m_HpDangerSlider) == 0x60, "AvatarHpBarControl.m_HpDangerSlider offset mismatch");
static_assert(offsetof(AvatarHpBarControl, m_HpNormalSlider) == 0x68, "AvatarHpBarControl.m_HpNormalSlider offset mismatch");
static_assert(offsetof(AvatarHpBarControl, m_HpPlusSlider) == 0x70, "AvatarHpBarControl.m_HpPlusSlider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
