#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTarget_Replace.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEREPLACE_CTOR_OFFSET UNITYSDK_OFFSET(0xF930640)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEREPLACE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF9302F0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEREPLACE_GETREPLACEPREFAB_OFFSET UNITYSDK_OFFSET(0xF930340)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEREPLACE_ONREPLACEPREFABINSTANCED_OFFSET UNITYSDK_OFFSET(0xF9304D0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEREPLACE_GET_ROGUEROADMAP_OFFSET UNITYSDK_OFFSET(0xF9305C0)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTarget_RogueReplace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71889u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_coin = 0xD8u;
    static constexpr ::std::size_t kField_miracle = 0xE0u;
    static constexpr ::std::size_t kField_ruanmei = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF930640u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF9302F0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_GetReplacePrefab = 0xF930340u;
    static constexpr int kSlot_GetReplacePrefab = 31;
    static constexpr ::std::uintptr_t kRva_OnReplacePrefabInstanced = 0xF9304D0u;
    static constexpr int kSlot_OnReplacePrefabInstanced = 32;
    static constexpr ::std::uintptr_t kRva_get_RogueRoadMap = 0xF9305C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTarget_RogueReplace_TypeDefinitionIndex = 71889u;
#pragma pack(push, 1)
class WolfBroGunPlayTarget_RogueReplace : public ::RPG::Client::WolfBroGunPlayTarget_Replace {
public:
    ::RPG::Client::WolfBroGunPlayTarget_RogueHP* coin; // 0xD8
    ::RPG::Client::WolfBroGunPlayTarget_RogueHP* miracle; // 0xE0
    ::RPG::Client::WolfBroGunPlayTarget_RogueHP* ruanmei; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF930640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEREPLACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEREPLACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF9302F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEREPLACE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEREPLACE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetReplacePrefab = ::RPG::Client::WolfBroGunPlayTarget* (*)(void*, ::FICJADOJGMF*, const ::MethodInfo*);
    struct Hook_GetReplacePrefab { static constexpr ::std::uintptr_t rva = 0xF930340u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetReplacePrefab"; using Fn = Fn_GetReplacePrefab; };
    ::RPG::Client::WolfBroGunPlayTarget* GetReplacePrefab(::FICJADOJGMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEREPLACE_GETREPLACEPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WolfBroGunPlayTarget* (*)(void*, ::FICJADOJGMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEREPLACE_GETREPLACEPREFAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::WolfBroGunPlayTarget* CallVirtual_GetReplacePrefab(::FICJADOJGMF* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::WolfBroGunPlayTarget*>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_OnReplacePrefabInstanced = ::System::Void (*)(void*, ::FICJADOJGMF*, ::RPG::Client::WolfBroGunPlayTarget*, const ::MethodInfo*);
    struct Hook_OnReplacePrefabInstanced { static constexpr ::std::uintptr_t rva = 0xF9304D0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "OnReplacePrefabInstanced"; using Fn = Fn_OnReplacePrefabInstanced; };
    ::System::Void OnReplacePrefabInstanced(::FICJADOJGMF* a1, ::RPG::Client::WolfBroGunPlayTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEREPLACE_ONREPLACEPREFABINSTANCED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FICJADOJGMF*, ::RPG::Client::WolfBroGunPlayTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEREPLACE_ONREPLACEPREFABINSTANCED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReplacePrefabInstanced(::FICJADOJGMF* a1, ::RPG::Client::WolfBroGunPlayTarget* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2);
    }
    using Fn_get_RogueRoadMap = ::ODLPBJENMLP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueRoadMap { static constexpr ::std::uintptr_t rva = 0xF9305C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueRoadMap"; using Fn = Fn_get_RogueRoadMap; };
    ::ODLPBJENMLP* get_RogueRoadMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEREPLACE_GET_ROGUEROADMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODLPBJENMLP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEREPLACE_GET_ROGUEROADMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTarget_RogueReplace) == 0xF0, "WolfBroGunPlayTarget_RogueReplace size mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_RogueReplace, coin) == 0xD8, "WolfBroGunPlayTarget_RogueReplace.coin offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_RogueReplace, miracle) == 0xE0, "WolfBroGunPlayTarget_RogueReplace.miracle offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_RogueReplace, ruanmei) == 0xE8, "WolfBroGunPlayTarget_RogueReplace.ruanmei offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
