#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define RPG_CLIENT_EFFECT_WORLDWIREFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D65D0)
#define RPG_CLIENT_EFFECT_WORLDWIREFRAME_AWAKE_OFFSET UNITYSDK_OFFSET(0xE0D60E0)
#define RPG_CLIENT_EFFECT_WORLDWIREFRAME_START_OFFSET UNITYSDK_OFFSET(0xE0D61B0)
#define RPG_CLIENT_EFFECT_WORLDWIREFRAME_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE0D6210)
#define RPG_CLIENT_EFFECT_WORLDWIREFRAME_UPDATE_OFFSET UNITYSDK_OFFSET(0xE0D62A0)
#define RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_XYZOFFSET_OFFSET UNITYSDK_OFFSET(0xE0D62F0)
#define RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_XYZROTATION_OFFSET UNITYSDK_OFFSET(0xE0D6390)
#define RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_XOZRENDERER_OFFSET UNITYSDK_OFFSET(0xE0D6500)
#define RPG_CLIENT_EFFECT_WORLDWIREFRAME_SET_XOZRENDERER_OFFSET UNITYSDK_OFFSET(0xE0D6510)
#define RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_XOYRENDERER_OFFSET UNITYSDK_OFFSET(0xE0D6520)
#define RPG_CLIENT_EFFECT_WORLDWIREFRAME_SET_XOYRENDERER_OFFSET UNITYSDK_OFFSET(0xE0D6530)
#define RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_YOZRENDERER_OFFSET UNITYSDK_OFFSET(0xE0D6540)
#define RPG_CLIENT_EFFECT_WORLDWIREFRAME_SET_YOZRENDERER_OFFSET UNITYSDK_OFFSET(0xE0D6550)
#define RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_LINERENDERERS_OFFSET UNITYSDK_OFFSET(0xE0D65A0)
#define RPG_CLIENT_EFFECT_WORLDWIREFRAME_SET_LINERENDERERS_OFFSET UNITYSDK_OFFSET(0xE0D65B0)
#define RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xE0D65C0)

