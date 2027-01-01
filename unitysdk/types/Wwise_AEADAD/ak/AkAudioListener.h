#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define AKAUDIOLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x2171CF40)
#define AKAUDIOLISTENER_CCTOR_OFFSET UNITYSDK_OFFSET(0x2171CFA0)
#define AKAUDIOLISTENER_GET_DEFAULTLISTENERS_OFFSET UNITYSDK_OFFSET(0x2171C1D0)
#define AKAUDIOLISTENER_STARTLISTENINGTOEMITTER_OFFSET UNITYSDK_OFFSET(0x2171C200)
#define AKAUDIOLISTENER_STOPLISTENINGTOEMITTER_OFFSET UNITYSDK_OFFSET(0x2171C2D0)
#define AKAUDIOLISTENER_SETISDEFAULTLISTENER_OFFSET UNITYSDK_OFFSET(0x2171C3A0)
#define AKAUDIOLISTENER_AWAKE_OFFSET UNITYSDK_OFFSET(0x2171C770)
#define AKAUDIOLISTENER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x2171C9A0)
#define AKAUDIOLISTENER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x2171CA40)
#define AKAUDIOLISTENER_UPDATE_OFFSET UNITYSDK_OFFSET(0x2171CAE0)
#define AKAUDIOLISTENER_GETAKGAMEOBJECTID_OFFSET UNITYSDK_OFFSET(0x2171CDD0)
#define AKAUDIOLISTENER_MIGRATE14_OFFSET UNITYSDK_OFFSET(0x2171CE10)

namespace offsets {
struct AkAudioListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46814u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_akGameObjectID = 0x18u;
    static constexpr ::std::size_t kField_EmittersToStartListeningTo = 0x20u;
    static constexpr ::std::size_t kField_EmittersToStopListeningTo = 0x28u;
    static constexpr ::std::size_t kField_isDefaultListener = 0x30u;
    static constexpr ::std::size_t kField_listenerId = 0x34u;
    static constexpr ::std::uint32_t kStatic_defaultListeners = 0x505D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2171CF40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2171CFA0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultListeners = 0x2171C1D0u;
    static constexpr ::std::uintptr_t kRva_StartListeningToEmitter = 0x2171C200u;
    static constexpr ::std::uintptr_t kRva_StopListeningToEmitter = 0x2171C2D0u;
    static constexpr ::std::uintptr_t kRva_SetIsDefaultListener = 0x2171C3A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x2171C770u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x2171C9A0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x2171CA40u;
    static constexpr ::std::uintptr_t kRva_Update = 0x2171CAE0u;
    static constexpr ::std::uintptr_t kRva_GetAkGameObjectID = 0x2171CDD0u;
    static constexpr ::std::uintptr_t kRva_Migrate14 = 0x2171CE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkAudioListener_TypeDefinitionIndex = 46814u;
#pragma pack(push, 1)
class AkAudioListener : public ::UnityEngine::MonoBehaviour {
public:
    using BaseListenerList = ::AkAudioListener__BaseListenerList;
    using DefaultListenerList = ::AkAudioListener__DefaultListenerList;
    ::System::UInt64 akGameObjectID; // 0x18
    ::Il2CppList<::AkGameObj*>* EmittersToStartListeningTo; // 0x20
    ::Il2CppList<::AkGameObj*>* EmittersToStopListeningTo; // 0x28
    ::System::Boolean isDefaultListener; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 listenerId; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AkAudioListener__DefaultListenerList** StaticGet_defaultListeners() noexcept {
        return reinterpret_cast<::AkAudioListener__DefaultListenerList**>(::Il2CppClass::GetStaticFieldFromIndex(AkAudioListener_TypeDefinitionIndex, 0x505D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2171CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2171CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_DefaultListeners = ::AkAudioListener__DefaultListenerList* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultListeners { static constexpr ::std::uintptr_t rva = 0x2171C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultListeners"; using Fn = Fn_get_DefaultListeners; };
    static ::AkAudioListener__DefaultListenerList* get_DefaultListeners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_GET_DEFAULTLISTENERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AkAudioListener__DefaultListenerList* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_GET_DEFAULTLISTENERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_StartListeningToEmitter = ::System::Void (*)(void*, ::AkGameObj*, const ::MethodInfo*);
    struct Hook_StartListeningToEmitter { static constexpr ::std::uintptr_t rva = 0x2171C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartListeningToEmitter"; using Fn = Fn_StartListeningToEmitter; };
    ::System::Void StartListeningToEmitter(::AkGameObj* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_STARTLISTENINGTOEMITTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkGameObj*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_STARTLISTENINGTOEMITTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopListeningToEmitter = ::System::Void (*)(void*, ::AkGameObj*, const ::MethodInfo*);
    struct Hook_StopListeningToEmitter { static constexpr ::std::uintptr_t rva = 0x2171C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopListeningToEmitter"; using Fn = Fn_StopListeningToEmitter; };
    ::System::Void StopListeningToEmitter(::AkGameObj* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_STOPLISTENINGTOEMITTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkGameObj*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_STOPLISTENINGTOEMITTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsDefaultListener = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsDefaultListener { static constexpr ::std::uintptr_t rva = 0x2171C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsDefaultListener"; using Fn = Fn_SetIsDefaultListener; };
    ::System::Void SetIsDefaultListener(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_SETISDEFAULTLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_SETISDEFAULTLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x2171C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x2171C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x2171CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x2171CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAkGameObjectID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAkGameObjectID { static constexpr ::std::uintptr_t rva = 0x2171CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAkGameObjectID"; using Fn = Fn_GetAkGameObjectID; };
    ::System::UInt64 GetAkGameObjectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_GETAKGAMEOBJECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_GETAKGAMEOBJECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Migrate14 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Migrate14 { static constexpr ::std::uintptr_t rva = 0x2171CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Migrate14"; using Fn = Fn_Migrate14; };
    ::System::Void Migrate14(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUDIOLISTENER_MIGRATE14_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUDIOLISTENER_MIGRATE14_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkAudioListener) == 0x38, "AkAudioListener size mismatch");
static_assert(offsetof(AkAudioListener, akGameObjectID) == 0x18, "AkAudioListener.akGameObjectID offset mismatch");
static_assert(offsetof(AkAudioListener, EmittersToStartListeningTo) == 0x20, "AkAudioListener.EmittersToStartListeningTo offset mismatch");
static_assert(offsetof(AkAudioListener, EmittersToStopListeningTo) == 0x28, "AkAudioListener.EmittersToStopListeningTo offset mismatch");
static_assert(offsetof(AkAudioListener, isDefaultListener) == 0x30, "AkAudioListener.isDefaultListener offset mismatch");
static_assert(offsetof(AkAudioListener, listenerId) == 0x34, "AkAudioListener.listenerId offset mismatch");
UNITYSDK_DIAG_POP
