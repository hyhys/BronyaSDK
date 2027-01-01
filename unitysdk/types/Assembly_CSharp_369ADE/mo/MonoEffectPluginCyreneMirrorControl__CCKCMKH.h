#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_CCKCMKHKOAN_CTOR_OFFSET UNITYSDK_OFFSET(0xEBF90B0)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_CCKCMKHKOAN_GET_TRACKER_OFFSET UNITYSDK_OFFSET(0xEBF9D70)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_CCKCMKHKOAN_SET_TRACKER_OFFSET UNITYSDK_OFFSET(0xEBF9D80)
#define RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_CCKCMKHKOAN_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xEBF82E0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCyreneMirrorControl__CCKCMKHKOAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73161u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Tracker_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_ABNPHONMCEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBF90B0u;
    static constexpr ::std::uintptr_t kRva_get_Tracker = 0xEBF9D70u;
    static constexpr ::std::uintptr_t kRva_set_Tracker = 0xEBF9D80u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xEBF82E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCyreneMirrorControl__CCKCMKHKOAN_TypeDefinitionIndex = 73161u;
#pragma pack(push, 1)
class MonoEffectPluginCyreneMirrorControl__CCKCMKHKOAN : public ::Il2CppObject {
public:
    ::TransformVersionTracker* m_Tracker_k_u_BackingField; // 0x10
    ::System::UInt32 ABNPHONMCEP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBF90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_CCKCMKHKOAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_CCKCMKHKOAN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tracker = ::TransformVersionTracker* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tracker { static constexpr ::std::uintptr_t rva = 0xEBF9D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tracker"; using Fn = Fn_get_Tracker; };
    ::TransformVersionTracker* get_Tracker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_CCKCMKHKOAN_GET_TRACKER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TransformVersionTracker* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_CCKCMKHKOAN_GET_TRACKER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Tracker = ::System::Void (*)(void*, ::TransformVersionTracker*, const ::MethodInfo*);
    struct Hook_set_Tracker { static constexpr ::std::uintptr_t rva = 0xEBF9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Tracker"; using Fn = Fn_set_Tracker; };
    ::System::Void set_Tracker(::TransformVersionTracker* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_CCKCMKHKOAN_SET_TRACKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TransformVersionTracker*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_CCKCMKHKOAN_SET_TRACKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xEBF82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_CCKCMKHKOAN_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCYRENEMIRRORCONTROL_CCKCMKHKOAN_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCyreneMirrorControl__CCKCMKHKOAN) == 0x20, "MonoEffectPluginCyreneMirrorControl__CCKCMKHKOAN size mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl__CCKCMKHKOAN, m_Tracker_k_u_BackingField) == 0x10, "MonoEffectPluginCyreneMirrorControl__CCKCMKHKOAN.m_Tracker_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEffectPluginCyreneMirrorControl__CCKCMKHKOAN, ABNPHONMCEP) == 0x18, "MonoEffectPluginCyreneMirrorControl__CCKCMKHKOAN.ABNPHONMCEP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
