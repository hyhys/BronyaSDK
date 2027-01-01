#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOEFFECTPLUGINTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC15A90)
#define RPG_CLIENT_MONOEFFECTPLUGINTRANSFORM_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEC150B0)
#define RPG_CLIENT_MONOEFFECTPLUGINTRANSFORM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC159F0)
#define RPG_CLIENT_MONOEFFECTPLUGINTRANSFORM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEC15110)
#define RPG_CLIENT_MONOEFFECTPLUGINTRANSFORM_JAMNHDBMOPC_OFFSET UNITYSDK_OFFSET(0xEC15400)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73306u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDJOGGDMCIO = 0x18u;
    static constexpr ::std::size_t kField_KBFFMAPGMOA = 0x20u;
    static constexpr ::std::size_t kField_CJCBDMPLDIE = 0x28u;
    static constexpr ::std::size_t kField_GMBHEONGNFC = 0x30u;
    static constexpr ::std::size_t kField_EDANMGLAIBN = 0x34u;
    static constexpr ::std::size_t kField_ELACKDGPNBA = 0x38u;
    static constexpr ::std::size_t kField_NKNHKBMHHKO = 0x3Cu;
    static constexpr ::std::size_t kField_NELMGHMDNNN = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC15A90u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xEC150B0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC159F0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xEC15110u;
    static constexpr ::std::uintptr_t kRva_JAMNHDBMOPC = 0xEC15400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginTransform_TypeDefinitionIndex = 73306u;
#pragma pack(push, 1)
class MonoEffectPluginTransform : public ::UnityEngine::MonoBehaviour {
public:
    using EPILKIHAKMA = ::RPG::Client::MonoEffectPluginTransform__EPILKIHAKMA;
    ::System::Boolean HDJOGGDMCIO; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppList<::UnityEngine::ParticleSystem*>* KBFFMAPGMOA; // 0x20
    ::Il2CppList<::RPG::Client::MonoEffectPluginTransform__EPILKIHAKMA>* CJCBDMPLDIE; // 0x28
    ::System::Int32 GMBHEONGNFC; // 0x30
    ::System::Int32 EDANMGLAIBN; // 0x34
    ::System::Int32 ELACKDGPNBA; // 0x38
    ::System::Int32 NKNHKBMHHKO; // 0x3C
    ::System::Int32 NELMGHMDNNN; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC15A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xEC150B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTRANSFORM_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTRANSFORM_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC159F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTRANSFORM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTRANSFORM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xEC15110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTRANSFORM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTRANSFORM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAMNHDBMOPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAMNHDBMOPC { static constexpr ::std::uintptr_t rva = 0xEC15400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAMNHDBMOPC"; using Fn = Fn_JAMNHDBMOPC; };
    ::System::Void JAMNHDBMOPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINTRANSFORM_JAMNHDBMOPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINTRANSFORM_JAMNHDBMOPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginTransform) == 0x48, "MonoEffectPluginTransform size mismatch");
static_assert(offsetof(MonoEffectPluginTransform, HDJOGGDMCIO) == 0x18, "MonoEffectPluginTransform.HDJOGGDMCIO offset mismatch");
static_assert(offsetof(MonoEffectPluginTransform, KBFFMAPGMOA) == 0x20, "MonoEffectPluginTransform.KBFFMAPGMOA offset mismatch");
static_assert(offsetof(MonoEffectPluginTransform, CJCBDMPLDIE) == 0x28, "MonoEffectPluginTransform.CJCBDMPLDIE offset mismatch");
static_assert(offsetof(MonoEffectPluginTransform, GMBHEONGNFC) == 0x30, "MonoEffectPluginTransform.GMBHEONGNFC offset mismatch");
static_assert(offsetof(MonoEffectPluginTransform, EDANMGLAIBN) == 0x34, "MonoEffectPluginTransform.EDANMGLAIBN offset mismatch");
static_assert(offsetof(MonoEffectPluginTransform, ELACKDGPNBA) == 0x38, "MonoEffectPluginTransform.ELACKDGPNBA offset mismatch");
static_assert(offsetof(MonoEffectPluginTransform, NKNHKBMHHKO) == 0x3C, "MonoEffectPluginTransform.NKNHKBMHHKO offset mismatch");
static_assert(offsetof(MonoEffectPluginTransform, NELMGHMDNNN) == 0x40, "MonoEffectPluginTransform.NELMGHMDNNN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
