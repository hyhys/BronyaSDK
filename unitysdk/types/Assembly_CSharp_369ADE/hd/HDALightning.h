#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_HDALIGHTNING_CTOR_OFFSET UNITYSDK_OFFSET(0xE6BCA30)
#define RPG_CLIENT_HDALIGHTNING_AWAKE_OFFSET UNITYSDK_OFFSET(0xE6BC610)
#define RPG_CLIENT_HDALIGHTNING_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE6BC6E0)
#define RPG_CLIENT_HDALIGHTNING_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE6BC770)
#define RPG_CLIENT_HDALIGHTNING_LATETICK_OFFSET UNITYSDK_OFFSET(0xE6BC800)

namespace RPG::Client {
namespace offsets {
struct HDALightning_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73799u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainColor = 0x18u;
    static constexpr ::std::size_t kField_BloomColor = 0x28u;
    static constexpr ::std::size_t kField_BloomIntensity = 0x38u;
    static constexpr ::std::size_t kField_UseDissolve = 0x3Cu;
    static constexpr ::std::size_t kField_DissolveValue = 0x40u;
    static constexpr ::std::size_t kField_Show = 0x44u;
    static constexpr ::std::size_t kField_IMOHCDHKBAJ = 0x48u;
    static constexpr ::std::size_t kField_NIJFGCPDBIC = 0x50u;
    static constexpr ::std::size_t kField_CCLHPIFFMCP = 0x51u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6BCA30u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE6BC610u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE6BC6E0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE6BC770u;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xE6BC800u;
    static constexpr int kSlot_LateTick = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDALightning_TypeDefinitionIndex = 73799u;
#pragma pack(push, 1)
class HDALightning : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Color MainColor; // 0x18
    ::UnityEngine::Color BloomColor; // 0x28
    ::System::Single BloomIntensity; // 0x38
    ::System::Boolean UseDissolve; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single DissolveValue; // 0x40
    ::System::Boolean Show; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::UnityEngine::Material* IMOHCDHKBAJ; // 0x48
    ::System::Boolean NIJFGCPDBIC; // 0x50
    ::System::Boolean CCLHPIFFMCP; // 0x51
    ::std::uint8_t _tail_pad_0x52[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6BCA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HDALIGHTNING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HDALIGHTNING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE6BC610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HDALIGHTNING_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HDALIGHTNING_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE6BC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HDALIGHTNING_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HDALIGHTNING_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE6BC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HDALIGHTNING_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HDALIGHTNING_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xE6BC800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HDALIGHTNING_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HDALIGHTNING_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDALightning) == 0x58, "HDALightning size mismatch");
static_assert(offsetof(HDALightning, MainColor) == 0x18, "HDALightning.MainColor offset mismatch");
static_assert(offsetof(HDALightning, BloomColor) == 0x28, "HDALightning.BloomColor offset mismatch");
static_assert(offsetof(HDALightning, BloomIntensity) == 0x38, "HDALightning.BloomIntensity offset mismatch");
static_assert(offsetof(HDALightning, UseDissolve) == 0x3C, "HDALightning.UseDissolve offset mismatch");
static_assert(offsetof(HDALightning, DissolveValue) == 0x40, "HDALightning.DissolveValue offset mismatch");
static_assert(offsetof(HDALightning, Show) == 0x44, "HDALightning.Show offset mismatch");
static_assert(offsetof(HDALightning, IMOHCDHKBAJ) == 0x48, "HDALightning.IMOHCDHKBAJ offset mismatch");
static_assert(offsetof(HDALightning, NIJFGCPDBIC) == 0x50, "HDALightning.NIJFGCPDBIC offset mismatch");
static_assert(offsetof(HDALightning, CCLHPIFFMCP) == 0x51, "HDALightning.CCLHPIFFMCP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
