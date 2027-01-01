#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define MDLLFPAKHBL_CTOR_OFFSET UNITYSDK_OFFSET(0xC8E1730)
#define MDLLFPAKHBL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC8E1600)
#define MDLLFPAKHBL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8E1670)
#define MDLLFPAKHBL_FGFILICHKOH_OFFSET UNITYSDK_OFFSET(0xC8E16C0)

namespace offsets {
struct MDLLFPAKHBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69791u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMNMEPIMANC = 0x18u;
    static constexpr ::std::size_t kField_LLFEHKABAIA = 0x20u;
    static constexpr ::std::size_t kField_LPEOHKHOLEP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8E1730u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC8E1600u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC8E1670u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_FGFILICHKOH = 0xC8E16C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDLLFPAKHBL_TypeDefinitionIndex = 69791u;
#pragma pack(push, 1)
class MDLLFPAKHBL : public ::RPG::GameCore::GameComponentBase {
public:
    ::UnityEngine::Canvas* PMNMEPIMANC; // 0x18
    ::RPG::Client::PlanetFesAvatarEffectController* LLFEHKABAIA; // 0x20
    ::UnityEngine::Transform* LPEOHKHOLEP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8E1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLLFPAKHBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLLFPAKHBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::PlanetFesAvatarEffectController*, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC8E1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::PlanetFesAvatarEffectController* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Canvas* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLLFPAKHBL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesAvatarEffectController*, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLLFPAKHBL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC8E1670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLLFPAKHBL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLLFPAKHBL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FGFILICHKOH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FGFILICHKOH { static constexpr ::std::uintptr_t rva = 0xC8E16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGFILICHKOH"; using Fn = Fn_FGFILICHKOH; };
    ::System::Void FGFILICHKOH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDLLFPAKHBL_FGFILICHKOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDLLFPAKHBL_FGFILICHKOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDLLFPAKHBL) == 0x30, "MDLLFPAKHBL size mismatch");
static_assert(offsetof(MDLLFPAKHBL, PMNMEPIMANC) == 0x18, "MDLLFPAKHBL.PMNMEPIMANC offset mismatch");
static_assert(offsetof(MDLLFPAKHBL, LLFEHKABAIA) == 0x20, "MDLLFPAKHBL.LLFEHKABAIA offset mismatch");
static_assert(offsetof(MDLLFPAKHBL, LPEOHKHOLEP) == 0x28, "MDLLFPAKHBL.LPEOHKHOLEP offset mismatch");
UNITYSDK_DIAG_POP
