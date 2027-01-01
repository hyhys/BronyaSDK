#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPDKCEAFBHI_CTOR_OFFSET UNITYSDK_OFFSET(0xC5733E0)
#define KPDKCEAFBHI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC573100)
#define KPDKCEAFBHI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC573400)
#define KPDKCEAFBHI_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xC5735E0)
#define KPDKCEAFBHI_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xC5735F0)
#define KPDKCEAFBHI_GET_TIMESERVICE_OFFSET UNITYSDK_OFFSET(0xC573600)
#define KPDKCEAFBHI_SET_TIMESERVICE_OFFSET UNITYSDK_OFFSET(0xC573610)
#define KPDKCEAFBHI_GET_INPUTSERVICE_OFFSET UNITYSDK_OFFSET(0xC573620)
#define KPDKCEAFBHI_SET_INPUTSERVICE_OFFSET UNITYSDK_OFFSET(0xC573630)
#define KPDKCEAFBHI_GET_GAMESTATESERVICE_OFFSET UNITYSDK_OFFSET(0xC573640)
#define KPDKCEAFBHI_SET_GAMESTATESERVICE_OFFSET UNITYSDK_OFFSET(0xC573650)
#define KPDKCEAFBHI_GET_MAPSERVICE_OFFSET UNITYSDK_OFFSET(0xC573660)
#define KPDKCEAFBHI_SET_MAPSERVICE_OFFSET UNITYSDK_OFFSET(0xC573670)
#define KPDKCEAFBHI_GET_CARSERVICE_OFFSET UNITYSDK_OFFSET(0xC573680)
#define KPDKCEAFBHI_SET_CARSERVICE_OFFSET UNITYSDK_OFFSET(0xC573690)
#define KPDKCEAFBHI_GET_PLAYERSERVICES_OFFSET UNITYSDK_OFFSET(0xC5736A0)
#define KPDKCEAFBHI_SET_PLAYERSERVICES_OFFSET UNITYSDK_OFFSET(0xC5736B0)
#define KPDKCEAFBHI_GET_ABILITYCASTSERVICES_OFFSET UNITYSDK_OFFSET(0xC5736C0)
#define KPDKCEAFBHI_SET_ABILITYCASTSERVICES_OFFSET UNITYSDK_OFFSET(0xC5736D0)
#define KPDKCEAFBHI_GET_TREVENTSERVICE_OFFSET UNITYSDK_OFFSET(0xC5736E0)
#define KPDKCEAFBHI_SET_TREVENTSERVICE_OFFSET UNITYSDK_OFFSET(0xC5736F0)
#define KPDKCEAFBHI_GET_AIDEBUGRECORDER_OFFSET UNITYSDK_OFFSET(0xC573700)
#define KPDKCEAFBHI_SET_AIDEBUGRECORDER_OFFSET UNITYSDK_OFFSET(0xC573710)
#define KPDKCEAFBHI_GET_PLAYERPEAKSPEED_OFFSET UNITYSDK_OFFSET(0xC573720)
#define KPDKCEAFBHI_SET_PLAYERPEAKSPEED_OFFSET UNITYSDK_OFFSET(0xC573730)

