#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_EFFECT_LINERENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0xE09F190)
#define RPG_CLIENT_EFFECT_LINERENDERER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE09EF70)
#define RPG_CLIENT_EFFECT_LINERENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE09F040)
#define RPG_CLIENT_EFFECT_LINERENDERER_LATETICK_OFFSET UNITYSDK_OFFSET(0xE09F0D0)
#define RPG_CLIENT_EFFECT_LINERENDERER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE09F140)

namespace RPG::Client {
namespace offsets {
struct Effect_LineRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73687u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PointAttrs = 0x18u;
    static constexpr ::std::size_t kField_LineRenderer = 0x20u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE09F190u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE09EF70u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE09F040u;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xE09F0D0u;
    static constexpr int kSlot_LateTick = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE09F140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_LineRenderer_TypeDefinitionIndex = 73687u;
#pragma pack(push, 1)
class Effect_LineRenderer : public ::UnityEngine::MonoBehaviour {
public:
    using PointAttr = ::RPG::Client::Effect_LineRenderer__PointAttr;
    ::Il2CppArray<::RPG::Client::Effect_LineRenderer__PointAttr>* PointAttrs; // 0x18
    ::UnityEngine::LineRenderer* LineRenderer; // 0x20
    ::MIBINCLECCE* KADDKEGNCHE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE09F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE09EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE09F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xE09F0D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERER_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERER_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE09F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_LineRenderer) == 0x30, "Effect_LineRenderer size mismatch");
static_assert(offsetof(Effect_LineRenderer, PointAttrs) == 0x18, "Effect_LineRenderer.PointAttrs offset mismatch");
static_assert(offsetof(Effect_LineRenderer, LineRenderer) == 0x20, "Effect_LineRenderer.LineRenderer offset mismatch");
static_assert(offsetof(Effect_LineRenderer, KADDKEGNCHE) == 0x28, "Effect_LineRenderer.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
