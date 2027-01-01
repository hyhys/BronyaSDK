#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE357030)
#define RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE357040)
#define RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE356830)
#define RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE3568C0)
#define RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE356B10)
#define RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE356BB0)
#define RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE356C10)
#define RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE356C70)
#define RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xE356CD0)
#define RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_GLEEJFBNGNK_OFFSET UNITYSDK_OFFSET(0xE356D10)
#define RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xE356E60)
#define RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE356EC0)
#define RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_EHFKKCIOMDE_OFFSET UNITYSDK_OFFSET(0xE356FD0)
#define RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_EIPDBAKPAHD_OFFSET UNITYSDK_OFFSET(0xE356F20)
#define RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_MNJJEHCIJIC_OFFSET UNITYSDK_OFFSET(0xE356A80)
#define RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE356AD0)

namespace RPG::Client {
namespace offsets {
struct FlipbookControllBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73795u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Material = 0x38u;
    static constexpr ::std::size_t kField_m_RendererCache = 0x40u;
    static constexpr ::std::size_t kField_m_LocalTimer = 0x48u;
    static constexpr ::std::size_t kField_m_IimeMethod = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_m_UseTimeOutput = 0x15430u;
    static constexpr ::std::uint32_t kStatic_m_TimeOutput = 0x15434u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE357030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE357040u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE356830u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE3568C0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE356B10u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE356BB0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE356C10u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE356C70u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xE356CD0u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_GLEEJFBNGNK = 0xE356D10u;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xE356E60u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE356EC0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_EHFKKCIOMDE = 0xE356FD0u;
    static constexpr ::std::uintptr_t kRva_EIPDBAKPAHD = 0xE356F20u;
    static constexpr ::std::uintptr_t kRva_MNJJEHCIJIC = 0xE356A80u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE356AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FlipbookControllBehavior_TypeDefinitionIndex = 73795u;
#pragma pack(push, 1)
class FlipbookControllBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::Material* m_Material; // 0x38
    ::DEBEAKKOHLN* m_RendererCache; // 0x40
    ::System::Single m_LocalTimer; // 0x48
    ::System::Single m_IimeMethod; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_UseTimeOutput() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FlipbookControllBehavior_TypeDefinitionIndex, 0x15430u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_TimeOutput() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FlipbookControllBehavior_TypeDefinitionIndex, 0x15434u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE357030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE357040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE356830u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE3568C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE356B10u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE356BB0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE356C10u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE356C70u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xE356CD0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GLEEJFBNGNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLEEJFBNGNK { static constexpr ::std::uintptr_t rva = 0xE356D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLEEJFBNGNK"; using Fn = Fn_GLEEJFBNGNK; };
    ::System::Void GLEEJFBNGNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_GLEEJFBNGNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_GLEEJFBNGNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xE356E60u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE356EC0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_EHFKKCIOMDE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EHFKKCIOMDE { static constexpr ::std::uintptr_t rva = 0xE356FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFKKCIOMDE"; using Fn = Fn_EHFKKCIOMDE; };
    ::System::Void EHFKKCIOMDE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_EHFKKCIOMDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_EHFKKCIOMDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIPDBAKPAHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIPDBAKPAHD { static constexpr ::std::uintptr_t rva = 0xE356F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIPDBAKPAHD"; using Fn = Fn_EIPDBAKPAHD; };
    ::System::Void EIPDBAKPAHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_EIPDBAKPAHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_EIPDBAKPAHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNJJEHCIJIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNJJEHCIJIC { static constexpr ::std::uintptr_t rva = 0xE356A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNJJEHCIJIC"; using Fn = Fn_MNJJEHCIJIC; };
    ::System::Void MNJJEHCIJIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_MNJJEHCIJIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_MNJJEHCIJIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::FlipbookControllMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE356AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::FlipbookControllMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FlipbookControllMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLIPBOOKCONTROLLBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FlipbookControllBehavior) == 0x50, "FlipbookControllBehavior size mismatch");
static_assert(offsetof(FlipbookControllBehavior, m_Material) == 0x38, "FlipbookControllBehavior.m_Material offset mismatch");
static_assert(offsetof(FlipbookControllBehavior, m_RendererCache) == 0x40, "FlipbookControllBehavior.m_RendererCache offset mismatch");
static_assert(offsetof(FlipbookControllBehavior, m_LocalTimer) == 0x48, "FlipbookControllBehavior.m_LocalTimer offset mismatch");
static_assert(offsetof(FlipbookControllBehavior, m_IimeMethod) == 0x4C, "FlipbookControllBehavior.m_IimeMethod offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
