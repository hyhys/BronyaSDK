#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOEFFECTTRAILRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC1C350)
#define RPG_CLIENT_MONOEFFECTTRAILRENDERER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC1BF10)
#define RPG_CLIENT_MONOEFFECTTRAILRENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC1BFE0)
#define RPG_CLIENT_MONOEFFECTTRAILRENDERER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC1C040)
#define RPG_CLIENT_MONOEFFECTTRAILRENDERER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC1C0A0)
#define RPG_CLIENT_MONOEFFECTTRAILRENDERER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC1C300)

namespace RPG::Client {
namespace offsets {
struct MonoEffectTrailRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73317u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WidthFact = 0x18u;
    static constexpr ::std::size_t kField_BMPJHKKIGAF = 0x20u;
    static constexpr ::std::size_t kField_AJFDMBHMJED = 0x28u;
    static constexpr ::std::size_t kField_GHABAAOGBNO = 0x2Cu;
    static constexpr ::std::size_t kField_CFFGNKPJAGE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC1C350u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC1BF10u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC1BFE0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC1C040u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC1C0A0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC1C300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectTrailRenderer_TypeDefinitionIndex = 73317u;
#pragma pack(push, 1)
class MonoEffectTrailRenderer : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single WidthFact; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::TrailRenderer* BMPJHKKIGAF; // 0x20
    ::System::Int32 AJFDMBHMJED; // 0x28
    ::System::Single GHABAAOGBNO; // 0x2C
    ::System::Single CFFGNKPJAGE; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC1C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTTRAILRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTTRAILRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC1BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTTRAILRENDERER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTTRAILRENDERER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC1BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTTRAILRENDERER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTTRAILRENDERER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC1C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTTRAILRENDERER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTTRAILRENDERER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC1C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTTRAILRENDERER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTTRAILRENDERER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC1C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTTRAILRENDERER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTTRAILRENDERER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectTrailRenderer) == 0x38, "MonoEffectTrailRenderer size mismatch");
static_assert(offsetof(MonoEffectTrailRenderer, WidthFact) == 0x18, "MonoEffectTrailRenderer.WidthFact offset mismatch");
static_assert(offsetof(MonoEffectTrailRenderer, BMPJHKKIGAF) == 0x20, "MonoEffectTrailRenderer.BMPJHKKIGAF offset mismatch");
static_assert(offsetof(MonoEffectTrailRenderer, AJFDMBHMJED) == 0x28, "MonoEffectTrailRenderer.AJFDMBHMJED offset mismatch");
static_assert(offsetof(MonoEffectTrailRenderer, GHABAAOGBNO) == 0x2C, "MonoEffectTrailRenderer.GHABAAOGBNO offset mismatch");
static_assert(offsetof(MonoEffectTrailRenderer, CFFGNKPJAGE) == 0x30, "MonoEffectTrailRenderer.CFFGNKPJAGE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
