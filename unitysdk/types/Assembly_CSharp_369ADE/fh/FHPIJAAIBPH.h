#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"

#define FHPIJAAIBPH_CTOR_OFFSET UNITYSDK_OFFSET(0x171E7250)
#define FHPIJAAIBPH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x171E6A20)
#define FHPIJAAIBPH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171E6A90)
#define FHPIJAAIBPH_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0x171E6B00)
#define FHPIJAAIBPH_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0x171E6CA0)
#define FHPIJAAIBPH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x171E6CE0)
#define FHPIJAAIBPH_EENOGCIPJJF_OFFSET UNITYSDK_OFFSET(0x171E7040)
#define FHPIJAAIBPH_DLNCMOEFFGJ_OFFSET UNITYSDK_OFFSET(0x171E6B50)
#define FHPIJAAIBPH_LINOKNENDIB_OFFSET UNITYSDK_OFFSET(0x171E6DF0)
#define FHPIJAAIBPH_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0x171E6DA0)

namespace offsets {
struct FHPIJAAIBPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73067u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPINECOCALC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171E7250u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x171E6A20u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171E6A90u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0x171E6B00u;
    static constexpr ::std::uintptr_t kRva_POPNLPIAOCM = 0x171E6CA0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x171E6CE0u;
    static constexpr ::std::uintptr_t kRva_EENOGCIPJJF = 0x171E7040u;
    static constexpr ::std::uintptr_t kRva_DLNCMOEFFGJ = 0x171E6B50u;
    static constexpr ::std::uintptr_t kRva_LINOKNENDIB = 0x171E6DF0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0x171E6DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHPIJAAIBPH_TypeDefinitionIndex = 73067u;
#pragma pack(push, 1)
class FHPIJAAIBPH : public ::RPG::Client::BehaviorBase {
public:
    ::System::Single NPINECOCALC; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171E7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPIJAAIBPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPIJAAIBPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x171E6A20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPIJAAIBPH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPIJAAIBPH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171E6A90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPIJAAIBPH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPIJAAIBPH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0x171E6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPIJAAIBPH_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPIJAAIBPH_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POPNLPIAOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLPIAOCM { static constexpr ::std::uintptr_t rva = 0x171E6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLPIAOCM"; using Fn = Fn_POPNLPIAOCM; };
    ::System::Void POPNLPIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPIJAAIBPH_POPNLPIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPIJAAIBPH_POPNLPIAOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x171E6CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPIJAAIBPH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPIJAAIBPH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EENOGCIPJJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EENOGCIPJJF { static constexpr ::std::uintptr_t rva = 0x171E7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EENOGCIPJJF"; using Fn = Fn_EENOGCIPJJF; };
    ::System::Void EENOGCIPJJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPIJAAIBPH_EENOGCIPJJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPIJAAIBPH_EENOGCIPJJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLNCMOEFFGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLNCMOEFFGJ { static constexpr ::std::uintptr_t rva = 0x171E6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLNCMOEFFGJ"; using Fn = Fn_DLNCMOEFFGJ; };
    ::System::Void DLNCMOEFFGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPIJAAIBPH_DLNCMOEFFGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPIJAAIBPH_DLNCMOEFFGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LINOKNENDIB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LINOKNENDIB { static constexpr ::std::uintptr_t rva = 0x171E6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LINOKNENDIB"; using Fn = Fn_LINOKNENDIB; };
    ::System::Void LINOKNENDIB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPIJAAIBPH_LINOKNENDIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPIJAAIBPH_LINOKNENDIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginRotate* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0x171E6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginRotate* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPIJAAIBPH_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginRotate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPIJAAIBPH_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHPIJAAIBPH) == 0x20, "FHPIJAAIBPH size mismatch");
static_assert(offsetof(FHPIJAAIBPH, NPINECOCALC) == 0x18, "FHPIJAAIBPH.NPINECOCALC offset mismatch");
UNITYSDK_DIAG_POP
