#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KEHHGINHEDO_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F1860)
#define KEHHGINHEDO_PEAOIBKBPDO_OFFSET UNITYSDK_OFFSET(0xC2F18B0)
#define KEHHGINHEDO_KDLOAOCCMHH_OFFSET UNITYSDK_OFFSET(0xC2F19A0)
#define KEHHGINHEDO_MDNEACBIHEP_OFFSET UNITYSDK_OFFSET(0xC2F1B40)
#define KEHHGINHEDO_DGNLBCEKBGH_OFFSET UNITYSDK_OFFSET(0xC2F1BD0)
#define KEHHGINHEDO_HGHFKLCGJLP_OFFSET UNITYSDK_OFFSET(0xC2F1D50)
#define KEHHGINHEDO_EHBBMDMLBLF_OFFSET UNITYSDK_OFFSET(0xC2F1DB0)
#define KEHHGINHEDO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2F1EA0)
#define KEHHGINHEDO_IIOIMDJJEDG_OFFSET UNITYSDK_OFFSET(0xC2F1EF0)

namespace offsets {
struct KEHHGINHEDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79022u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOAPMDFLPL = 0x10u;
    static constexpr ::std::size_t kField_AFLGDFPEMNP = 0x18u;
    static constexpr ::std::size_t kField_LDKANGOFJMG = 0x1Cu;
    static constexpr ::std::size_t kField_AHIGEEDCHEM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F1860u;
    static constexpr ::std::uintptr_t kRva_PEAOIBKBPDO = 0xC2F18B0u;
    static constexpr ::std::uintptr_t kRva_KDLOAOCCMHH = 0xC2F19A0u;
    static constexpr ::std::uintptr_t kRva_MDNEACBIHEP = 0xC2F1B40u;
    static constexpr ::std::uintptr_t kRva_DGNLBCEKBGH = 0xC2F1BD0u;
    static constexpr ::std::uintptr_t kRva_HGHFKLCGJLP = 0xC2F1D50u;
    static constexpr ::std::uintptr_t kRva_EHBBMDMLBLF = 0xC2F1DB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2F1EA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_IIOIMDJJEDG = 0xC2F1EF0u;
    static constexpr int kSlot_IIOIMDJJEDG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEHHGINHEDO_TypeDefinitionIndex = 79022u;
#pragma pack(push, 1)
class KEHHGINHEDO : public ::Il2CppObject {
public:
    ::System::Action* LIOAPMDFLPL; // 0x10
    ::System::Boolean AFLGDFPEMNP; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 LDKANGOFJMG; // 0x1C
    ::System::Int32 AHIGEEDCHEM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveCLTriggerRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHHGINHEDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHHGINHEDO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEAOIBKBPDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEAOIBKBPDO { static constexpr ::std::uintptr_t rva = 0xC2F18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEAOIBKBPDO"; using Fn = Fn_PEAOIBKBPDO; };
    ::System::Void PEAOIBKBPDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHHGINHEDO_PEAOIBKBPDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHHGINHEDO_PEAOIBKBPDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDLOAOCCMHH = ::RPG::GameCore::EventManager* (*)(void*, const ::MethodInfo*);
    struct Hook_KDLOAOCCMHH { static constexpr ::std::uintptr_t rva = 0xC2F19A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDLOAOCCMHH"; using Fn = Fn_KDLOAOCCMHH; };
    ::RPG::GameCore::EventManager* KDLOAOCCMHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHHGINHEDO_KDLOAOCCMHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHHGINHEDO_KDLOAOCCMHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDNEACBIHEP = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_MDNEACBIHEP { static constexpr ::std::uintptr_t rva = 0xC2F1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDNEACBIHEP"; using Fn = Fn_MDNEACBIHEP; };
    ::System::Void MDNEACBIHEP(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHHGINHEDO_MDNEACBIHEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHHGINHEDO_MDNEACBIHEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGNLBCEKBGH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DGNLBCEKBGH { static constexpr ::std::uintptr_t rva = 0xC2F1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGNLBCEKBGH"; using Fn = Fn_DGNLBCEKBGH; };
    ::System::Void DGNLBCEKBGH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHHGINHEDO_DGNLBCEKBGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHHGINHEDO_DGNLBCEKBGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGHFKLCGJLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGHFKLCGJLP { static constexpr ::std::uintptr_t rva = 0xC2F1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGHFKLCGJLP"; using Fn = Fn_HGHFKLCGJLP; };
    ::System::Void HGHFKLCGJLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHHGINHEDO_HGHFKLCGJLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHHGINHEDO_HGHFKLCGJLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHBBMDMLBLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHBBMDMLBLF { static constexpr ::std::uintptr_t rva = 0xC2F1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHBBMDMLBLF"; using Fn = Fn_EHBBMDMLBLF; };
    ::System::Void EHBBMDMLBLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHHGINHEDO_EHBBMDMLBLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHHGINHEDO_EHBBMDMLBLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2F1EA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHHGINHEDO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHHGINHEDO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IIOIMDJJEDG = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_IIOIMDJJEDG { static constexpr ::std::uintptr_t rva = 0xC2F1EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IIOIMDJJEDG"; using Fn = Fn_IIOIMDJJEDG; };
    ::System::Void IIOIMDJJEDG(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHHGINHEDO_IIOIMDJJEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHHGINHEDO_IIOIMDJJEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IIOIMDJJEDG(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEHHGINHEDO) == 0x28, "KEHHGINHEDO size mismatch");
static_assert(offsetof(KEHHGINHEDO, LIOAPMDFLPL) == 0x10, "KEHHGINHEDO.LIOAPMDFLPL offset mismatch");
static_assert(offsetof(KEHHGINHEDO, AFLGDFPEMNP) == 0x18, "KEHHGINHEDO.AFLGDFPEMNP offset mismatch");
static_assert(offsetof(KEHHGINHEDO, LDKANGOFJMG) == 0x1C, "KEHHGINHEDO.LDKANGOFJMG offset mismatch");
static_assert(offsetof(KEHHGINHEDO, AHIGEEDCHEM) == 0x20, "KEHHGINHEDO.AHIGEEDCHEM offset mismatch");
UNITYSDK_DIAG_POP
