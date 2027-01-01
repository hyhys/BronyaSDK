#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define GBJBCLGGNIA_CTOR_OFFSET UNITYSDK_OFFSET(0x173CAF30)
#define GBJBCLGGNIA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x173CAC90)
#define GBJBCLGGNIA_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x173CAEE0)

namespace offsets {
struct GBJBCLGGNIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49324u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFLIHBKMJMG = 0x18u;
    static constexpr ::std::size_t kField_DNOIBALKLKH = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CAF30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x173CAC90u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x173CAEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBJBCLGGNIA_TypeDefinitionIndex = 49324u;
#pragma pack(push, 1)
class GBJBCLGGNIA : public ::RPG::Client::BehaviorBase {
public:
    ::System::Single NFLIHBKMJMG; // 0x18
    ::System::Int32 DNOIBALKLKH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJBCLGGNIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJBCLGGNIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x173CAC90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJBCLGGNIA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJBCLGGNIA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HPNDIIPEFLJ = ::Effect_SetRandomAnimTime* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x173CAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::Effect_SetRandomAnimTime* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBJBCLGGNIA_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Effect_SetRandomAnimTime* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBJBCLGGNIA_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBJBCLGGNIA) == 0x20, "GBJBCLGGNIA size mismatch");
static_assert(offsetof(GBJBCLGGNIA, NFLIHBKMJMG) == 0x18, "GBJBCLGGNIA.NFLIHBKMJMG offset mismatch");
static_assert(offsetof(GBJBCLGGNIA, DNOIBALKLKH) == 0x1C, "GBJBCLGGNIA.DNOIBALKLKH offset mismatch");
UNITYSDK_DIAG_POP
