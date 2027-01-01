#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOPOLYDREAMWORLDCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC8EC40)
#define RPG_CLIENT_MONOPOLYDREAMWORLDCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xEC8E930)
#define RPG_CLIENT_MONOPOLYDREAMWORLDCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC8E9F0)
#define RPG_CLIENT_MONOPOLYDREAMWORLDCONTROLLER_ANJEEPLLDAK_OFFSET UNITYSDK_OFFSET(0xEC8EA70)
#define RPG_CLIENT_MONOPOLYDREAMWORLDCONTROLLER_NFCLEOFMKJF_OFFSET UNITYSDK_OFFSET(0xEC8EBF0)

namespace RPG::Client {
namespace offsets {
struct MonopolyDreamWorldController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76149u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimRef = 0x18u;
    static constexpr ::std::size_t kField_EventRef = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC8EC40u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC8E930u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC8E9F0u;
    static constexpr ::std::uintptr_t kRva_ANJEEPLLDAK = 0xEC8EA70u;
    static constexpr ::std::uintptr_t kRva_NFCLEOFMKJF = 0xEC8EBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyDreamWorldController_TypeDefinitionIndex = 76149u;
#pragma pack(push, 1)
class MonopolyDreamWorldController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animation* AnimRef; // 0x18
    ::RPG::Client::RPGAnimationEvent* EventRef; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC8EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDREAMWORLDCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDREAMWORLDCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC8E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDREAMWORLDCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDREAMWORLDCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC8E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDREAMWORLDCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDREAMWORLDCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANJEEPLLDAK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ANJEEPLLDAK { static constexpr ::std::uintptr_t rva = 0xEC8EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANJEEPLLDAK"; using Fn = Fn_ANJEEPLLDAK; };
    ::System::Void ANJEEPLLDAK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDREAMWORLDCONTROLLER_ANJEEPLLDAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDREAMWORLDCONTROLLER_ANJEEPLLDAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFCLEOFMKJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFCLEOFMKJF { static constexpr ::std::uintptr_t rva = 0xEC8EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFCLEOFMKJF"; using Fn = Fn_NFCLEOFMKJF; };
    ::System::Void NFCLEOFMKJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYDREAMWORLDCONTROLLER_NFCLEOFMKJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYDREAMWORLDCONTROLLER_NFCLEOFMKJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyDreamWorldController) == 0x28, "MonopolyDreamWorldController size mismatch");
static_assert(offsetof(MonopolyDreamWorldController, AnimRef) == 0x18, "MonopolyDreamWorldController.AnimRef offset mismatch");
static_assert(offsetof(MonopolyDreamWorldController, EventRef) == 0x20, "MonopolyDreamWorldController.EventRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
