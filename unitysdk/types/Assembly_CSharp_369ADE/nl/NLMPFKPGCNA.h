#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define NLMPFKPGCNA_CTOR_OFFSET UNITYSDK_OFFSET(0xCD10EF0)
#define NLMPFKPGCNA_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xCD0FCB0)
#define NLMPFKPGCNA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD0FE30)
#define NLMPFKPGCNA_BLNNIJLNDEC_OFFSET UNITYSDK_OFFSET(0xCD0FD70)
#define NLMPFKPGCNA_MBBLJCHAEEH_OFFSET UNITYSDK_OFFSET(0xCD10690)
#define NLMPFKPGCNA_GEMLNGKCAHO_OFFSET UNITYSDK_OFFSET(0xCD10870)
#define NLMPFKPGCNA_OBBPFJOIMGO_OFFSET UNITYSDK_OFFSET(0xCD10920)
#define NLMPFKPGCNA_HNPGOMCMODM_OFFSET UNITYSDK_OFFSET(0xCD109D0)
#define NLMPFKPGCNA_LBPLLNJEKDH_OFFSET UNITYSDK_OFFSET(0xCD10300)
#define NLMPFKPGCNA_ELOGKFLBLOM_OFFSET UNITYSDK_OFFSET(0xCD10050)
#define NLMPFKPGCNA_HNODKEDDAPC_OFFSET UNITYSDK_OFFSET(0xCD10D70)
#define NLMPFKPGCNA_OEGPNPMDACP_OFFSET UNITYSDK_OFFSET(0xCD10E30)
#define NLMPFKPGCNA_GMIBDCOMKML_OFFSET UNITYSDK_OFFSET(0xCD10E90)
#define NLMPFKPGCNA_KEMOCLLBELE_OFFSET UNITYSDK_OFFSET(0xCD107B0)

