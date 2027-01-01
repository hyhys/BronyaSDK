#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define KJEDLCJFCOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D94A0)
#define KJEDLCJFCOJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC3D8250)
#define KJEDLCJFCOJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3D82C0)
#define KJEDLCJFCOJ_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0xC3D8330)
#define KJEDLCJFCOJ_FBDJOABNKOO_OFFSET UNITYSDK_OFFSET(0xC3D8E70)
#define KJEDLCJFCOJ_JKCFKACJKJO_OFFSET UNITYSDK_OFFSET(0xC3D8F80)
#define KJEDLCJFCOJ_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0xC3D8FF0)
#define KJEDLCJFCOJ_NPAPLJMOKNF_OFFSET UNITYSDK_OFFSET(0xC3D9130)
#define KJEDLCJFCOJ_CFIKMAIEBHO_OFFSET UNITYSDK_OFFSET(0xC3D9200)
#define KJEDLCJFCOJ_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC3D8E20)

namespace offsets {
struct KJEDLCJFCOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73053u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKHPIIPIHNL = 0x18u;
    static constexpr ::std::size_t kField_KJECKLAEOIA = 0x20u;
    static constexpr ::std::size_t kField_DLNODFHBLMD = 0x28u;
    static constexpr ::std::size_t kField_NELNMBMIEBL = 0x38u;
    static constexpr ::std::size_t kField_KMIFMAALFKE = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3D94A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC3D8250u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3D82C0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0xC3D8330u;
    static constexpr ::std::uintptr_t kRva_FBDJOABNKOO = 0xC3D8E70u;
    static constexpr ::std::uintptr_t kRva_JKCFKACJKJO = 0xC3D8F80u;
    static constexpr ::std::uintptr_t kRva_POPNLPIAOCM = 0xC3D8FF0u;
    static constexpr ::std::uintptr_t kRva_NPAPLJMOKNF = 0xC3D9130u;
    static constexpr ::std::uintptr_t kRva_CFIKMAIEBHO = 0xC3D9200u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC3D8E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJEDLCJFCOJ_TypeDefinitionIndex = 73053u;
#pragma pack(push, 1)
class KJEDLCJFCOJ : public ::RPG::Client::BehaviorBase {
public:
    ::UnityEngine::Transform* DKHPIIPIHNL; // 0x18
    ::UnityEngine::Transform* KJECKLAEOIA; // 0x20
    ::UnityEngine::Vector4 DLNODFHBLMD; // 0x28
    ::System::Boolean NELNMBMIEBL; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::UnityEngine::Vector4 KMIFMAALFKE; // 0x3C
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3D94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEDLCJFCOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEDLCJFCOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC3D8250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEDLCJFCOJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEDLCJFCOJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3D82C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEDLCJFCOJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEDLCJFCOJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0xC3D8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEDLCJFCOJ_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEDLCJFCOJ_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBDJOABNKOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBDJOABNKOO { static constexpr ::std::uintptr_t rva = 0xC3D8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBDJOABNKOO"; using Fn = Fn_FBDJOABNKOO; };
    ::System::Void FBDJOABNKOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEDLCJFCOJ_FBDJOABNKOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEDLCJFCOJ_FBDJOABNKOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKCFKACJKJO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JKCFKACJKJO { static constexpr ::std::uintptr_t rva = 0xC3D8F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCFKACJKJO"; using Fn = Fn_JKCFKACJKJO; };
    ::System::Void JKCFKACJKJO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEDLCJFCOJ_JKCFKACJKJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEDLCJFCOJ_JKCFKACJKJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POPNLPIAOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLPIAOCM { static constexpr ::std::uintptr_t rva = 0xC3D8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLPIAOCM"; using Fn = Fn_POPNLPIAOCM; };
    ::System::Void POPNLPIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEDLCJFCOJ_POPNLPIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEDLCJFCOJ_POPNLPIAOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAPLJMOKNF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAPLJMOKNF { static constexpr ::std::uintptr_t rva = 0xC3D9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAPLJMOKNF"; using Fn = Fn_NPAPLJMOKNF; };
    ::System::Void NPAPLJMOKNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEDLCJFCOJ_NPAPLJMOKNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEDLCJFCOJ_NPAPLJMOKNF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFIKMAIEBHO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CFIKMAIEBHO { static constexpr ::std::uintptr_t rva = 0xC3D9200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFIKMAIEBHO"; using Fn = Fn_CFIKMAIEBHO; };
    ::System::Void CFIKMAIEBHO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEDLCJFCOJ_CFIKMAIEBHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEDLCJFCOJ_CFIKMAIEBHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginMahJongItem* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC3D8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginMahJongItem* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEDLCJFCOJ_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginMahJongItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEDLCJFCOJ_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJEDLCJFCOJ) == 0x50, "KJEDLCJFCOJ size mismatch");
static_assert(offsetof(KJEDLCJFCOJ, DKHPIIPIHNL) == 0x18, "KJEDLCJFCOJ.DKHPIIPIHNL offset mismatch");
static_assert(offsetof(KJEDLCJFCOJ, KJECKLAEOIA) == 0x20, "KJEDLCJFCOJ.KJECKLAEOIA offset mismatch");
static_assert(offsetof(KJEDLCJFCOJ, DLNODFHBLMD) == 0x28, "KJEDLCJFCOJ.DLNODFHBLMD offset mismatch");
static_assert(offsetof(KJEDLCJFCOJ, NELNMBMIEBL) == 0x38, "KJEDLCJFCOJ.NELNMBMIEBL offset mismatch");
static_assert(offsetof(KJEDLCJFCOJ, KMIFMAALFKE) == 0x3C, "KJEDLCJFCOJ.KMIFMAALFKE offset mismatch");
UNITYSDK_DIAG_POP