namespace RPG::Client {
namespace offsets {
struct Effect_WorldWireFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73779u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_XOZRenderer = 0x18u;
    static constexpr ::std::size_t kField_m_XOYRenderer = 0x20u;
    static constexpr ::std::size_t kField_m_YOZRenderer = 0x28u;
    static constexpr ::std::size_t kField_m_LineRenderers = 0x30u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x38u;
    static constexpr ::std::size_t kField_LineMaterial = 0x40u;
    static constexpr ::std::size_t kField_LineSize = 0x48u;
    static constexpr ::std::size_t kField_XYZDivide = 0x4Cu;
    static constexpr ::std::size_t kField_XYZSize = 0x58u;
    static constexpr ::std::size_t kField_FadePivot = 0x64u;
    static constexpr ::std::size_t kField_WireColor = 0x70u;
    static constexpr ::std::size_t kField_WireRange = 0x80u;
    static constexpr ::std::size_t kField_RangeStart = 0x84u;
    static constexpr ::std::size_t kField_RangeEnd = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D65D0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE0D60E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE0D61B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE0D6210u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE0D62A0u;
    static constexpr ::std::uintptr_t kRva_get_XYZOffset = 0xE0D62F0u;
    static constexpr ::std::uintptr_t kRva_get_XYZRotation = 0xE0D6390u;
    static constexpr ::std::uintptr_t kRva_get_XOZRenderer = 0xE0D6500u;
    static constexpr ::std::uintptr_t kRva_set_XOZRenderer = 0xE0D6510u;
    static constexpr ::std::uintptr_t kRva_get_XOYRenderer = 0xE0D6520u;
    static constexpr ::std::uintptr_t kRva_set_XOYRenderer = 0xE0D6530u;
    static constexpr ::std::uintptr_t kRva_get_YOZRenderer = 0xE0D6540u;
    static constexpr ::std::uintptr_t kRva_set_YOZRenderer = 0xE0D6550u;
    static constexpr ::std::uintptr_t kRva_get_LineRenderers = 0xE0D65A0u;
    static constexpr ::std::uintptr_t kRva_set_LineRenderers = 0xE0D65B0u;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xE0D65C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_WorldWireFrame_TypeDefinitionIndex = 73779u;
#pragma pack(push, 1)
class Effect_WorldWireFrame : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::LineRenderer* m_XOZRenderer; // 0x18
    ::UnityEngine::LineRenderer* m_XOYRenderer; // 0x20
    ::UnityEngine::LineRenderer* m_YOZRenderer; // 0x28
    ::Il2CppArray<::UnityEngine::LineRenderer*>* m_LineRenderers; // 0x30
    ::MCDMAAEEJLF* KADDKEGNCHE; // 0x38
    ::UnityEngine::Material* LineMaterial; // 0x40
    ::System::Single LineSize; // 0x48
    ::UnityEngine::Vector3Int XYZDivide; // 0x4C
    ::UnityEngine::Vector3 XYZSize; // 0x58
    ::UnityEngine::Vector3 FadePivot; // 0x64
    ::UnityEngine::Color WireColor; // 0x70
    ::System::Single WireRange; // 0x80
    ::System::Single RangeStart; // 0x84
    ::System::Single RangeEnd; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WORLDWIREFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WORLDWIREFRAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE0D60E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WORLDWIREFRAME_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WORLDWIREFRAME_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE0D61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WORLDWIREFRAME_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WORLDWIREFRAME_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE0D6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WORLDWIREFRAME_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WORLDWIREFRAME_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE0D62A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WORLDWIREFRAME_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WORLDWIREFRAME_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XYZOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_XYZOffset { static constexpr ::std::uintptr_t rva = 0xE0D62F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XYZOffset"; using Fn = Fn_get_XYZOffset; };
    ::UnityEngine::Vector3 get_XYZOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_XYZOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_XYZOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XYZRotation = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_XYZRotation { static constexpr ::std::uintptr_t rva = 0xE0D6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XYZRotation"; using Fn = Fn_get_XYZRotation; };
    ::UnityEngine::Vector3 get_XYZRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_XYZROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_XYZROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_XOZRenderer = ::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XOZRenderer { static constexpr ::std::uintptr_t rva = 0xE0D6500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XOZRenderer"; using Fn = Fn_get_XOZRenderer; };
    ::UnityEngine::LineRenderer* get_XOZRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_XOZRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_XOZRENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_XOZRenderer = ::System::Void (*)(void*, ::UnityEngine::LineRenderer*, const ::MethodInfo*);
    struct Hook_set_XOZRenderer { static constexpr ::std::uintptr_t rva = 0xE0D6510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_XOZRenderer"; using Fn = Fn_set_XOZRenderer; };
    ::System::Void set_XOZRenderer(::UnityEngine::LineRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WORLDWIREFRAME_SET_XOZRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LineRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WORLDWIREFRAME_SET_XOZRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_XOYRenderer = ::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_XOYRenderer { static constexpr ::std::uintptr_t rva = 0xE0D6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_XOYRenderer"; using Fn = Fn_get_XOYRenderer; };
    ::UnityEngine::LineRenderer* get_XOYRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_XOYRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_XOYRENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_XOYRenderer = ::System::Void (*)(void*, ::UnityEngine::LineRenderer*, const ::MethodInfo*);
    struct Hook_set_XOYRenderer { static constexpr ::std::uintptr_t rva = 0xE0D6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_XOYRenderer"; using Fn = Fn_set_XOYRenderer; };
    ::System::Void set_XOYRenderer(::UnityEngine::LineRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WORLDWIREFRAME_SET_XOYRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LineRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WORLDWIREFRAME_SET_XOYRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_YOZRenderer = ::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_YOZRenderer { static constexpr ::std::uintptr_t rva = 0xE0D6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_YOZRenderer"; using Fn = Fn_get_YOZRenderer; };
    ::UnityEngine::LineRenderer* get_YOZRenderer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_YOZRENDERER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::LineRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_YOZRENDERER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_YOZRenderer = ::System::Void (*)(void*, ::UnityEngine::LineRenderer*, const ::MethodInfo*);
    struct Hook_set_YOZRenderer { static constexpr ::std::uintptr_t rva = 0xE0D6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_YOZRenderer"; using Fn = Fn_set_YOZRenderer; };
    ::System::Void set_YOZRenderer(::UnityEngine::LineRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WORLDWIREFRAME_SET_YOZRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LineRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WORLDWIREFRAME_SET_YOZRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LineRenderers = ::Il2CppArray<::UnityEngine::LineRenderer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LineRenderers { static constexpr ::std::uintptr_t rva = 0xE0D65A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineRenderers"; using Fn = Fn_get_LineRenderers; };
    ::Il2CppArray<::UnityEngine::LineRenderer*>* get_LineRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_LINERENDERERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::LineRenderer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_LINERENDERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LineRenderers = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::LineRenderer*>*, const ::MethodInfo*);
    struct Hook_set_LineRenderers { static constexpr ::std::uintptr_t rva = 0xE0D65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LineRenderers"; using Fn = Fn_set_LineRenderers; };
    ::System::Void set_LineRenderers(::Il2CppArray<::UnityEngine::LineRenderer*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WORLDWIREFRAME_SET_LINERENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::LineRenderer*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WORLDWIREFRAME_SET_LINERENDERERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Behavior = ::MCDMAAEEJLF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xE0D65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::MCDMAAEEJLF* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCDMAAEEJLF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_WORLDWIREFRAME_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_WorldWireFrame) == 0x90, "Effect_WorldWireFrame size mismatch");
static_assert(offsetof(Effect_WorldWireFrame, m_XOZRenderer) == 0x18, "Effect_WorldWireFrame.m_XOZRenderer offset mismatch");
static_assert(offsetof(Effect_WorldWireFrame, m_XOYRenderer) == 0x20, "Effect_WorldWireFrame.m_XOYRenderer offset mismatch");
static_assert(offsetof(Effect_WorldWireFrame, m_YOZRenderer) == 0x28, "Effect_WorldWireFrame.m_YOZRenderer offset mismatch");
static_assert(offsetof(Effect_WorldWireFrame, m_LineRenderers) == 0x30, "Effect_WorldWireFrame.m_LineRenderers offset mismatch");
static_assert(offsetof(Effect_WorldWireFrame, KADDKEGNCHE) == 0x38, "Effect_WorldWireFrame.KADDKEGNCHE offset mismatch");
static_assert(offsetof(Effect_WorldWireFrame, LineMaterial) == 0x40, "Effect_WorldWireFrame.LineMaterial offset mismatch");
static_assert(offsetof(Effect_WorldWireFrame, LineSize) == 0x48, "Effect_WorldWireFrame.LineSize offset mismatch");
static_assert(offsetof(Effect_WorldWireFrame, XYZDivide) == 0x4C, "Effect_WorldWireFrame.XYZDivide offset mismatch");
static_assert(offsetof(Effect_WorldWireFrame, XYZSize) == 0x58, "Effect_WorldWireFrame.XYZSize offset mismatch");
static_assert(offsetof(Effect_WorldWireFrame, FadePivot) == 0x64, "Effect_WorldWireFrame.FadePivot offset mismatch");
static_assert(offsetof(Effect_WorldWireFrame, WireColor) == 0x70, "Effect_WorldWireFrame.WireColor offset mismatch");
static_assert(offsetof(Effect_WorldWireFrame, WireRange) == 0x80, "Effect_WorldWireFrame.WireRange offset mismatch");
static_assert(offsetof(Effect_WorldWireFrame, RangeStart) == 0x84, "Effect_WorldWireFrame.RangeStart offset mismatch");
static_assert(offsetof(Effect_WorldWireFrame, RangeEnd) == 0x88, "Effect_WorldWireFrame.RangeEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
