#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOITEMBACKGROUND_CTOR_OFFSET UNITYSDK_OFFSET(0xEC49600)
#define RPG_CLIENT_MONOITEMBACKGROUND_SETDUMMYGO_OFFSET UNITYSDK_OFFSET(0xEC48DC0)
#define RPG_CLIENT_MONOITEMBACKGROUND_SETANCHORIMAGE_OFFSET UNITYSDK_OFFSET(0xEC49160)
#define RPG_CLIENT_MONOITEMBACKGROUND_START_OFFSET UNITYSDK_OFFSET(0xEC491B0)
#define RPG_CLIENT_MONOITEMBACKGROUND_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC49440)
#define RPG_CLIENT_MONOITEMBACKGROUND_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC495B0)

namespace RPG::Client {
namespace offsets {
struct MonoItemBackground_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75874u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDLMFOFNBAO = 0x18u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x20u;
    static constexpr ::std::size_t kField_DHGHDFFFBCA = 0x28u;
    static constexpr ::std::size_t kField_HDDHEHADJOA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC49600u;
    static constexpr ::std::uintptr_t kRva_SetDummyGO = 0xEC48DC0u;
    static constexpr ::std::uintptr_t kRva_SetAnchorImage = 0xEC49160u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC491B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC49440u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC495B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoItemBackground_TypeDefinitionIndex = 75874u;
#pragma pack(push, 1)
class MonoItemBackground : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* FDLMFOFNBAO; // 0x18
    ::UnityEngine::GameObject* FLMODBLFAGD; // 0x20
    ::UnityEngine::GameObject* DHGHDFFFBCA; // 0x28
    ::UnityEngine::UI::Image* HDDHEHADJOA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC49600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOITEMBACKGROUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOITEMBACKGROUND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDummyGO = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetDummyGO { static constexpr ::std::uintptr_t rva = 0xEC48DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDummyGO"; using Fn = Fn_SetDummyGO; };
    ::System::Void SetDummyGO(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOITEMBACKGROUND_SETDUMMYGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOITEMBACKGROUND_SETDUMMYGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAnchorImage = ::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_SetAnchorImage { static constexpr ::std::uintptr_t rva = 0xEC49160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnchorImage"; using Fn = Fn_SetAnchorImage; };
    ::System::Void SetAnchorImage(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOITEMBACKGROUND_SETANCHORIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOITEMBACKGROUND_SETANCHORIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC491B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOITEMBACKGROUND_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOITEMBACKGROUND_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC49440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOITEMBACKGROUND_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOITEMBACKGROUND_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC495B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOITEMBACKGROUND_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOITEMBACKGROUND_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoItemBackground) == 0x38, "MonoItemBackground size mismatch");
static_assert(offsetof(MonoItemBackground, FDLMFOFNBAO) == 0x18, "MonoItemBackground.FDLMFOFNBAO offset mismatch");
static_assert(offsetof(MonoItemBackground, FLMODBLFAGD) == 0x20, "MonoItemBackground.FLMODBLFAGD offset mismatch");
static_assert(offsetof(MonoItemBackground, DHGHDFFFBCA) == 0x28, "MonoItemBackground.DHGHDFFFBCA offset mismatch");
static_assert(offsetof(MonoItemBackground, HDDHEHADJOA) == 0x30, "MonoItemBackground.HDDHEHADJOA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
