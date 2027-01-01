#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UILAYERCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF813910)
#define RPG_CLIENT_UILAYERCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xF813470)
#define RPG_CLIENT_UILAYERCONTROLLER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xF8135E0)
#define RPG_CLIENT_UILAYERCONTROLLER_CAKFPBEPCMN_OFFSET UNITYSDK_OFFSET(0xF8134C0)
#define RPG_CLIENT_UILAYERCONTROLLER_EGKODBPPJHM_OFFSET UNITYSDK_OFFSET(0xF813630)
#define RPG_CLIENT_UILAYERCONTROLLER_JPAEFBJIKFA_OFFSET UNITYSDK_OFFSET(0xF813790)
#define RPG_CLIENT_UILAYERCONTROLLER_GET_BASELAYER_OFFSET UNITYSDK_OFFSET(0xF813880)
#define RPG_CLIENT_UILAYERCONTROLLER_SET_BASELAYER_OFFSET UNITYSDK_OFFSET(0xF8138C0)

namespace RPG::Client {
namespace offsets {
struct UILayerController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76417u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxLayer = 0x18u;
    static constexpr ::std::size_t kField_m_BaseLayer = 0x1Cu;
    static constexpr ::std::size_t kField_m_LayerInfos = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF813910u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF813470u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0xF8135E0u;
    static constexpr ::std::uintptr_t kRva_CAKFPBEPCMN = 0xF8134C0u;
    static constexpr ::std::uintptr_t kRva_EGKODBPPJHM = 0xF813630u;
    static constexpr ::std::uintptr_t kRva_JPAEFBJIKFA = 0xF813790u;
    static constexpr ::std::uintptr_t kRva_get_BaseLayer = 0xF813880u;
    static constexpr ::std::uintptr_t kRva_set_BaseLayer = 0xF8138C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UILayerController_TypeDefinitionIndex = 76417u;
#pragma pack(push, 1)
class UILayerController : public ::UnityEngine::MonoBehaviour {
public:
    using LayerInfo = ::RPG::Client::UILayerController__LayerInfo;
    ::System::Int32 MaxLayer; // 0x18
    ::System::Int32 m_BaseLayer; // 0x1C
    ::Il2CppList<::RPG::Client::UILayerController__LayerInfo*>* m_LayerInfos; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF813910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILAYERCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILAYERCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF813470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILAYERCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILAYERCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0xF8135E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILAYERCONTROLLER_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILAYERCONTROLLER_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAKFPBEPCMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAKFPBEPCMN { static constexpr ::std::uintptr_t rva = 0xF8134C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAKFPBEPCMN"; using Fn = Fn_CAKFPBEPCMN; };
    ::System::Void CAKFPBEPCMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILAYERCONTROLLER_CAKFPBEPCMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILAYERCONTROLLER_CAKFPBEPCMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGKODBPPJHM = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Canvas*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EGKODBPPJHM { static constexpr ::std::uintptr_t rva = 0xF813630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGKODBPPJHM"; using Fn = Fn_EGKODBPPJHM; };
    ::System::Void EGKODBPPJHM(::Il2CppList<::UnityEngine::Canvas*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILAYERCONTROLLER_EGKODBPPJHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Canvas*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILAYERCONTROLLER_EGKODBPPJHM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JPAEFBJIKFA = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::ParticleSystemRenderer*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JPAEFBJIKFA { static constexpr ::std::uintptr_t rva = 0xF813790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPAEFBJIKFA"; using Fn = Fn_JPAEFBJIKFA; };
    ::System::Void JPAEFBJIKFA(::Il2CppList<::UnityEngine::ParticleSystemRenderer*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILAYERCONTROLLER_JPAEFBJIKFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::ParticleSystemRenderer*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILAYERCONTROLLER_JPAEFBJIKFA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BaseLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseLayer { static constexpr ::std::uintptr_t rva = 0xF813880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseLayer"; using Fn = Fn_get_BaseLayer; };
    ::System::Int32 get_BaseLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILAYERCONTROLLER_GET_BASELAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILAYERCONTROLLER_GET_BASELAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseLayer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BaseLayer { static constexpr ::std::uintptr_t rva = 0xF8138C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseLayer"; using Fn = Fn_set_BaseLayer; };
    ::System::Void set_BaseLayer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UILAYERCONTROLLER_SET_BASELAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UILAYERCONTROLLER_SET_BASELAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UILayerController) == 0x28, "UILayerController size mismatch");
static_assert(offsetof(UILayerController, MaxLayer) == 0x18, "UILayerController.MaxLayer offset mismatch");
static_assert(offsetof(UILayerController, m_BaseLayer) == 0x1C, "UILayerController.m_BaseLayer offset mismatch");
static_assert(offsetof(UILayerController, m_LayerInfos) == 0x20, "UILayerController.m_LayerInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
