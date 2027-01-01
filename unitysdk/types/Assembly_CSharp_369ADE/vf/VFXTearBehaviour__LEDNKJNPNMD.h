#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/og/OGBPMPBLDNK.h"

#define RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_CTOR_OFFSET UNITYSDK_OFFSET(0xFE4C1D0)
#define RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFE4C1E0)
#define RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_HOLGGDMLIDM_OFFSET UNITYSDK_OFFSET(0xFE4C3E0)
#define RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_FCGPPFGOFPE_OFFSET UNITYSDK_OFFSET(0xFE4CE10)
#define RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_DCDJFENHLKE_OFFSET UNITYSDK_OFFSET(0xFE4D0A0)
#define RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_MAINHMKKGJH_OFFSET UNITYSDK_OFFSET(0xFE4CE60)
#define RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_NCCEKLOFKFE_OFFSET UNITYSDK_OFFSET(0xFE4D0F0)

namespace RPGTools::Timeline {
namespace offsets {
struct VFXTearBehaviour__LEDNKJNPNMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49965u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE4C1D0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFE4C1E0u;
    static constexpr ::std::uintptr_t kRva_HOLGGDMLIDM = 0xFE4C3E0u;
    static constexpr ::std::uintptr_t kRva_FCGPPFGOFPE = 0xFE4CE10u;
    static constexpr int kSlot_FCGPPFGOFPE = 5;
    static constexpr ::std::uintptr_t kRva_DCDJFENHLKE = 0xFE4D0A0u;
    static constexpr int kSlot_DCDJFENHLKE = 4;
    static constexpr ::std::uintptr_t kRva_MAINHMKKGJH = 0xFE4CE60u;
    static constexpr ::std::uintptr_t kRva_NCCEKLOFKFE = 0xFE4D0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXTearBehaviour__LEDNKJNPNMD_TypeDefinitionIndex = 49965u;
#pragma pack(push, 1)
class VFXTearBehaviour__LEDNKJNPNMD : public ::OGBPMPBLDNK {
public:
    ::RPGTools::Timeline::VFXTearClip__FaceTearConfig* IGHAHBNLIJA; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE4C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPGTools::Timeline::VFXTearClip__FaceTearConfig*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFE4C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPGTools::Timeline::VFXTearClip__FaceTearConfig* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::VFXTearClip__FaceTearConfig*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HOLGGDMLIDM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HOLGGDMLIDM { static constexpr ::std::uintptr_t rva = 0xFE4C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOLGGDMLIDM"; using Fn = Fn_HOLGGDMLIDM; };
    ::System::Boolean HOLGGDMLIDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_HOLGGDMLIDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_HOLGGDMLIDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCGPPFGOFPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCGPPFGOFPE { static constexpr ::std::uintptr_t rva = 0xFE4CE10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCGPPFGOFPE"; using Fn = Fn_FCGPPFGOFPE; };
    ::System::Void FCGPPFGOFPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_FCGPPFGOFPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_FCGPPFGOFPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FCGPPFGOFPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DCDJFENHLKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCDJFENHLKE { static constexpr ::std::uintptr_t rva = 0xFE4D0A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DCDJFENHLKE"; using Fn = Fn_DCDJFENHLKE; };
    ::System::Void DCDJFENHLKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_DCDJFENHLKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_DCDJFENHLKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCDJFENHLKE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MAINHMKKGJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAINHMKKGJH { static constexpr ::std::uintptr_t rva = 0xFE4CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAINHMKKGJH"; using Fn = Fn_MAINHMKKGJH; };
    ::System::Void MAINHMKKGJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_MAINHMKKGJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_MAINHMKKGJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCCEKLOFKFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCCEKLOFKFE { static constexpr ::std::uintptr_t rva = 0xFE4D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCCEKLOFKFE"; using Fn = Fn_NCCEKLOFKFE; };
    ::System::Void NCCEKLOFKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_NCCEKLOFKFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFXTEARBEHAVIOUR_LEDNKJNPNMD_NCCEKLOFKFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXTearBehaviour__LEDNKJNPNMD) == 0x88, "VFXTearBehaviour__LEDNKJNPNMD size mismatch");
static_assert(offsetof(VFXTearBehaviour__LEDNKJNPNMD, IGHAHBNLIJA) == 0x80, "VFXTearBehaviour__LEDNKJNPNMD.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
