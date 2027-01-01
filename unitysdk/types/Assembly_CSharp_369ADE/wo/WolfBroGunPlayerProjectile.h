#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunProjectile.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_WOLFBROGUNPLAYERPROJECTILE_CTOR_OFFSET UNITYSDK_OFFSET(0xF931290)
#define RPG_CLIENT_WOLFBROGUNPLAYERPROJECTILE_GKOIKCBJICD_OFFSET UNITYSDK_OFFSET(0xF9309A0)
#define RPG_CLIENT_WOLFBROGUNPLAYERPROJECTILE_GKOIKCBJICD_OFFSET_2 UNITYSDK_OFFSET(0xF930D80)
#define RPG_CLIENT_WOLFBROGUNPLAYERPROJECTILE_GLKGNALFGLF_OFFSET UNITYSDK_OFFSET(0xF9310F0)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayerProjectile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71917u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF931290u;
    static constexpr ::std::uintptr_t kRva_GKOIKCBJICD = 0xF9309A0u;
    static constexpr int kSlot_GKOIKCBJICD = 6;
    static constexpr ::std::uintptr_t kRva_GKOIKCBJICD_2 = 0xF930D80u;
    static constexpr ::std::uintptr_t kRva_GLKGNALFGLF = 0xF9310F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayerProjectile_TypeDefinitionIndex = 71917u;
#pragma pack(push, 1)
class WolfBroGunPlayerProjectile : public ::RPG::Client::WolfBroGunProjectile {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF931290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYERPROJECTILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYERPROJECTILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKOIKCBJICD = ::System::Void (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GKOIKCBJICD { static constexpr ::std::uintptr_t rva = 0xF9309A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GKOIKCBJICD"; using Fn = Fn_GKOIKCBJICD; };
    ::System::Void GKOIKCBJICD(::UnityEngine::Collider* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYERPROJECTILE_GKOIKCBJICD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYERPROJECTILE_GKOIKCBJICD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GKOIKCBJICD(::UnityEngine::Collider* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GKOIKCBJICD_2 = ::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayTarget*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GKOIKCBJICD_2 { static constexpr ::std::uintptr_t rva = 0xF930D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKOIKCBJICD"; using Fn = Fn_GKOIKCBJICD_2; };
    ::System::Void GKOIKCBJICD_2(::RPG::Client::WolfBroGunPlayTarget* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYERPROJECTILE_GKOIKCBJICD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayTarget*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYERPROJECTILE_GKOIKCBJICD_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GLKGNALFGLF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GLKGNALFGLF { static constexpr ::std::uintptr_t rva = 0xF9310F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLKGNALFGLF"; using Fn = Fn_GLKGNALFGLF; };
    ::System::Void GLKGNALFGLF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYERPROJECTILE_GLKGNALFGLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYERPROJECTILE_GLKGNALFGLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayerProjectile) == 0x78, "WolfBroGunPlayerProjectile size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
