#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GAMEOBJECTAUDIO_CTOR_OFFSET UNITYSDK_OFFSET(0xE3B6670)
#define RPG_CLIENT_GAMEOBJECTAUDIO_DOENABLE_OFFSET UNITYSDK_OFFSET(0xE3B5CB0)
#define RPG_CLIENT_GAMEOBJECTAUDIO_DODISABLE_OFFSET UNITYSDK_OFFSET(0xE3B5DE0)
#define RPG_CLIENT_GAMEOBJECTAUDIO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE3B6040)
#define RPG_CLIENT_GAMEOBJECTAUDIO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE3B60E0)
#define RPG_CLIENT_GAMEOBJECTAUDIO_UPDATE_OFFSET UNITYSDK_OFFSET(0xE3B6170)
#define RPG_CLIENT_GAMEOBJECTAUDIO_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xE3B6330)
#define RPG_CLIENT_GAMEOBJECTAUDIO_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xE3B6380)
#define RPG_CLIENT_GAMEOBJECTAUDIO_EDHLKCEAPEF_OFFSET UNITYSDK_OFFSET(0xE3B63D0)
#define RPG_CLIENT_GAMEOBJECTAUDIO_AGFLPACHBOO_OFFSET UNITYSDK_OFFSET(0xE3B64E0)
#define RPG_CLIENT_GAMEOBJECTAUDIO_DFACMDKIJCB_OFFSET UNITYSDK_OFFSET(0xE3B6580)
#define RPG_CLIENT_GAMEOBJECTAUDIO_EDCOPJNFNFF_OFFSET UNITYSDK_OFFSET(0xE3B65D0)
#define RPG_CLIENT_GAMEOBJECTAUDIO_IIPJOGPNONH_OFFSET UNITYSDK_OFFSET(0xE3B6620)
#define RPG_CLIENT_GAMEOBJECTAUDIO_KIDMJFHHLHK_OFFSET UNITYSDK_OFFSET(0xE3B5D00)
#define RPG_CLIENT_GAMEOBJECTAUDIO_KCKMFKICBOI_OFFSET UNITYSDK_OFFSET(0xE3B5E30)

