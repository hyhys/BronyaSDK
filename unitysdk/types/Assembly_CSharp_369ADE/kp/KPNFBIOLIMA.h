#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KPNFBIOLIMA_CTOR_OFFSET UNITYSDK_OFFSET(0xC588C60)
#define KPNFBIOLIMA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC588C70)
#define KPNFBIOLIMA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC588CC0)
#define KPNFBIOLIMA_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0xC588F60)
#define KPNFBIOLIMA_HMCBKHHIMML_OFFSET UNITYSDK_OFFSET(0xC58A800)
#define KPNFBIOLIMA_NHONNHCIOOJ_OFFSET UNITYSDK_OFFSET(0xC58A810)
#define KPNFBIOLIMA_ANEDHKJABMN_OFFSET UNITYSDK_OFFSET(0xC58A820)
#define KPNFBIOLIMA_ILJOIGNFIBI_OFFSET UNITYSDK_OFFSET(0xC58A8A0)
#define KPNFBIOLIMA_MGHMEAPNJNA_OFFSET UNITYSDK_OFFSET(0xC58A8B0)
#define KPNFBIOLIMA_KGGEOBDNLNL_OFFSET UNITYSDK_OFFSET(0xC58A930)
#define KPNFBIOLIMA_FKABDJFMJEP_OFFSET UNITYSDK_OFFSET(0xC58A940)

