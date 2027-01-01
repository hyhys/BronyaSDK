#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF50D850)
#define RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF50CC50)
#define RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF50CDD0)
#define RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF50D170)
#define RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF50D250)
#define RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xF50D2A0)
#define RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF50CE20)
#define RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xF50D1F0)
#define RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_BJHBKFHPFLN_OFFSET UNITYSDK_OFFSET(0xF50D3E0)
#define RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_FJNJKDPOFGO_OFFSET UNITYSDK_OFFSET(0xF50D540)
#define RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xF50CD50)

namespace RPG::Client {
namespace offsets {
struct SmoothMaskDrawerBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74242u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Resolution = 0x38u;
    static constexpr ::std::size_t kField_m_MaterialAnimationBinding = 0x40u;
    static constexpr ::std::size_t kField_m_SmoothMask = 0x48u;
    static constexpr ::std::size_t kField_m_SmoothMaskTexture = 0x50u;
    static constexpr ::std::size_t kField_m_SrcBlendShaderProperty = 0x58u;
    static constexpr ::std::size_t kField_m_DstBlendShaderProperty = 0x5Cu;
    static constexpr ::std::uint32_t kStatic_OnlySmoothMaskDrawer = 0xEAD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF50D850u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF50CC50u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF50CDD0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF50D170u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF50D250u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xF50D2A0u;
    static constexpr int kSlot_EndOfLateTick = 30;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF50CE20u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xF50D1F0u;
    static constexpr ::std::uintptr_t kRva_BJHBKFHPFLN = 0xF50D3E0u;
    static constexpr ::std::uintptr_t kRva_FJNJKDPOFGO = 0xF50D540u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xF50CD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SmoothMaskDrawerBehavior_TypeDefinitionIndex = 74242u;
#pragma pack(push, 1)
class SmoothMaskDrawerBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::Vector2Int m_Resolution; // 0x38
    ::UnityEngine::MaterialAnimationBinding* m_MaterialAnimationBinding; // 0x40
    ::UnityEngine::UI::SmoothMask* m_SmoothMask; // 0x48
    ::UnityEngine::RenderTexture* m_SmoothMaskTexture; // 0x50
    ::System::Int32 m_SrcBlendShaderProperty; // 0x58
    ::System::Int32 m_DstBlendShaderProperty; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::SmoothMaskDrawer** StaticGet_OnlySmoothMaskDrawer() noexcept {
        return reinterpret_cast<::RPG::Client::SmoothMaskDrawer**>(::Il2CppClass::GetStaticFieldFromIndex(SmoothMaskDrawerBehavior_TypeDefinitionIndex, 0xEAD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF50D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF50CC50u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF50CDD0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF50D170u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF50D250u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xF50D2A0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF50CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xF50D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJHBKFHPFLN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BJHBKFHPFLN { static constexpr ::std::uintptr_t rva = 0xF50D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJHBKFHPFLN"; using Fn = Fn_BJHBKFHPFLN; };
    ::System::Boolean BJHBKFHPFLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_BJHBKFHPFLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_BJHBKFHPFLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJNJKDPOFGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJNJKDPOFGO { static constexpr ::std::uintptr_t rva = 0xF50D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJNJKDPOFGO"; using Fn = Fn_FJNJKDPOFGO; };
    ::System::Void FJNJKDPOFGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_FJNJKDPOFGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_FJNJKDPOFGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::SmoothMaskDrawer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xF50CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::SmoothMaskDrawer* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SmoothMaskDrawer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMOOTHMASKDRAWERBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SmoothMaskDrawerBehavior) == 0x60, "SmoothMaskDrawerBehavior size mismatch");
static_assert(offsetof(SmoothMaskDrawerBehavior, m_Resolution) == 0x38, "SmoothMaskDrawerBehavior.m_Resolution offset mismatch");
static_assert(offsetof(SmoothMaskDrawerBehavior, m_MaterialAnimationBinding) == 0x40, "SmoothMaskDrawerBehavior.m_MaterialAnimationBinding offset mismatch");
static_assert(offsetof(SmoothMaskDrawerBehavior, m_SmoothMask) == 0x48, "SmoothMaskDrawerBehavior.m_SmoothMask offset mismatch");
static_assert(offsetof(SmoothMaskDrawerBehavior, m_SmoothMaskTexture) == 0x50, "SmoothMaskDrawerBehavior.m_SmoothMaskTexture offset mismatch");
static_assert(offsetof(SmoothMaskDrawerBehavior, m_SrcBlendShaderProperty) == 0x58, "SmoothMaskDrawerBehavior.m_SrcBlendShaderProperty offset mismatch");
static_assert(offsetof(SmoothMaskDrawerBehavior, m_DstBlendShaderProperty) == 0x5C, "SmoothMaskDrawerBehavior.m_DstBlendShaderProperty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
