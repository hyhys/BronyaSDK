#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C2510)
#define RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_EPHFABNKFGJ_OFFSET UNITYSDK_OFFSET(0xF0AFF80)
#define RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_AJNHJBNLKAJ_OFFSET UNITYSDK_OFFSET(0xF0BEF00)
#define RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_IBGFDKHPBIM_OFFSET UNITYSDK_OFFSET(0xF0C21C0)
#define RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_KHFNIFCDEJI_OFFSET UNITYSDK_OFFSET(0xF0C2260)
#define RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF0C23B0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelModelVfxPlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82974u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEAKEMHLGCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C2510u;
    static constexpr ::std::uintptr_t kRva_EPHFABNKFGJ = 0xF0AFF80u;
    static constexpr ::std::uintptr_t kRva_AJNHJBNLKAJ = 0xF0BEF00u;
    static constexpr ::std::uintptr_t kRva_IBGFDKHPBIM = 0xF0C21C0u;
    static constexpr ::std::uintptr_t kRva_KHFNIFCDEJI = 0xF0C2260u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF0C23B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelModelVfxPlayer_TypeDefinitionIndex = 82974u;
#pragma pack(push, 1)
class ChimeraDuelModelVfxPlayer : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* PEAKEMHLGCH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPHFABNKFGJ = ::RPG::Client::MonoEffect* (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EPHFABNKFGJ { static constexpr ::std::uintptr_t rva = 0xF0AFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHFABNKFGJ"; using Fn = Fn_EPHFABNKFGJ; };
    ::RPG::Client::MonoEffect* EPHFABNKFGJ(::UnityEngine::Transform* a1, ::System::String* a2, ::System::Boolean a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::System::String* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_EPHFABNKFGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::System::Boolean, ::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_EPHFABNKFGJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_AJNHJBNLKAJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AJNHJBNLKAJ { static constexpr ::std::uintptr_t rva = 0xF0BEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJNHJBNLKAJ"; using Fn = Fn_AJNHJBNLKAJ; };
    ::System::Void AJNHJBNLKAJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_AJNHJBNLKAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_AJNHJBNLKAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBGFDKHPBIM = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IBGFDKHPBIM { static constexpr ::std::uintptr_t rva = 0xF0C21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBGFDKHPBIM"; using Fn = Fn_IBGFDKHPBIM; };
    ::System::Void IBGFDKHPBIM(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_IBGFDKHPBIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_IBGFDKHPBIM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHFNIFCDEJI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KHFNIFCDEJI { static constexpr ::std::uintptr_t rva = 0xF0C2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHFNIFCDEJI"; using Fn = Fn_KHFNIFCDEJI; };
    ::System::Void KHFNIFCDEJI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_KHFNIFCDEJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_KHFNIFCDEJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF0C23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMODELVFXPLAYER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelModelVfxPlayer) == 0x20, "ChimeraDuelModelVfxPlayer size mismatch");
static_assert(offsetof(ChimeraDuelModelVfxPlayer, PEAKEMHLGCH) == 0x18, "ChimeraDuelModelVfxPlayer.PEAKEMHLGCH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
