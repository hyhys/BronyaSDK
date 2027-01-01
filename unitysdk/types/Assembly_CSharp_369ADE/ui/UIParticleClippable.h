#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIPARTICLECLIPPABLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF88E9D0)
#define RPG_CLIENT_UIPARTICLECLIPPABLE_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF88E8C0)
#define RPG_CLIENT_UIPARTICLECLIPPABLE_DELAYTICK_OFFSET UNITYSDK_OFFSET(0xF88E910)
#define RPG_CLIENT_UIPARTICLECLIPPABLE_DELAYTICK_B_4_0_OFFSET UNITYSDK_OFFSET(0xF88E9E0)

namespace RPG::Client {
namespace offsets {
struct UIParticleClippable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74253u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Rect = 0x30u;
    static constexpr ::std::size_t kField_UpdateAlways = 0x38u;
    static constexpr ::std::size_t kField_IncludeInactiveRenderers = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF88E9D0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF88E8C0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
    static constexpr ::std::uintptr_t kRva_DelayTick = 0xF88E910u;
    static constexpr ::std::uintptr_t kRva_m_DelayTick_b_u_4_0 = 0xF88E9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIParticleClippable_TypeDefinitionIndex = 74253u;
#pragma pack(push, 1)
class UIParticleClippable : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::RectTransform* Rect; // 0x30
    ::System::Boolean UpdateAlways; // 0x38
    ::System::Boolean IncludeInactiveRenderers; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF88E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARTICLECLIPPABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARTICLECLIPPABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF88E8C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARTICLECLIPPABLE_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARTICLECLIPPABLE_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DelayTick = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DelayTick { static constexpr ::std::uintptr_t rva = 0xF88E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayTick"; using Fn = Fn_DelayTick; };
    ::System::Void DelayTick(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARTICLECLIPPABLE_DELAYTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARTICLECLIPPABLE_DELAYTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DelayTick_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DelayTick_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xF88E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DelayTick>b__4_0"; using Fn = Fn_m_DelayTick_b_u_4_0; };
    ::System::Void m_DelayTick_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPARTICLECLIPPABLE_DELAYTICK_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPARTICLECLIPPABLE_DELAYTICK_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIParticleClippable) == 0x40, "UIParticleClippable size mismatch");
static_assert(offsetof(UIParticleClippable, Rect) == 0x30, "UIParticleClippable.Rect offset mismatch");
static_assert(offsetof(UIParticleClippable, UpdateAlways) == 0x38, "UIParticleClippable.UpdateAlways offset mismatch");
static_assert(offsetof(UIParticleClippable, IncludeInactiveRenderers) == 0x39, "UIParticleClippable.IncludeInactiveRenderers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
