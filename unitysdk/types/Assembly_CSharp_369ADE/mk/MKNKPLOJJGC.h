#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define MKNKPLOJJGC_CTOR_OFFSET UNITYSDK_OFFSET(0xC9EDDC0)
#define MKNKPLOJJGC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC9ED620)
#define MKNKPLOJJGC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9ED700)
#define MKNKPLOJJGC_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xC9ED750)
#define MKNKPLOJJGC_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0xC9ED7E0)
#define MKNKPLOJJGC_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0xC9EDBD0)
#define MKNKPLOJJGC_LLLGFHLPFBM_OFFSET UNITYSDK_OFFSET(0xC9ED990)
#define MKNKPLOJJGC_BIFHEEKKCKB_OFFSET UNITYSDK_OFFSET(0xC9EDC20)

namespace offsets {
struct MKNKPLOJJGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73078u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOBDFNDHGED = 0x18u;
    static constexpr ::std::size_t kField_NBFGLAKBNGF = 0x20u;
    static constexpr ::std::size_t kField_NCGHMKBGPEM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9EDDC0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC9ED620u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9ED700u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xC9ED750u;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0xC9ED7E0u;
    static constexpr ::std::uintptr_t kRva_POPNLPIAOCM = 0xC9EDBD0u;
    static constexpr ::std::uintptr_t kRva_LLLGFHLPFBM = 0xC9ED990u;
    static constexpr ::std::uintptr_t kRva_BIFHEEKKCKB = 0xC9EDC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKNKPLOJJGC_TypeDefinitionIndex = 73078u;
#pragma pack(push, 1)
class MKNKPLOJJGC : public ::RPG::Client::BehaviorBase {
public:
    ::Il2CppArray<::UnityEngine::Color>* MOBDFNDHGED; // 0x18
    ::RPG::Client::MonoEffectPluginWaterColor* NBFGLAKBNGF; // 0x20
    ::UnityEngine::Color NCGHMKBGPEM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9EDDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNKPLOJJGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNKPLOJJGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC9ED620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNKPLOJJGC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNKPLOJJGC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9ED700u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNKPLOJJGC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNKPLOJJGC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xC9ED750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNKPLOJJGC_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNKPLOJJGC_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0xC9ED7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNKPLOJJGC_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNKPLOJJGC_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POPNLPIAOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLPIAOCM { static constexpr ::std::uintptr_t rva = 0xC9EDBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLPIAOCM"; using Fn = Fn_POPNLPIAOCM; };
    ::System::Void POPNLPIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNKPLOJJGC_POPNLPIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNKPLOJJGC_POPNLPIAOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLLGFHLPFBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLLGFHLPFBM { static constexpr ::std::uintptr_t rva = 0xC9ED990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLLGFHLPFBM"; using Fn = Fn_LLLGFHLPFBM; };
    ::System::Void LLLGFHLPFBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNKPLOJJGC_LLLGFHLPFBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNKPLOJJGC_LLLGFHLPFBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIFHEEKKCKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIFHEEKKCKB { static constexpr ::std::uintptr_t rva = 0xC9EDC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIFHEEKKCKB"; using Fn = Fn_BIFHEEKKCKB; };
    ::System::Void BIFHEEKKCKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNKPLOJJGC_BIFHEEKKCKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNKPLOJJGC_BIFHEEKKCKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKNKPLOJJGC) == 0x38, "MKNKPLOJJGC size mismatch");
static_assert(offsetof(MKNKPLOJJGC, MOBDFNDHGED) == 0x18, "MKNKPLOJJGC.MOBDFNDHGED offset mismatch");
static_assert(offsetof(MKNKPLOJJGC, NBFGLAKBNGF) == 0x20, "MKNKPLOJJGC.NBFGLAKBNGF offset mismatch");
static_assert(offsetof(MKNKPLOJJGC, NCGHMKBGPEM) == 0x28, "MKNKPLOJJGC.NCGHMKBGPEM offset mismatch");
UNITYSDK_DIAG_POP
