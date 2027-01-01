#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_CTOR_OFFSET UNITYSDK_OFFSET(0xEC14830)
#define RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC14960)
#define RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_AJAKNGPDHEN_OFFSET UNITYSDK_OFFSET(0xEC14180)
#define RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_RESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC14350)
#define RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_DISPOSEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEC14680)
#define RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_DMLLFLFEOGJ_OFFSET UNITYSDK_OFFSET(0xEC14440)
#define RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_JNOJIEJEHAO_OFFSET UNITYSDK_OFFSET(0xEC146C0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginTilingByTargetID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73302u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RendererList = 0x28u;
    static constexpr ::std::size_t kField_TilingOffsetDataList = 0x30u;
    static constexpr ::std::size_t kField_DefaultTiling = 0x38u;
    static constexpr ::std::size_t kField_DefaultOffset = 0x40u;
    static constexpr ::std::uint32_t kStatic_LFDEADJEJPD = 0x6E640u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC14830u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC14960u;
    static constexpr ::std::uintptr_t kRva_AJAKNGPDHEN = 0xEC14180u;
    static constexpr ::std::uintptr_t kRva_ResetPlugin = 0xEC14350u;
    static constexpr int kSlot_ResetPlugin = 10;
    static constexpr ::std::uintptr_t kRva_DisposePlugin = 0xEC14680u;
    static constexpr int kSlot_DisposePlugin = 11;
    static constexpr ::std::uintptr_t kRva_DMLLFLFEOGJ = 0xEC14440u;
    static constexpr ::std::uintptr_t kRva_JNOJIEJEHAO = 0xEC146C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginTilingByTargetID_TypeDefinitionIndex = 73302u;
#pragma pack(push, 1)
class MonoEffectPluginTilingByTargetID : public ::RPG::Client::MonoEffectPluginBase {
public:
    using RendererData = ::RPG::Client::MonoEffectPluginTilingByTargetID__RendererData;
    using TilingOffsetData = ::RPG::Client::MonoEffectPluginTilingByTargetID__TilingOffsetData;
    ::Il2CppList<::RPG::Client::MonoEffectPluginTilingByTargetID__RendererData>* RendererList; // 0x28
    ::Il2CppList<::RPG::Client::MonoEffectPluginTilingByTargetID__TilingOffsetData>* TilingOffsetDataList; // 0x30
    ::UnityEngine::Vector2 DefaultTiling; // 0x38
    ::UnityEngine::Vector2 DefaultOffset; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::Int32>** StaticGet_LFDEADJEJPD() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginTilingByTargetID_TypeDefinitionIndex, 0x6E640u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC14830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC14960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AJAKNGPDHEN = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AJAKNGPDHEN { static constexpr ::std::uintptr_t rva = 0xEC14180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJAKNGPDHEN"; using Fn = Fn_AJAKNGPDHEN; };
    static ::System::Int32 AJAKNGPDHEN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_AJAKNGPDHEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_AJAKNGPDHEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPlugin { static constexpr ::std::uintptr_t rva = 0xEC14350u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ResetPlugin"; using Fn = Fn_ResetPlugin; };
    ::System::Void ResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_RESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_RESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposePlugin { static constexpr ::std::uintptr_t rva = 0xEC14680u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposePlugin"; using Fn = Fn_DisposePlugin; };
    ::System::Void DisposePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_DISPOSEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_DISPOSEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisposePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DMLLFLFEOGJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DMLLFLFEOGJ { static constexpr ::std::uintptr_t rva = 0xEC14440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMLLFLFEOGJ"; using Fn = Fn_DMLLFLFEOGJ; };
    ::System::Void DMLLFLFEOGJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_DMLLFLFEOGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_DMLLFLFEOGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNOJIEJEHAO = ::UnityEngine::Vector4 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JNOJIEJEHAO { static constexpr ::std::uintptr_t rva = 0xEC146C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNOJIEJEHAO"; using Fn = Fn_JNOJIEJEHAO; };
    ::UnityEngine::Vector4 JNOJIEJEHAO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_JNOJIEJEHAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTILINGBYTARGETID_JNOJIEJEHAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginTilingByTargetID) == 0x48, "MonoEffectPluginTilingByTargetID size mismatch");
static_assert(offsetof(MonoEffectPluginTilingByTargetID, RendererList) == 0x28, "MonoEffectPluginTilingByTargetID.RendererList offset mismatch");
static_assert(offsetof(MonoEffectPluginTilingByTargetID, TilingOffsetDataList) == 0x30, "MonoEffectPluginTilingByTargetID.TilingOffsetDataList offset mismatch");
static_assert(offsetof(MonoEffectPluginTilingByTargetID, DefaultTiling) == 0x38, "MonoEffectPluginTilingByTargetID.DefaultTiling offset mismatch");
static_assert(offsetof(MonoEffectPluginTilingByTargetID, DefaultOffset) == 0x40, "MonoEffectPluginTilingByTargetID.DefaultOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
