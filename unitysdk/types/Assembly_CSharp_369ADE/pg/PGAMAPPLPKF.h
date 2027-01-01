#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define PGAMAPPLPKF_CTOR_OFFSET UNITYSDK_OFFSET(0xD351100)
#define PGAMAPPLPKF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD350840)
#define PGAMAPPLPKF_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0xD3508B0)
#define PGAMAPPLPKF_CJIFNBGABEF_OFFSET UNITYSDK_OFFSET(0xD350940)
#define PGAMAPPLPKF_PGJDCHNGHNK_OFFSET UNITYSDK_OFFSET(0xD3509A0)
#define PGAMAPPLPKF_EEEAKGNDPDO_OFFSET UNITYSDK_OFFSET(0xD350C60)
#define PGAMAPPLPKF_LLGMBGIFKNH_OFFSET UNITYSDK_OFFSET(0xD350F20)
#define PGAMAPPLPKF_GET_CURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xD3510E0)
#define PGAMAPPLPKF_SET_CURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xD3510F0)
#define PGAMAPPLPKF_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xD350EB0)

namespace offsets {
struct PGAMAPPLPKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73056u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIPFGHCFNCD = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentValue_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD351100u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD350840u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0xD3508B0u;
    static constexpr ::std::uintptr_t kRva_CJIFNBGABEF = 0xD350940u;
    static constexpr ::std::uintptr_t kRva_PGJDCHNGHNK = 0xD3509A0u;
    static constexpr ::std::uintptr_t kRva_EEEAKGNDPDO = 0xD350C60u;
    static constexpr ::std::uintptr_t kRva_LLGMBGIFKNH = 0xD350F20u;
    static constexpr ::std::uintptr_t kRva_get_CurrentValue = 0xD3510E0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentValue = 0xD3510F0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xD350EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGAMAPPLPKF_TypeDefinitionIndex = 73056u;
#pragma pack(push, 1)
class PGAMAPPLPKF : public ::RPG::Client::BehaviorBase {
public:
    ::Il2CppList<::System::Int32>* FIPFGHCFNCD; // 0x18
    ::System::Int32 m_CurrentValue_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD351100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAMAPPLPKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAMAPPLPKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD350840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAMAPPLPKF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAMAPPLPKF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0xD3508B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAMAPPLPKF_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAMAPPLPKF_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJIFNBGABEF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CJIFNBGABEF { static constexpr ::std::uintptr_t rva = 0xD350940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJIFNBGABEF"; using Fn = Fn_CJIFNBGABEF; };
    ::System::Void CJIFNBGABEF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAMAPPLPKF_CJIFNBGABEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAMAPPLPKF_CJIFNBGABEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGJDCHNGHNK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PGJDCHNGHNK { static constexpr ::std::uintptr_t rva = 0xD3509A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGJDCHNGHNK"; using Fn = Fn_PGJDCHNGHNK; };
    ::System::Void PGJDCHNGHNK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAMAPPLPKF_PGJDCHNGHNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAMAPPLPKF_PGJDCHNGHNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEEAKGNDPDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEEAKGNDPDO { static constexpr ::std::uintptr_t rva = 0xD350C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEEAKGNDPDO"; using Fn = Fn_EEEAKGNDPDO; };
    ::System::Void EEEAKGNDPDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAMAPPLPKF_EEEAKGNDPDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAMAPPLPKF_EEEAKGNDPDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLGMBGIFKNH = ::System::Void (*)(void*, ::RPG::Client::MonoEffectPluginNumber__RendererDigitData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LLGMBGIFKNH { static constexpr ::std::uintptr_t rva = 0xD350F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLGMBGIFKNH"; using Fn = Fn_LLGMBGIFKNH; };
    ::System::Void LLGMBGIFKNH(::RPG::Client::MonoEffectPluginNumber__RendererDigitData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAMAPPLPKF_LLGMBGIFKNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffectPluginNumber__RendererDigitData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAMAPPLPKF_LLGMBGIFKNH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurrentValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentValue { static constexpr ::std::uintptr_t rva = 0xD3510E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentValue"; using Fn = Fn_get_CurrentValue; };
    ::System::Int32 get_CurrentValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAMAPPLPKF_GET_CURRENTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAMAPPLPKF_GET_CURRENTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentValue { static constexpr ::std::uintptr_t rva = 0xD3510F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentValue"; using Fn = Fn_set_CurrentValue; };
    ::System::Void set_CurrentValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAMAPPLPKF_SET_CURRENTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAMAPPLPKF_SET_CURRENTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginNumber* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xD350EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginNumber* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGAMAPPLPKF_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginNumber* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGAMAPPLPKF_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGAMAPPLPKF) == 0x28, "PGAMAPPLPKF size mismatch");
static_assert(offsetof(PGAMAPPLPKF, FIPFGHCFNCD) == 0x18, "PGAMAPPLPKF.FIPFGHCFNCD offset mismatch");
static_assert(offsetof(PGAMAPPLPKF, m_CurrentValue_k_u_BackingField) == 0x20, "PGAMAPPLPKF.m_CurrentValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
