#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define ICGFMLLBJMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1793D690)
#define ICGFMLLBJMJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1793CF70)
#define ICGFMLLBJMJ_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0x1793CFE0)
#define ICGFMLLBJMJ_JHAHEPOOOHC_OFFSET UNITYSDK_OFFSET(0x1793D040)
#define ICGFMLLBJMJ_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x1793D620)

namespace offsets {
struct ICGFMLLBJMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73041u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1793D690u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1793CF70u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0x1793CFE0u;
    static constexpr ::std::uintptr_t kRva_JHAHEPOOOHC = 0x1793D040u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x1793D620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICGFMLLBJMJ_TypeDefinitionIndex = 73041u;
#pragma pack(push, 1)
class ICGFMLLBJMJ : public ::RPG::Client::BehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1793D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICGFMLLBJMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICGFMLLBJMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1793CF70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICGFMLLBJMJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICGFMLLBJMJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0x1793CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICGFMLLBJMJ_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICGFMLLBJMJ_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHAHEPOOOHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHAHEPOOOHC { static constexpr ::std::uintptr_t rva = 0x1793D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHAHEPOOOHC"; using Fn = Fn_JHAHEPOOOHC; };
    ::System::Void JHAHEPOOOHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICGFMLLBJMJ_JHAHEPOOOHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICGFMLLBJMJ_JHAHEPOOOHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginChildNodeFollow* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x1793D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginChildNodeFollow* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICGFMLLBJMJ_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginChildNodeFollow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICGFMLLBJMJ_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICGFMLLBJMJ) == 0x18, "ICGFMLLBJMJ size mismatch");
UNITYSDK_DIAG_POP
