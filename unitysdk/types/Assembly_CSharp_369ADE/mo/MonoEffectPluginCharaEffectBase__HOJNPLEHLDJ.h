#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_HOJNPLEHLDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xEBD1970)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_HOJNPLEHLDJ_OKHJEBHJFAB_OFFSET UNITYSDK_OFFSET(0xEBD6490)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_HOJNPLEHLDJ_IGPKOJNJDLL_OFFSET UNITYSDK_OFFSET(0xEBD6630)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_HOJNPLEHLDJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEBD6700)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73113u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNMOOKIKPLF = 0x10u;
    static constexpr ::std::size_t kField_DMNJNFCPGHM = 0x18u;
    static constexpr ::std::size_t kField_HPLODFKEHED = 0x20u;
    static constexpr ::std::size_t kField_DLHNEGPIONF = 0x28u;
    static constexpr ::std::size_t kField_OBINDGFMHIH = 0x30u;
    static constexpr ::std::size_t kField_OAKGHGGKALA = 0x38u;
    static constexpr ::std::size_t kField_KJJNDIDPEMH = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBD1970u;
    static constexpr ::std::uintptr_t kRva_OKHJEBHJFAB = 0xEBD6490u;
    static constexpr ::std::uintptr_t kRva_IGPKOJNJDLL = 0xEBD6630u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEBD6700u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ_TypeDefinitionIndex = 73113u;
#pragma pack(push, 1)
class MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Material*>* CNMOOKIKPLF; // 0x10
    ::Il2CppArray<::System::UInt32>* DMNJNFCPGHM; // 0x18
    ::Il2CppList<::UnityEngine::Material*>* HPLODFKEHED; // 0x20
    ::RPG::GameCore::CharacterReplaceMaterialRender* DLHNEGPIONF; // 0x28
    ::UnityEngine::MaterialPropertyBlock* OBINDGFMHIH; // 0x30
    ::System::String* OAKGHGGKALA; // 0x38
    ::System::UInt32 KJJNDIDPEMH; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBD1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_HOJNPLEHLDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_HOJNPLEHLDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKHJEBHJFAB = ::UnityEngine::Material* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OKHJEBHJFAB { static constexpr ::std::uintptr_t rva = 0xEBD6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKHJEBHJFAB"; using Fn = Fn_OKHJEBHJFAB; };
    ::UnityEngine::Material* OKHJEBHJFAB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_HOJNPLEHLDJ_OKHJEBHJFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_HOJNPLEHLDJ_OKHJEBHJFAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGPKOJNJDLL = ::UnityEngine::Material* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IGPKOJNJDLL { static constexpr ::std::uintptr_t rva = 0xEBD6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGPKOJNJDLL"; using Fn = Fn_IGPKOJNJDLL; };
    ::UnityEngine::Material* IGPKOJNJDLL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_HOJNPLEHLDJ_IGPKOJNJDLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_HOJNPLEHLDJ_IGPKOJNJDLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEBD6700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_HOJNPLEHLDJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_HOJNPLEHLDJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ) == 0x48, "MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ size mismatch");
static_assert(offsetof(MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ, CNMOOKIKPLF) == 0x10, "MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ.CNMOOKIKPLF offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ, DMNJNFCPGHM) == 0x18, "MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ.DMNJNFCPGHM offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ, HPLODFKEHED) == 0x20, "MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ.HPLODFKEHED offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ, DLHNEGPIONF) == 0x28, "MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ.DLHNEGPIONF offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ, OBINDGFMHIH) == 0x30, "MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ.OBINDGFMHIH offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ, OAKGHGGKALA) == 0x38, "MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ.OAKGHGGKALA offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ, KJJNDIDPEMH) == 0x40, "MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ.KJJNDIDPEMH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