namespace RPG::Client {
namespace offsets {
struct GameObjectAudio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71580u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnterEventNames = 0x18u;
    static constexpr ::std::size_t kField_ExitEventNames = 0x20u;
    static constexpr ::std::size_t kField_StopEnterEventOnDisable = 0x28u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x2Cu;
    static constexpr ::std::size_t kField_LPCOCKFGHKM = 0x30u;
    static constexpr ::std::size_t kField_GBOAMPEGJBE = 0x38u;
    static constexpr ::std::size_t kField_ACAPCHBDIBF = 0x39u;
    static constexpr ::std::size_t kField_m_LimitRange = 0x3Au;
    static constexpr ::std::size_t kField_m_MaxRange = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3B6670u;
    static constexpr ::std::uintptr_t kRva_DoEnable = 0xE3B5CB0u;
    static constexpr ::std::uintptr_t kRva_DoDisable = 0xE3B5DE0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE3B6040u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE3B60E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE3B6170u;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0xE3B6330u;
    static constexpr ::std::uintptr_t kRva_OnLightweightDeactivate = 0xE3B6380u;
    static constexpr ::std::uintptr_t kRva_EDHLKCEAPEF = 0xE3B63D0u;
    static constexpr ::std::uintptr_t kRva_AGFLPACHBOO = 0xE3B64E0u;
    static constexpr int kSlot_AGFLPACHBOO = 4;
    static constexpr ::std::uintptr_t kRva_DFACMDKIJCB = 0xE3B6580u;
    static constexpr int kSlot_DFACMDKIJCB = 5;
    static constexpr ::std::uintptr_t kRva_EDCOPJNFNFF = 0xE3B65D0u;
    static constexpr int kSlot_EDCOPJNFNFF = 6;
    static constexpr ::std::uintptr_t kRva_IIPJOGPNONH = 0xE3B6620u;
    static constexpr int kSlot_IIPJOGPNONH = 7;
    static constexpr ::std::uintptr_t kRva_KIDMJFHHLHK = 0xE3B5D00u;
    static constexpr ::std::uintptr_t kRva_KCKMFKICBOI = 0xE3B5E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameObjectAudio_TypeDefinitionIndex = 71580u;
#pragma pack(push, 1)
class GameObjectAudio : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::RPG::Client::GeneralAudioItem*>* EnterEventNames; // 0x18
    ::Il2CppArray<::System::String*>* ExitEventNames; // 0x20
    ::System::Boolean StopEnterEventOnDisable; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single PGMIOKKLHIE; // 0x2C
    ::Il2CppList<::RPG::Client::GeneralAudioItem*>* LPCOCKFGHKM; // 0x30
    ::System::Boolean GBOAMPEGJBE; // 0x38
    ::System::Boolean ACAPCHBDIBF; // 0x39
    ::System::Boolean m_LimitRange; // 0x3A
    ::std::uint8_t _pad_0x3B[0x1];
    ::System::Single m_MaxRange; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3B6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTAUDIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTAUDIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoEnable { static constexpr ::std::uintptr_t rva = 0xE3B5CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoEnable"; using Fn = Fn_DoEnable; };
    ::System::Void DoEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTAUDIO_DOENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTAUDIO_DOENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoDisable { static constexpr ::std::uintptr_t rva = 0xE3B5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoDisable"; using Fn = Fn_DoDisable; };
    ::System::Void DoDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTAUDIO_DODISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTAUDIO_DODISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE3B6040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTAUDIO_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTAUDIO_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE3B60E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTAUDIO_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTAUDIO_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE3B6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTAUDIO_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTAUDIO_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0xE3B6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTAUDIO_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTAUDIO_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightDeactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0xE3B6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightDeactivate"; using Fn = Fn_OnLightweightDeactivate; };
    ::System::Void OnLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTAUDIO_ONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTAUDIO_ONLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDHLKCEAPEF = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_EDHLKCEAPEF { static constexpr ::std::uintptr_t rva = 0xE3B63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDHLKCEAPEF"; using Fn = Fn_EDHLKCEAPEF; };
    ::System::Void EDHLKCEAPEF(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTAUDIO_EDHLKCEAPEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTAUDIO_EDHLKCEAPEF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AGFLPACHBOO = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_AGFLPACHBOO { static constexpr ::std::uintptr_t rva = 0xE3B64E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AGFLPACHBOO"; using Fn = Fn_AGFLPACHBOO; };
    ::UnityEngine::Vector3 AGFLPACHBOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTAUDIO_AGFLPACHBOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTAUDIO_AGFLPACHBOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_AGFLPACHBOO() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DFACMDKIJCB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DFACMDKIJCB { static constexpr ::std::uintptr_t rva = 0xE3B6580u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DFACMDKIJCB"; using Fn = Fn_DFACMDKIJCB; };
    ::System::Single DFACMDKIJCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTAUDIO_DFACMDKIJCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTAUDIO_DFACMDKIJCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_DFACMDKIJCB() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EDCOPJNFNFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDCOPJNFNFF { static constexpr ::std::uintptr_t rva = 0xE3B65D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EDCOPJNFNFF"; using Fn = Fn_EDCOPJNFNFF; };
    ::System::Void EDCOPJNFNFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTAUDIO_EDCOPJNFNFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTAUDIO_EDCOPJNFNFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EDCOPJNFNFF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IIPJOGPNONH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIPJOGPNONH { static constexpr ::std::uintptr_t rva = 0xE3B6620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IIPJOGPNONH"; using Fn = Fn_IIPJOGPNONH; };
    ::System::Void IIPJOGPNONH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTAUDIO_IIPJOGPNONH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTAUDIO_IIPJOGPNONH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IIPJOGPNONH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KIDMJFHHLHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIDMJFHHLHK { static constexpr ::std::uintptr_t rva = 0xE3B5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIDMJFHHLHK"; using Fn = Fn_KIDMJFHHLHK; };
    ::System::Void KIDMJFHHLHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTAUDIO_KIDMJFHHLHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTAUDIO_KIDMJFHHLHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCKMFKICBOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCKMFKICBOI { static constexpr ::std::uintptr_t rva = 0xE3B5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKMFKICBOI"; using Fn = Fn_KCKMFKICBOI; };
    ::System::Void KCKMFKICBOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEOBJECTAUDIO_KCKMFKICBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEOBJECTAUDIO_KCKMFKICBOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameObjectAudio) == 0x40, "GameObjectAudio size mismatch");
static_assert(offsetof(GameObjectAudio, EnterEventNames) == 0x18, "GameObjectAudio.EnterEventNames offset mismatch");
static_assert(offsetof(GameObjectAudio, ExitEventNames) == 0x20, "GameObjectAudio.ExitEventNames offset mismatch");
static_assert(offsetof(GameObjectAudio, StopEnterEventOnDisable) == 0x28, "GameObjectAudio.StopEnterEventOnDisable offset mismatch");
static_assert(offsetof(GameObjectAudio, PGMIOKKLHIE) == 0x2C, "GameObjectAudio.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(GameObjectAudio, LPCOCKFGHKM) == 0x30, "GameObjectAudio.LPCOCKFGHKM offset mismatch");
static_assert(offsetof(GameObjectAudio, GBOAMPEGJBE) == 0x38, "GameObjectAudio.GBOAMPEGJBE offset mismatch");
static_assert(offsetof(GameObjectAudio, ACAPCHBDIBF) == 0x39, "GameObjectAudio.ACAPCHBDIBF offset mismatch");
static_assert(offsetof(GameObjectAudio, m_LimitRange) == 0x3A, "GameObjectAudio.m_LimitRange offset mismatch");
static_assert(offsetof(GameObjectAudio, m_MaxRange) == 0x3C, "GameObjectAudio.m_MaxRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