namespace offsets {
struct KPNFBIOLIMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71590u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGIHGMALFPJ = 0x10u;
    static constexpr ::std::size_t kField_PMPBJKLGEAF = 0x18u;
    static constexpr ::std::size_t kField_BPNDEODJIMA = 0x20u;
    static constexpr ::std::size_t kField_GAEDDPBHPJB = 0x28u;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x30u;
    static constexpr ::std::size_t kField_OPPPEMFFLDP = 0x38u;
    static constexpr ::std::size_t kField_DOFJLCMOJML = 0x3Cu;
    static constexpr ::std::size_t kField_CFNOCGHABOH = 0x40u;
    static constexpr ::std::size_t kField_DMBNFEGGFFL = 0x44u;
    static constexpr ::std::size_t kField_CLKJEOCKGKE = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC588C60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC588C70u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC588CC0u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0xC588F60u;
    static constexpr ::std::uintptr_t kRva_HMCBKHHIMML = 0xC58A800u;
    static constexpr ::std::uintptr_t kRva_NHONNHCIOOJ = 0xC58A810u;
    static constexpr ::std::uintptr_t kRva_ANEDHKJABMN = 0xC58A820u;
    static constexpr ::std::uintptr_t kRva_ILJOIGNFIBI = 0xC58A8A0u;
    static constexpr ::std::uintptr_t kRva_MGHMEAPNJNA = 0xC58A8B0u;
    static constexpr ::std::uintptr_t kRva_KGGEOBDNLNL = 0xC58A930u;
    static constexpr ::std::uintptr_t kRva_FKABDJFMJEP = 0xC58A940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPNFBIOLIMA_TypeDefinitionIndex = 71590u;
#pragma pack(push, 1)
class KPNFBIOLIMA : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Transform*>* GGIHGMALFPJ; // 0x10
    ::Il2CppArray<::UnityEngine::Transform*>* PMPBJKLGEAF; // 0x18
    ::Il2CppArray<::UnityEngine::Vector3>* BPNDEODJIMA; // 0x20
    ::Il2CppArray<::System::Single>* GAEDDPBHPJB; // 0x28
    ::UnityEngine::Transform* GKNBCPMJHMN; // 0x30
    ::System::Single OPPPEMFFLDP; // 0x38
    ::System::Boolean DOFJLCMOJML; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single CFNOCGHABOH; // 0x40
    ::System::Single DMBNFEGGFFL; // 0x44
    ::System::Single CLKJEOCKGKE; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC588C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFBIOLIMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFBIOLIMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC588C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFBIOLIMA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFBIOLIMA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::UInt32, ::UnityEngine::AnimationCurve*, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC588CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::System::UInt32 a3, ::UnityEngine::AnimationCurve* a4, ::Il2CppArray<::UnityEngine::Transform*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFBIOLIMA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::UInt32, ::UnityEngine::AnimationCurve*, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFBIOLIMA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CIJDJDICMMM = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0xC588F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Void CIJDJDICMMM(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFBIOLIMA_CIJDJDICMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFBIOLIMA_CIJDJDICMMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMCBKHHIMML = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HMCBKHHIMML { static constexpr ::std::uintptr_t rva = 0xC58A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMCBKHHIMML"; using Fn = Fn_HMCBKHHIMML; };
    ::System::Boolean HMCBKHHIMML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFBIOLIMA_HMCBKHHIMML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFBIOLIMA_HMCBKHHIMML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHONNHCIOOJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NHONNHCIOOJ { static constexpr ::std::uintptr_t rva = 0xC58A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHONNHCIOOJ"; using Fn = Fn_NHONNHCIOOJ; };
    ::System::Single NHONNHCIOOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFBIOLIMA_NHONNHCIOOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFBIOLIMA_NHONNHCIOOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANEDHKJABMN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ANEDHKJABMN { static constexpr ::std::uintptr_t rva = 0xC58A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANEDHKJABMN"; using Fn = Fn_ANEDHKJABMN; };
    ::System::Void ANEDHKJABMN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFBIOLIMA_ANEDHKJABMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFBIOLIMA_ANEDHKJABMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILJOIGNFIBI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ILJOIGNFIBI { static constexpr ::std::uintptr_t rva = 0xC58A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILJOIGNFIBI"; using Fn = Fn_ILJOIGNFIBI; };
    ::System::Single ILJOIGNFIBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFBIOLIMA_ILJOIGNFIBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFBIOLIMA_ILJOIGNFIBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGHMEAPNJNA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MGHMEAPNJNA { static constexpr ::std::uintptr_t rva = 0xC58A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGHMEAPNJNA"; using Fn = Fn_MGHMEAPNJNA; };
    ::System::Void MGHMEAPNJNA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFBIOLIMA_MGHMEAPNJNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFBIOLIMA_MGHMEAPNJNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGGEOBDNLNL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KGGEOBDNLNL { static constexpr ::std::uintptr_t rva = 0xC58A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGGEOBDNLNL"; using Fn = Fn_KGGEOBDNLNL; };
    ::System::Single KGGEOBDNLNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFBIOLIMA_KGGEOBDNLNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFBIOLIMA_KGGEOBDNLNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKABDJFMJEP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FKABDJFMJEP { static constexpr ::std::uintptr_t rva = 0xC58A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKABDJFMJEP"; using Fn = Fn_FKABDJFMJEP; };
    ::System::Single FKABDJFMJEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNFBIOLIMA_FKABDJFMJEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNFBIOLIMA_FKABDJFMJEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPNFBIOLIMA) == 0x50, "KPNFBIOLIMA size mismatch");
static_assert(offsetof(KPNFBIOLIMA, GGIHGMALFPJ) == 0x10, "KPNFBIOLIMA.GGIHGMALFPJ offset mismatch");
static_assert(offsetof(KPNFBIOLIMA, PMPBJKLGEAF) == 0x18, "KPNFBIOLIMA.PMPBJKLGEAF offset mismatch");
static_assert(offsetof(KPNFBIOLIMA, BPNDEODJIMA) == 0x20, "KPNFBIOLIMA.BPNDEODJIMA offset mismatch");
static_assert(offsetof(KPNFBIOLIMA, GAEDDPBHPJB) == 0x28, "KPNFBIOLIMA.GAEDDPBHPJB offset mismatch");
static_assert(offsetof(KPNFBIOLIMA, GKNBCPMJHMN) == 0x30, "KPNFBIOLIMA.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(KPNFBIOLIMA, OPPPEMFFLDP) == 0x38, "KPNFBIOLIMA.OPPPEMFFLDP offset mismatch");
static_assert(offsetof(KPNFBIOLIMA, DOFJLCMOJML) == 0x3C, "KPNFBIOLIMA.DOFJLCMOJML offset mismatch");
static_assert(offsetof(KPNFBIOLIMA, CFNOCGHABOH) == 0x40, "KPNFBIOLIMA.CFNOCGHABOH offset mismatch");
static_assert(offsetof(KPNFBIOLIMA, DMBNFEGGFFL) == 0x44, "KPNFBIOLIMA.DMBNFEGGFFL offset mismatch");
static_assert(offsetof(KPNFBIOLIMA, CLKJEOCKGKE) == 0x48, "KPNFBIOLIMA.CLKJEOCKGKE offset mismatch");
UNITYSDK_DIAG_POP
