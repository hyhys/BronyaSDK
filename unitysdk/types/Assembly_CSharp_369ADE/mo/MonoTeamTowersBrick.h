#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define RPG_CLIENT_TEAMTOWERS_MONOTEAMTOWERSBRICK_CTOR_OFFSET UNITYSDK_OFFSET(0xF6919A0)
#define RPG_CLIENT_TEAMTOWERS_MONOTEAMTOWERSBRICK_INIT_OFFSET UNITYSDK_OFFSET(0xF691410)
#define RPG_CLIENT_TEAMTOWERS_MONOTEAMTOWERSBRICK_GETSCREENRECT_OFFSET UNITYSDK_OFFSET(0xF691480)
#define RPG_CLIENT_TEAMTOWERS_MONOTEAMTOWERSBRICK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF691950)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct MonoTeamTowersBrick_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83768u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PANDMEPOLJP = 0x18u;
    static constexpr ::std::size_t kField_GJLADEKGOMP = 0x20u;
    static constexpr ::std::size_t kField_IEMGKEFBPCG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6919A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF691410u;
    static constexpr ::std::uintptr_t kRva_GetScreenRect = 0xF691480u;
    static constexpr int kSlot_GetScreenRect = 4;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF691950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTeamTowersBrick_TypeDefinitionIndex = 83768u;
#pragma pack(push, 1)
class MonoTeamTowersBrick : public ::UnityEngine::MonoBehaviour {
public:
    ::CAHLPKGIABH* PANDMEPOLJP; // 0x18
    ::UnityEngine::Transform* GJLADEKGOMP; // 0x20
    ::UnityEngine::Camera* IEMGKEFBPCG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6919A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_MONOTEAMTOWERSBRICK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_MONOTEAMTOWERSBRICK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::CAHLPKGIABH*, ::UnityEngine::Transform*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF691410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::CAHLPKGIABH* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_MONOTEAMTOWERSBRICK_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAHLPKGIABH*, ::UnityEngine::Transform*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_MONOTEAMTOWERSBRICK_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetScreenRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_GetScreenRect { static constexpr ::std::uintptr_t rva = 0xF691480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetScreenRect"; using Fn = Fn_GetScreenRect; };
    ::UnityEngine::Rect GetScreenRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_MONOTEAMTOWERSBRICK_GETSCREENRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_MONOTEAMTOWERSBRICK_GETSCREENRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rect CallVirtual_GetScreenRect() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rect>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF691950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_MONOTEAMTOWERSBRICK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_MONOTEAMTOWERSBRICK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTeamTowersBrick) == 0x30, "MonoTeamTowersBrick size mismatch");
static_assert(offsetof(MonoTeamTowersBrick, PANDMEPOLJP) == 0x18, "MonoTeamTowersBrick.PANDMEPOLJP offset mismatch");
static_assert(offsetof(MonoTeamTowersBrick, GJLADEKGOMP) == 0x20, "MonoTeamTowersBrick.GJLADEKGOMP offset mismatch");
static_assert(offsetof(MonoTeamTowersBrick, IEMGKEFBPCG) == 0x28, "MonoTeamTowersBrick.IEMGKEFBPCG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
