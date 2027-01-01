#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/og/OGBPMPBLDNK.h"

#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KINIDNJCNKL_CTOR_OFFSET UNITYSDK_OFFSET(0xFE46260)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KINIDNJCNKL_BNDPANIKJGD_OFFSET UNITYSDK_OFFSET(0xFE48AD0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KINIDNJCNKL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFE46270)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KINIDNJCNKL_DCDJFENHLKE_OFFSET UNITYSDK_OFFSET(0xFE48AE0)
#define RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KINIDNJCNKL_FCGPPFGOFPE_OFFSET UNITYSDK_OFFSET(0xFE48B80)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct VFXOverlayCharacterBackgroundBehaviour__KINIDNJCNKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50576u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE46260u;
    static constexpr ::std::uintptr_t kRva_BNDPANIKJGD = 0xFE48AD0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFE46270u;
    static constexpr ::std::uintptr_t kRva_DCDJFENHLKE = 0xFE48AE0u;
    static constexpr int kSlot_DCDJFENHLKE = 4;
    static constexpr ::std::uintptr_t kRva_FCGPPFGOFPE = 0xFE48B80u;
    static constexpr int kSlot_FCGPPFGOFPE = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXOverlayCharacterBackgroundBehaviour__KINIDNJCNKL_TypeDefinitionIndex = 50576u;
#pragma pack(push, 1)
class VFXOverlayCharacterBackgroundBehaviour__KINIDNJCNKL : public ::OGBPMPBLDNK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE46260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KINIDNJCNKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KINIDNJCNKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNDPANIKJGD = ::RPGTools::MonoTimelineEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_BNDPANIKJGD { static constexpr ::std::uintptr_t rva = 0xFE48AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNDPANIKJGD"; using Fn = Fn_BNDPANIKJGD; };
    ::RPGTools::MonoTimelineEffect* BNDPANIKJGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KINIDNJCNKL_BNDPANIKJGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::MonoTimelineEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KINIDNJCNKL_BNDPANIKJGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundClip*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFE46270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundClip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KINIDNJCNKL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundClip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KINIDNJCNKL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCDJFENHLKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCDJFENHLKE { static constexpr ::std::uintptr_t rva = 0xFE48AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DCDJFENHLKE"; using Fn = Fn_DCDJFENHLKE; };
    ::System::Void DCDJFENHLKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KINIDNJCNKL_DCDJFENHLKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KINIDNJCNKL_DCDJFENHLKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCDJFENHLKE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FCGPPFGOFPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCGPPFGOFPE { static constexpr ::std::uintptr_t rva = 0xFE48B80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FCGPPFGOFPE"; using Fn = Fn_FCGPPFGOFPE; };
    ::System::Void FCGPPFGOFPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KINIDNJCNKL_FCGPPFGOFPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_VFXOVERLAYCHARACTERBACKGROUNDBEHAVIOUR_KINIDNJCNKL_FCGPPFGOFPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FCGPPFGOFPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXOverlayCharacterBackgroundBehaviour__KINIDNJCNKL) == 0x80, "VFXOverlayCharacterBackgroundBehaviour__KINIDNJCNKL size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