namespace offsets {
struct NLMPFKPGCNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59533u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEFLKIEBJKI = 0x18u;
    static constexpr ::std::size_t kField_FOMAKMJEAEN = 0x20u;
    static constexpr ::std::size_t kField_EHFENKGDGJD = 0x28u;
    static constexpr ::std::size_t kField_EOJOJPEPCPN = 0x30u;
    static constexpr ::std::size_t kField_NGLDNIENHLJ = 0x38u;
    static constexpr ::std::size_t kField_JKAKLFJIBKN = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD10EF0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xCD0FCB0u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD0FE30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_BLNNIJLNDEC = 0xCD0FD70u;
    static constexpr ::std::uintptr_t kRva_MBBLJCHAEEH = 0xCD10690u;
    static constexpr ::std::uintptr_t kRva_GEMLNGKCAHO = 0xCD10870u;
    static constexpr ::std::uintptr_t kRva_OBBPFJOIMGO = 0xCD10920u;
    static constexpr ::std::uintptr_t kRva_HNPGOMCMODM = 0xCD109D0u;
    static constexpr ::std::uintptr_t kRva_LBPLLNJEKDH = 0xCD10300u;
    static constexpr ::std::uintptr_t kRva_ELOGKFLBLOM = 0xCD10050u;
    static constexpr ::std::uintptr_t kRva_HNODKEDDAPC = 0xCD10D70u;
    static constexpr ::std::uintptr_t kRva_OEGPNPMDACP = 0xCD10E30u;
    static constexpr ::std::uintptr_t kRva_GMIBDCOMKML = 0xCD10E90u;
    static constexpr ::std::uintptr_t kRva_KEMOCLLBELE = 0xCD107B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLMPFKPGCNA_TypeDefinitionIndex = 59533u;
#pragma pack(push, 1)
class NLMPFKPGCNA : public ::RPG::GameCore::GameComponentBase {
public:
    using HLFPDJBPPNJ = ::NLMPFKPGCNA__HLFPDJBPPNJ;
    ::Il2CppDictionary<::System::String*, ::NLMPFKPGCNA__HLFPDJBPPNJ>* DEFLKIEBJKI; // 0x18
    ::System::String* FOMAKMJEAEN; // 0x20
    ::RPG::GameCore::CharacterModelComponent* EHFENKGDGJD; // 0x28
    ::RPG::Client::AnimatorOverrideManager* EOJOJPEPCPN; // 0x30
    ::UnityEngine::Animator* NGLDNIENHLJ; // 0x38
    ::UnityEngine::RuntimeAnimatorController* JKAKLFJIBKN; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD10EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMPFKPGCNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMPFKPGCNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xCD0FCB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMPFKPGCNA_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMPFKPGCNA_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD0FE30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMPFKPGCNA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMPFKPGCNA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BLNNIJLNDEC = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_BLNNIJLNDEC { static constexpr ::std::uintptr_t rva = 0xCD0FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLNNIJLNDEC"; using Fn = Fn_BLNNIJLNDEC; };
    ::System::Void BLNNIJLNDEC(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMPFKPGCNA_BLNNIJLNDEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMPFKPGCNA_BLNNIJLNDEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBBLJCHAEEH = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_MBBLJCHAEEH { static constexpr ::std::uintptr_t rva = 0xCD10690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBBLJCHAEEH"; using Fn = Fn_MBBLJCHAEEH; };
    ::System::Void MBBLJCHAEEH(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMPFKPGCNA_MBBLJCHAEEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMPFKPGCNA_MBBLJCHAEEH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GEMLNGKCAHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEMLNGKCAHO { static constexpr ::std::uintptr_t rva = 0xCD10870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMLNGKCAHO"; using Fn = Fn_GEMLNGKCAHO; };
    ::System::Void GEMLNGKCAHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMPFKPGCNA_GEMLNGKCAHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMPFKPGCNA_GEMLNGKCAHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBBPFJOIMGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBBPFJOIMGO { static constexpr ::std::uintptr_t rva = 0xCD10920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBPFJOIMGO"; using Fn = Fn_OBBPFJOIMGO; };
    ::System::Void OBBPFJOIMGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMPFKPGCNA_OBBPFJOIMGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMPFKPGCNA_OBBPFJOIMGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNPGOMCMODM = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HNPGOMCMODM { static constexpr ::std::uintptr_t rva = 0xCD109D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPGOMCMODM"; using Fn = Fn_HNPGOMCMODM; };
    ::System::Void HNPGOMCMODM(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMPFKPGCNA_HNPGOMCMODM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMPFKPGCNA_HNPGOMCMODM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBPLLNJEKDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBPLLNJEKDH { static constexpr ::std::uintptr_t rva = 0xCD10300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBPLLNJEKDH"; using Fn = Fn_LBPLLNJEKDH; };
    ::System::Void LBPLLNJEKDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMPFKPGCNA_LBPLLNJEKDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMPFKPGCNA_LBPLLNJEKDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELOGKFLBLOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELOGKFLBLOM { static constexpr ::std::uintptr_t rva = 0xCD10050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELOGKFLBLOM"; using Fn = Fn_ELOGKFLBLOM; };
    ::System::Void ELOGKFLBLOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMPFKPGCNA_ELOGKFLBLOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMPFKPGCNA_ELOGKFLBLOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNODKEDDAPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HNODKEDDAPC { static constexpr ::std::uintptr_t rva = 0xCD10D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNODKEDDAPC"; using Fn = Fn_HNODKEDDAPC; };
    ::System::Boolean HNODKEDDAPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMPFKPGCNA_HNODKEDDAPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMPFKPGCNA_HNODKEDDAPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEGPNPMDACP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OEGPNPMDACP { static constexpr ::std::uintptr_t rva = 0xCD10E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEGPNPMDACP"; using Fn = Fn_OEGPNPMDACP; };
    ::System::Boolean OEGPNPMDACP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMPFKPGCNA_OEGPNPMDACP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMPFKPGCNA_OEGPNPMDACP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMIBDCOMKML = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GMIBDCOMKML { static constexpr ::std::uintptr_t rva = 0xCD10E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMIBDCOMKML"; using Fn = Fn_GMIBDCOMKML; };
    ::System::Boolean GMIBDCOMKML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMPFKPGCNA_GMIBDCOMKML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMPFKPGCNA_GMIBDCOMKML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEMOCLLBELE = ::RPG::Client::AnimatorOverrideManager* (*)(void*, const ::MethodInfo*);
    struct Hook_KEMOCLLBELE { static constexpr ::std::uintptr_t rva = 0xCD107B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEMOCLLBELE"; using Fn = Fn_KEMOCLLBELE; };
    ::RPG::Client::AnimatorOverrideManager* KEMOCLLBELE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLMPFKPGCNA_KEMOCLLBELE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AnimatorOverrideManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLMPFKPGCNA_KEMOCLLBELE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLMPFKPGCNA) == 0x48, "NLMPFKPGCNA size mismatch");
static_assert(offsetof(NLMPFKPGCNA, DEFLKIEBJKI) == 0x18, "NLMPFKPGCNA.DEFLKIEBJKI offset mismatch");
static_assert(offsetof(NLMPFKPGCNA, FOMAKMJEAEN) == 0x20, "NLMPFKPGCNA.FOMAKMJEAEN offset mismatch");
static_assert(offsetof(NLMPFKPGCNA, EHFENKGDGJD) == 0x28, "NLMPFKPGCNA.EHFENKGDGJD offset mismatch");
static_assert(offsetof(NLMPFKPGCNA, EOJOJPEPCPN) == 0x30, "NLMPFKPGCNA.EOJOJPEPCPN offset mismatch");
static_assert(offsetof(NLMPFKPGCNA, NGLDNIENHLJ) == 0x38, "NLMPFKPGCNA.NGLDNIENHLJ offset mismatch");
static_assert(offsetof(NLMPFKPGCNA, JKAKLFJIBKN) == 0x40, "NLMPFKPGCNA.JKAKLFJIBKN offset mismatch");
UNITYSDK_DIAG_POP
