#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define MIFJJJALKMO_CTOR_OFFSET UNITYSDK_OFFSET(0xC9960E0)
#define MIFJJJALKMO_CCTOR_OFFSET UNITYSDK_OFFSET(0xC9960F0)
#define MIFJJJALKMO_DHIHLEBCALM_OFFSET UNITYSDK_OFFSET(0xC9957A0)
#define MIFJJJALKMO_KJMDJMBNCPE_OFFSET UNITYSDK_OFFSET(0xC995D90)
#define MIFJJJALKMO_LBNGJOAEOCN_OFFSET UNITYSDK_OFFSET(0xC995930)
#define MIFJJJALKMO_DKLIJOFDJCK_OFFSET UNITYSDK_OFFSET(0xC995E50)
#define MIFJJJALKMO_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC995DE0)

namespace offsets {
struct MIFJJJALKMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73075u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FADILKPGCEM = 0x18u;
    static constexpr ::std::uint32_t kStatic_MBIJMCFCHEI = 0x78810u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9960E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC9960F0u;
    static constexpr ::std::uintptr_t kRva_DHIHLEBCALM = 0xC9957A0u;
    static constexpr ::std::uintptr_t kRva_KJMDJMBNCPE = 0xC995D90u;
    static constexpr ::std::uintptr_t kRva_LBNGJOAEOCN = 0xC995930u;
    static constexpr ::std::uintptr_t kRva_DKLIJOFDJCK = 0xC995E50u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC995DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIFJJJALKMO_TypeDefinitionIndex = 73075u;
#pragma pack(push, 1)
class MIFJJJALKMO : public ::RPG::Client::BehaviorBase {
public:
    ::System::String* FADILKPGCEM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_MBIJMCFCHEI() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MIFJJJALKMO_TypeDefinitionIndex, 0x78810u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9960E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIFJJJALKMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIFJJJALKMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC9960F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIFJJJALKMO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIFJJJALKMO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DHIHLEBCALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHIHLEBCALM { static constexpr ::std::uintptr_t rva = 0xC9957A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHIHLEBCALM"; using Fn = Fn_DHIHLEBCALM; };
    ::System::Void DHIHLEBCALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIFJJJALKMO_DHIHLEBCALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIFJJJALKMO_DHIHLEBCALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJMDJMBNCPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJMDJMBNCPE { static constexpr ::std::uintptr_t rva = 0xC995D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMDJMBNCPE"; using Fn = Fn_KJMDJMBNCPE; };
    ::System::Void KJMDJMBNCPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIFJJJALKMO_KJMDJMBNCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIFJJJALKMO_KJMDJMBNCPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBNGJOAEOCN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LBNGJOAEOCN { static constexpr ::std::uintptr_t rva = 0xC995930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBNGJOAEOCN"; using Fn = Fn_LBNGJOAEOCN; };
    ::System::String* LBNGJOAEOCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIFJJJALKMO_LBNGJOAEOCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIFJJJALKMO_LBNGJOAEOCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKLIJOFDJCK = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_DKLIJOFDJCK { static constexpr ::std::uintptr_t rva = 0xC995E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKLIJOFDJCK"; using Fn = Fn_DKLIJOFDJCK; };
    ::System::Void DKLIJOFDJCK(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIFJJJALKMO_DKLIJOFDJCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIFJJJALKMO_DKLIJOFDJCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginTargetHeadIcon* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC995DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginTargetHeadIcon* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIFJJJALKMO_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginTargetHeadIcon* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIFJJJALKMO_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIFJJJALKMO) == 0x20, "MIFJJJALKMO size mismatch");
static_assert(offsetof(MIFJJJALKMO, FADILKPGCEM) == 0x18, "MIFJJJALKMO.FADILKPGCEM offset mismatch");
UNITYSDK_DIAG_POP
