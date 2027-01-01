#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define KAKLGKICMEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC1FCFB0)
#define KAKLGKICMEJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC1FBD30)
#define KAKLGKICMEJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1FBDA0)
#define KAKLGKICMEJ_JOACAMAPIDO_OFFSET UNITYSDK_OFFSET(0xC1FBE10)
#define KAKLGKICMEJ_LNILGFEBALK_OFFSET UNITYSDK_OFFSET(0xC1FC8E0)
#define KAKLGKICMEJ_BPHJGPCHCOA_OFFSET UNITYSDK_OFFSET(0xC1FC480)
#define KAKLGKICMEJ_EHIMLENLPLM_OFFSET UNITYSDK_OFFSET(0xC1FCBB0)
#define KAKLGKICMEJ_FIKCDMLALAJ_OFFSET UNITYSDK_OFFSET(0xC1FC150)
#define KAKLGKICMEJ_HDACEIKJBLP_OFFSET UNITYSDK_OFFSET(0xC1FCA10)
#define KAKLGKICMEJ_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC1FC100)

namespace offsets {
struct KAKLGKICMEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73062u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOJGBEEGBDE = 0x18u;
    static constexpr ::std::size_t kField_FECMPADIMEC = 0x20u;
    static constexpr ::std::size_t kField_MOECGMPCECP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1FCFB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC1FBD30u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1FBDA0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_JOACAMAPIDO = 0xC1FBE10u;
    static constexpr ::std::uintptr_t kRva_LNILGFEBALK = 0xC1FC8E0u;
    static constexpr ::std::uintptr_t kRva_BPHJGPCHCOA = 0xC1FC480u;
    static constexpr ::std::uintptr_t kRva_EHIMLENLPLM = 0xC1FCBB0u;
    static constexpr ::std::uintptr_t kRva_FIKCDMLALAJ = 0xC1FC150u;
    static constexpr ::std::uintptr_t kRva_HDACEIKJBLP = 0xC1FCA10u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC1FC100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAKLGKICMEJ_TypeDefinitionIndex = 73062u;
#pragma pack(push, 1)
class KAKLGKICMEJ : public ::RPG::Client::BehaviorBase {
public:
    ::RPG::CustomRP::CharacterModelShadowCmd* NOJGBEEGBDE; // 0x18
    ::UnityEngine::GameObject* FECMPADIMEC; // 0x20
    ::Il2CppArray<::UnityEngine::Renderer*>* MOECGMPCECP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1FCFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLGKICMEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLGKICMEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC1FBD30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLGKICMEJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLGKICMEJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1FBDA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLGKICMEJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLGKICMEJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JOACAMAPIDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOACAMAPIDO { static constexpr ::std::uintptr_t rva = 0xC1FBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOACAMAPIDO"; using Fn = Fn_JOACAMAPIDO; };
    ::System::Void JOACAMAPIDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLGKICMEJ_JOACAMAPIDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLGKICMEJ_JOACAMAPIDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNILGFEBALK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNILGFEBALK { static constexpr ::std::uintptr_t rva = 0xC1FC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNILGFEBALK"; using Fn = Fn_LNILGFEBALK; };
    ::System::Void LNILGFEBALK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLGKICMEJ_LNILGFEBALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLGKICMEJ_LNILGFEBALK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPHJGPCHCOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPHJGPCHCOA { static constexpr ::std::uintptr_t rva = 0xC1FC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPHJGPCHCOA"; using Fn = Fn_BPHJGPCHCOA; };
    ::System::Void BPHJGPCHCOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLGKICMEJ_BPHJGPCHCOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLGKICMEJ_BPHJGPCHCOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHIMLENLPLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHIMLENLPLM { static constexpr ::std::uintptr_t rva = 0xC1FCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHIMLENLPLM"; using Fn = Fn_EHIMLENLPLM; };
    ::System::Void EHIMLENLPLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLGKICMEJ_EHIMLENLPLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLGKICMEJ_EHIMLENLPLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FIKCDMLALAJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FIKCDMLALAJ { static constexpr ::std::uintptr_t rva = 0xC1FC150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIKCDMLALAJ"; using Fn = Fn_FIKCDMLALAJ; };
    ::System::Void FIKCDMLALAJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLGKICMEJ_FIKCDMLALAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLGKICMEJ_FIKCDMLALAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDACEIKJBLP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HDACEIKJBLP { static constexpr ::std::uintptr_t rva = 0xC1FCA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDACEIKJBLP"; using Fn = Fn_HDACEIKJBLP; };
    ::System::Void HDACEIKJBLP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLGKICMEJ_HDACEIKJBLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLGKICMEJ_HDACEIKJBLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginPosm* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC1FC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginPosm* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKLGKICMEJ_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginPosm* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKLGKICMEJ_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAKLGKICMEJ) == 0x30, "KAKLGKICMEJ size mismatch");
static_assert(offsetof(KAKLGKICMEJ, NOJGBEEGBDE) == 0x18, "KAKLGKICMEJ.NOJGBEEGBDE offset mismatch");
static_assert(offsetof(KAKLGKICMEJ, FECMPADIMEC) == 0x20, "KAKLGKICMEJ.FECMPADIMEC offset mismatch");
static_assert(offsetof(KAKLGKICMEJ, MOECGMPCECP) == 0x28, "KAKLGKICMEJ.MOECGMPCECP offset mismatch");
UNITYSDK_DIAG_POP
