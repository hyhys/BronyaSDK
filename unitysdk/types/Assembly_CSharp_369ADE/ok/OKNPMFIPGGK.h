#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define OKNPMFIPGGK_CTOR_OFFSET UNITYSDK_OFFSET(0xCFE6A50)
#define OKNPMFIPGGK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCFE6050)
#define OKNPMFIPGGK_HBOHKIPCHHE_OFFSET UNITYSDK_OFFSET(0xCFE6440)
#define OKNPMFIPGGK_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xCFE63D0)

namespace offsets {
struct OKNPMFIPGGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73555u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGBEABCKMJG = 0x18u;
    static constexpr ::std::size_t kField_EFLJDLDCFPM = 0x20u;
    static constexpr ::std::size_t kField_NMJJJIMHKOG = 0x24u;
    static constexpr ::std::size_t kField_FGFAKKLGAPD = 0x28u;
    static constexpr ::std::size_t kField_NEGLJGAODBN = 0x2Cu;
    static constexpr ::std::size_t kField_HHLGLKKIEBD = 0x30u;
    static constexpr ::std::size_t kField_PPMKCDLJGJM = 0x34u;
    static constexpr ::std::size_t kField_LDCBNKNFILD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFE6A50u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCFE6050u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_HBOHKIPCHHE = 0xCFE6440u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xCFE63D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKNPMFIPGGK_TypeDefinitionIndex = 73555u;
#pragma pack(push, 1)
class OKNPMFIPGGK : public ::RPG::Client::BehaviorBase {
public:
    ::UnityEngine::Light* BGBEABCKMJG; // 0x18
    ::System::Single EFLJDLDCFPM; // 0x20
    ::System::Int32 NMJJJIMHKOG; // 0x24
    ::System::Single FGFAKKLGAPD; // 0x28
    ::System::Single NEGLJGAODBN; // 0x2C
    ::System::Single HHLGLKKIEBD; // 0x30
    ::System::Single PPMKCDLJGJM; // 0x34
    ::System::Int32 LDCBNKNFILD; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFE6A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNPMFIPGGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNPMFIPGGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCFE6050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNPMFIPGGK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNPMFIPGGK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HBOHKIPCHHE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBOHKIPCHHE { static constexpr ::std::uintptr_t rva = 0xCFE6440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOHKIPCHHE"; using Fn = Fn_HBOHKIPCHHE; };
    ::System::Void HBOHKIPCHHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNPMFIPGGK_HBOHKIPCHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNPMFIPGGK_HBOHKIPCHHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoLightRandomCoontrol* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xCFE63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoLightRandomCoontrol* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKNPMFIPGGK_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoLightRandomCoontrol* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKNPMFIPGGK_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKNPMFIPGGK) == 0x40, "OKNPMFIPGGK size mismatch");
static_assert(offsetof(OKNPMFIPGGK, BGBEABCKMJG) == 0x18, "OKNPMFIPGGK.BGBEABCKMJG offset mismatch");
static_assert(offsetof(OKNPMFIPGGK, EFLJDLDCFPM) == 0x20, "OKNPMFIPGGK.EFLJDLDCFPM offset mismatch");
static_assert(offsetof(OKNPMFIPGGK, NMJJJIMHKOG) == 0x24, "OKNPMFIPGGK.NMJJJIMHKOG offset mismatch");
static_assert(offsetof(OKNPMFIPGGK, FGFAKKLGAPD) == 0x28, "OKNPMFIPGGK.FGFAKKLGAPD offset mismatch");
static_assert(offsetof(OKNPMFIPGGK, NEGLJGAODBN) == 0x2C, "OKNPMFIPGGK.NEGLJGAODBN offset mismatch");
static_assert(offsetof(OKNPMFIPGGK, HHLGLKKIEBD) == 0x30, "OKNPMFIPGGK.HHLGLKKIEBD offset mismatch");
static_assert(offsetof(OKNPMFIPGGK, PPMKCDLJGJM) == 0x34, "OKNPMFIPGGK.PPMKCDLJGJM offset mismatch");
static_assert(offsetof(OKNPMFIPGGK, LDCBNKNFILD) == 0x38, "OKNPMFIPGGK.LDCBNKNFILD offset mismatch");
UNITYSDK_DIAG_POP