namespace offsets {
struct KPDKCEAFBHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79498u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TimeService_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_Context_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_GameStateService_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_PlayerServices_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_CarService_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_InputService_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_m_TREventService_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_AIDebugRecorder_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_AbilityCastServices_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_MapService_k_u_BackingField = 0xD8u;
    static constexpr ::std::size_t kField_m_PlayerPeakSpeed_k_u_BackingField = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5733E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC573100u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC573400u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_Context = 0xC5735E0u;
    static constexpr ::std::uintptr_t kRva_set_Context = 0xC5735F0u;
    static constexpr ::std::uintptr_t kRva_get_TimeService = 0xC573600u;
    static constexpr ::std::uintptr_t kRva_set_TimeService = 0xC573610u;
    static constexpr ::std::uintptr_t kRva_get_InputService = 0xC573620u;
    static constexpr ::std::uintptr_t kRva_set_InputService = 0xC573630u;
    static constexpr ::std::uintptr_t kRva_get_GameStateService = 0xC573640u;
    static constexpr ::std::uintptr_t kRva_set_GameStateService = 0xC573650u;
    static constexpr ::std::uintptr_t kRva_get_MapService = 0xC573660u;
    static constexpr ::std::uintptr_t kRva_set_MapService = 0xC573670u;
    static constexpr ::std::uintptr_t kRva_get_CarService = 0xC573680u;
    static constexpr ::std::uintptr_t kRva_set_CarService = 0xC573690u;
    static constexpr ::std::uintptr_t kRva_get_PlayerServices = 0xC5736A0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerServices = 0xC5736B0u;
    static constexpr ::std::uintptr_t kRva_get_AbilityCastServices = 0xC5736C0u;
    static constexpr ::std::uintptr_t kRva_set_AbilityCastServices = 0xC5736D0u;
    static constexpr ::std::uintptr_t kRva_get_TREventService = 0xC5736E0u;
    static constexpr ::std::uintptr_t kRva_set_TREventService = 0xC5736F0u;
    static constexpr ::std::uintptr_t kRva_get_AIDebugRecorder = 0xC573700u;
    static constexpr ::std::uintptr_t kRva_set_AIDebugRecorder = 0xC573710u;
    static constexpr ::std::uintptr_t kRva_get_PlayerPeakSpeed = 0xC573720u;
    static constexpr ::std::uintptr_t kRva_set_PlayerPeakSpeed = 0xC573730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPDKCEAFBHI_TypeDefinitionIndex = 79498u;
#pragma pack(push, 1)
class KPDKCEAFBHI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x80];
    ::NDIBMOJFOFL* m_TimeService_k_u_BackingField; // 0x90
    ::JIJBCGDANLJ* m_Context_k_u_BackingField; // 0x98
    ::KGAKDFCNDPH* m_GameStateService_k_u_BackingField; // 0xA0
    ::KBFKLMMIPLI* m_PlayerServices_k_u_BackingField; // 0xA8
    ::CGBECAKCLFD* m_CarService_k_u_BackingField; // 0xB0
    ::PMLILPFMPHO* m_InputService_k_u_BackingField; // 0xB8
    ::CDIFPACDAAE* m_TREventService_k_u_BackingField; // 0xC0
    ::BGFDLPPHOCI* m_AIDebugRecorder_k_u_BackingField; // 0xC8
    ::GMAGAHGCOFD* m_AbilityCastServices_k_u_BackingField; // 0xD0
    ::HHDFHOBABCB* m_MapService_k_u_BackingField; // 0xD8
    ::System::Single m_PlayerPeakSpeed_k_u_BackingField; // 0xE0
    ::std::uint8_t _tail_pad_0xE4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5733E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KPDKCEAFBHI* (*)(::JIJBCGDANLJ*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC573100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KPDKCEAFBHI* BPLPBPMEODA(::JIJBCGDANLJ* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPDKCEAFBHI* (*)(::JIJBCGDANLJ*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC573400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Context = ::JIJBCGDANLJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0xC5735E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::JIJBCGDANLJ* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIJBCGDANLJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::JIJBCGDANLJ*, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0xC5735F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::JIJBCGDANLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIJBCGDANLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeService = ::NDIBMOJFOFL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeService { static constexpr ::std::uintptr_t rva = 0xC573600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeService"; using Fn = Fn_get_TimeService; };
    ::NDIBMOJFOFL* get_TimeService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_GET_TIMESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDIBMOJFOFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_GET_TIMESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeService = ::System::Void (*)(void*, ::NDIBMOJFOFL*, const ::MethodInfo*);
    struct Hook_set_TimeService { static constexpr ::std::uintptr_t rva = 0xC573610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeService"; using Fn = Fn_set_TimeService; };
    ::System::Void set_TimeService(::NDIBMOJFOFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_SET_TIMESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDIBMOJFOFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_SET_TIMESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InputService = ::PMLILPFMPHO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputService { static constexpr ::std::uintptr_t rva = 0xC573620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputService"; using Fn = Fn_get_InputService; };
    ::PMLILPFMPHO* get_InputService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_GET_INPUTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMLILPFMPHO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_GET_INPUTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InputService = ::System::Void (*)(void*, ::PMLILPFMPHO*, const ::MethodInfo*);
    struct Hook_set_InputService { static constexpr ::std::uintptr_t rva = 0xC573630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputService"; using Fn = Fn_set_InputService; };
    ::System::Void set_InputService(::PMLILPFMPHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_SET_INPUTSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMLILPFMPHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_SET_INPUTSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameStateService = ::KGAKDFCNDPH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameStateService { static constexpr ::std::uintptr_t rva = 0xC573640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameStateService"; using Fn = Fn_get_GameStateService; };
    ::KGAKDFCNDPH* get_GameStateService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_GET_GAMESTATESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KGAKDFCNDPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_GET_GAMESTATESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameStateService = ::System::Void (*)(void*, ::KGAKDFCNDPH*, const ::MethodInfo*);
    struct Hook_set_GameStateService { static constexpr ::std::uintptr_t rva = 0xC573650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameStateService"; using Fn = Fn_set_GameStateService; };
    ::System::Void set_GameStateService(::KGAKDFCNDPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_SET_GAMESTATESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGAKDFCNDPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_SET_GAMESTATESERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapService = ::HHDFHOBABCB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapService { static constexpr ::std::uintptr_t rva = 0xC573660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapService"; using Fn = Fn_get_MapService; };
    ::HHDFHOBABCB* get_MapService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_GET_MAPSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HHDFHOBABCB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_GET_MAPSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapService = ::System::Void (*)(void*, ::HHDFHOBABCB*, const ::MethodInfo*);
    struct Hook_set_MapService { static constexpr ::std::uintptr_t rva = 0xC573670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapService"; using Fn = Fn_set_MapService; };
    ::System::Void set_MapService(::HHDFHOBABCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_SET_MAPSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHDFHOBABCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_SET_MAPSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CarService = ::CGBECAKCLFD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CarService { static constexpr ::std::uintptr_t rva = 0xC573680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CarService"; using Fn = Fn_get_CarService; };
    ::CGBECAKCLFD* get_CarService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_GET_CARSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CGBECAKCLFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_GET_CARSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CarService = ::System::Void (*)(void*, ::CGBECAKCLFD*, const ::MethodInfo*);
    struct Hook_set_CarService { static constexpr ::std::uintptr_t rva = 0xC573690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CarService"; using Fn = Fn_set_CarService; };
    ::System::Void set_CarService(::CGBECAKCLFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_SET_CARSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGBECAKCLFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_SET_CARSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerServices = ::KBFKLMMIPLI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerServices { static constexpr ::std::uintptr_t rva = 0xC5736A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerServices"; using Fn = Fn_get_PlayerServices; };
    ::KBFKLMMIPLI* get_PlayerServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_GET_PLAYERSERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KBFKLMMIPLI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_GET_PLAYERSERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerServices = ::System::Void (*)(void*, ::KBFKLMMIPLI*, const ::MethodInfo*);
    struct Hook_set_PlayerServices { static constexpr ::std::uintptr_t rva = 0xC5736B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerServices"; using Fn = Fn_set_PlayerServices; };
    ::System::Void set_PlayerServices(::KBFKLMMIPLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_SET_PLAYERSERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBFKLMMIPLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_SET_PLAYERSERVICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbilityCastServices = ::GMAGAHGCOFD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityCastServices { static constexpr ::std::uintptr_t rva = 0xC5736C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityCastServices"; using Fn = Fn_get_AbilityCastServices; };
    ::GMAGAHGCOFD* get_AbilityCastServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_GET_ABILITYCASTSERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMAGAHGCOFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_GET_ABILITYCASTSERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AbilityCastServices = ::System::Void (*)(void*, ::GMAGAHGCOFD*, const ::MethodInfo*);
    struct Hook_set_AbilityCastServices { static constexpr ::std::uintptr_t rva = 0xC5736D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AbilityCastServices"; using Fn = Fn_set_AbilityCastServices; };
    ::System::Void set_AbilityCastServices(::GMAGAHGCOFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_SET_ABILITYCASTSERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMAGAHGCOFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_SET_ABILITYCASTSERVICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TREventService = ::CDIFPACDAAE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TREventService { static constexpr ::std::uintptr_t rva = 0xC5736E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TREventService"; using Fn = Fn_get_TREventService; };
    ::CDIFPACDAAE* get_TREventService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_GET_TREVENTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CDIFPACDAAE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_GET_TREVENTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TREventService = ::System::Void (*)(void*, ::CDIFPACDAAE*, const ::MethodInfo*);
    struct Hook_set_TREventService { static constexpr ::std::uintptr_t rva = 0xC5736F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TREventService"; using Fn = Fn_set_TREventService; };
    ::System::Void set_TREventService(::CDIFPACDAAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_SET_TREVENTSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDIFPACDAAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_SET_TREVENTSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AIDebugRecorder = ::BGFDLPPHOCI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AIDebugRecorder { static constexpr ::std::uintptr_t rva = 0xC573700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AIDebugRecorder"; using Fn = Fn_get_AIDebugRecorder; };
    ::BGFDLPPHOCI* get_AIDebugRecorder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_GET_AIDEBUGRECORDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGFDLPPHOCI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_GET_AIDEBUGRECORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AIDebugRecorder = ::System::Void (*)(void*, ::BGFDLPPHOCI*, const ::MethodInfo*);
    struct Hook_set_AIDebugRecorder { static constexpr ::std::uintptr_t rva = 0xC573710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AIDebugRecorder"; using Fn = Fn_set_AIDebugRecorder; };
    ::System::Void set_AIDebugRecorder(::BGFDLPPHOCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_SET_AIDEBUGRECORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGFDLPPHOCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_SET_AIDEBUGRECORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerPeakSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerPeakSpeed { static constexpr ::std::uintptr_t rva = 0xC573720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerPeakSpeed"; using Fn = Fn_get_PlayerPeakSpeed; };
    ::System::Single get_PlayerPeakSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_GET_PLAYERPEAKSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_GET_PLAYERPEAKSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerPeakSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_PlayerPeakSpeed { static constexpr ::std::uintptr_t rva = 0xC573730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerPeakSpeed"; using Fn = Fn_set_PlayerPeakSpeed; };
    ::System::Void set_PlayerPeakSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDKCEAFBHI_SET_PLAYERPEAKSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDKCEAFBHI_SET_PLAYERPEAKSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPDKCEAFBHI) == 0xE8, "KPDKCEAFBHI size mismatch");
static_assert(offsetof(KPDKCEAFBHI, m_TimeService_k_u_BackingField) == 0x90, "KPDKCEAFBHI.m_TimeService_k_u_BackingField offset mismatch");
static_assert(offsetof(KPDKCEAFBHI, m_Context_k_u_BackingField) == 0x98, "KPDKCEAFBHI.m_Context_k_u_BackingField offset mismatch");
static_assert(offsetof(KPDKCEAFBHI, m_GameStateService_k_u_BackingField) == 0xA0, "KPDKCEAFBHI.m_GameStateService_k_u_BackingField offset mismatch");
static_assert(offsetof(KPDKCEAFBHI, m_PlayerServices_k_u_BackingField) == 0xA8, "KPDKCEAFBHI.m_PlayerServices_k_u_BackingField offset mismatch");
static_assert(offsetof(KPDKCEAFBHI, m_CarService_k_u_BackingField) == 0xB0, "KPDKCEAFBHI.m_CarService_k_u_BackingField offset mismatch");
static_assert(offsetof(KPDKCEAFBHI, m_InputService_k_u_BackingField) == 0xB8, "KPDKCEAFBHI.m_InputService_k_u_BackingField offset mismatch");
static_assert(offsetof(KPDKCEAFBHI, m_TREventService_k_u_BackingField) == 0xC0, "KPDKCEAFBHI.m_TREventService_k_u_BackingField offset mismatch");
static_assert(offsetof(KPDKCEAFBHI, m_AIDebugRecorder_k_u_BackingField) == 0xC8, "KPDKCEAFBHI.m_AIDebugRecorder_k_u_BackingField offset mismatch");
static_assert(offsetof(KPDKCEAFBHI, m_AbilityCastServices_k_u_BackingField) == 0xD0, "KPDKCEAFBHI.m_AbilityCastServices_k_u_BackingField offset mismatch");
static_assert(offsetof(KPDKCEAFBHI, m_MapService_k_u_BackingField) == 0xD8, "KPDKCEAFBHI.m_MapService_k_u_BackingField offset mismatch");
static_assert(offsetof(KPDKCEAFBHI, m_PlayerPeakSpeed_k_u_BackingField) == 0xE0, "KPDKCEAFBHI.m_PlayerPeakSpeed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
