#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE352C70)
#define RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE3517E0)
#define RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE351EA0)
#define RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xE351850)
#define RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_INEODHIJNGB_OFFSET UNITYSDK_OFFSET(0xE351F20)
#define RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_MHFOALPFPAH_OFFSET UNITYSDK_OFFSET(0xE352860)
#define RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_JGNKCOANMNH_OFFSET UNITYSDK_OFFSET(0xE352730)
#define RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_PDFMJEDPKOD_OFFSET UNITYSDK_OFFSET(0xE352490)
#define RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE352C30)

namespace RPG::Client {
namespace offsets {
struct FixStretchUVBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73792u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tiling = 0x38u;
    static constexpr ::std::size_t kField_m_Renderer = 0x40u;
    static constexpr ::std::size_t kField_m_MaterialPropertyBlock = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE352C70u;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE3517E0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE351EA0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xE351850u;
    static constexpr ::std::uintptr_t kRva_INEODHIJNGB = 0xE351F20u;
    static constexpr ::std::uintptr_t kRva_MHFOALPFPAH = 0xE352860u;
    static constexpr ::std::uintptr_t kRva_JGNKCOANMNH = 0xE352730u;
    static constexpr ::std::uintptr_t kRva_PDFMJEDPKOD = 0xE352490u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE352C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixStretchUVBehavior_TypeDefinitionIndex = 73792u;
#pragma pack(push, 1)
class FixStretchUVBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::Vector2 tiling; // 0x38
    ::UnityEngine::Renderer* m_Renderer; // 0x40
    ::UnityEngine::MaterialPropertyBlock* m_MaterialPropertyBlock; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE352C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE3517E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE351EA0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xE351850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INEODHIJNGB = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_INEODHIJNGB { static constexpr ::std::uintptr_t rva = 0xE351F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INEODHIJNGB"; using Fn = Fn_INEODHIJNGB; };
    ::UnityEngine::Vector2 INEODHIJNGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_INEODHIJNGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_INEODHIJNGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MHFOALPFPAH = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_MHFOALPFPAH { static constexpr ::std::uintptr_t rva = 0xE352860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHFOALPFPAH"; using Fn = Fn_MHFOALPFPAH; };
    ::System::Void MHFOALPFPAH(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_MHFOALPFPAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_MHFOALPFPAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGNKCOANMNH = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_JGNKCOANMNH { static constexpr ::std::uintptr_t rva = 0xE352730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGNKCOANMNH"; using Fn = Fn_JGNKCOANMNH; };
    ::UnityEngine::Vector2 JGNKCOANMNH(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_JGNKCOANMNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_JGNKCOANMNH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDFMJEDPKOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDFMJEDPKOD { static constexpr ::std::uintptr_t rva = 0xE352490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDFMJEDPKOD"; using Fn = Fn_PDFMJEDPKOD; };
    ::System::Void PDFMJEDPKOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_PDFMJEDPKOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_PDFMJEDPKOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::FixStretchUV* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE352C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::FixStretchUV* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FixStretchUV* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHUVBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixStretchUVBehavior) == 0x50, "FixStretchUVBehavior size mismatch");
static_assert(offsetof(FixStretchUVBehavior, tiling) == 0x38, "FixStretchUVBehavior.tiling offset mismatch");
static_assert(offsetof(FixStretchUVBehavior, m_Renderer) == 0x40, "FixStretchUVBehavior.m_Renderer offset mismatch");
static_assert(offsetof(FixStretchUVBehavior, m_MaterialPropertyBlock) == 0x48, "FixStretchUVBehavior.m_MaterialPropertyBlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
