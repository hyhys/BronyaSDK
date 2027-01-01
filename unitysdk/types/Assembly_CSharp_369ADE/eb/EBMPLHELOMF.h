#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define EBMPLHELOMF_CTOR_OFFSET UNITYSDK_OFFSET(0x1521DC30)
#define EBMPLHELOMF_ONBIND_OFFSET UNITYSDK_OFFSET(0x1521D390)
#define EBMPLHELOMF_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x1521D690)
#define EBMPLHELOMF_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x1521D7A0)
#define EBMPLHELOMF_EJDAKAECODE_OFFSET UNITYSDK_OFFSET(0x1521D880)
#define EBMPLHELOMF_KFOAFKONDCI_OFFSET UNITYSDK_OFFSET(0x1521DA70)
#define EBMPLHELOMF_DEMDIHFEGLH_OFFSET UNITYSDK_OFFSET(0x1521D8E0)
#define EBMPLHELOMF_GCLFLAILMOJ_OFFSET UNITYSDK_OFFSET(0x1521DBC0)
#define EBMPLHELOMF_FGOEGLEDNCJ_OFFSET UNITYSDK_OFFSET(0x1521D830)

namespace offsets {
struct EBMPLHELOMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74905u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HLIPPJJGFPG = 0x68u;
    static constexpr ::std::size_t kField_JOODINOFCLL = 0x70u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x78u;
    static constexpr ::std::size_t kField_AAGANDGAMLM = 0x80u;
    static constexpr ::std::size_t kField_PEMIMCDDCNP = 0x88u;
    static constexpr ::std::size_t kField_IHGCPGHKDOB = 0x90u;
    static constexpr ::std::size_t kField_ALJEGMLBPKH = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1521DC30u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1521D390u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0x1521D690u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x1521D7A0u;
    static constexpr ::std::uintptr_t kRva_EJDAKAECODE = 0x1521D880u;
    static constexpr ::std::uintptr_t kRva_KFOAFKONDCI = 0x1521DA70u;
    static constexpr ::std::uintptr_t kRva_DEMDIHFEGLH = 0x1521D8E0u;
    static constexpr ::std::uintptr_t kRva_GCLFLAILMOJ = 0x1521DBC0u;
    static constexpr ::std::uintptr_t kRva_FGOEGLEDNCJ = 0x1521D830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBMPLHELOMF_TypeDefinitionIndex = 74905u;
#pragma pack(push, 1)
class EBMPLHELOMF : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* HLIPPJJGFPG; // 0x68
    ::RPG::Client::AnimatorButton* JOODINOFCLL; // 0x70
    ::EIDIGCLKLOA* IGHAHBNLIJA; // 0x78
    ::RPG::Client::LocalizedText* AAGANDGAMLM; // 0x80
    ::UnityEngine::Transform* PEMIMCDDCNP; // 0x88
    ::RPG::Client::LocalizedText* IHGCPGHKDOB; // 0x90
    ::UnityEngine::Transform* ALJEGMLBPKH; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1521DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMPLHELOMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMPLHELOMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1521D390u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMPLHELOMF_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMPLHELOMF_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0x1521D690u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMPLHELOMF_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMPLHELOMF_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::EIDIGCLKLOA*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x1521D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::EIDIGCLKLOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMPLHELOMF_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIDIGCLKLOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMPLHELOMF_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJDAKAECODE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EJDAKAECODE { static constexpr ::std::uintptr_t rva = 0x1521D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDAKAECODE"; using Fn = Fn_EJDAKAECODE; };
    ::System::Void EJDAKAECODE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMPLHELOMF_EJDAKAECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMPLHELOMF_EJDAKAECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFOAFKONDCI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KFOAFKONDCI { static constexpr ::std::uintptr_t rva = 0x1521DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFOAFKONDCI"; using Fn = Fn_KFOAFKONDCI; };
    ::System::Void KFOAFKONDCI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMPLHELOMF_KFOAFKONDCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMPLHELOMF_KFOAFKONDCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEMDIHFEGLH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DEMDIHFEGLH { static constexpr ::std::uintptr_t rva = 0x1521D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEMDIHFEGLH"; using Fn = Fn_DEMDIHFEGLH; };
    ::System::Void DEMDIHFEGLH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMPLHELOMF_DEMDIHFEGLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMPLHELOMF_DEMDIHFEGLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCLFLAILMOJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GCLFLAILMOJ { static constexpr ::std::uintptr_t rva = 0x1521DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCLFLAILMOJ"; using Fn = Fn_GCLFLAILMOJ; };
    ::System::Void GCLFLAILMOJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMPLHELOMF_GCLFLAILMOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMPLHELOMF_GCLFLAILMOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGOEGLEDNCJ = ::RPG::GameCore::IronTombProgressMode (*)(void*, const ::MethodInfo*);
    struct Hook_FGOEGLEDNCJ { static constexpr ::std::uintptr_t rva = 0x1521D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGOEGLEDNCJ"; using Fn = Fn_FGOEGLEDNCJ; };
    ::RPG::GameCore::IronTombProgressMode FGOEGLEDNCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBMPLHELOMF_FGOEGLEDNCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IronTombProgressMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBMPLHELOMF_FGOEGLEDNCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBMPLHELOMF) == 0xA0, "EBMPLHELOMF size mismatch");
static_assert(offsetof(EBMPLHELOMF, HLIPPJJGFPG) == 0x68, "EBMPLHELOMF.HLIPPJJGFPG offset mismatch");
static_assert(offsetof(EBMPLHELOMF, JOODINOFCLL) == 0x70, "EBMPLHELOMF.JOODINOFCLL offset mismatch");
static_assert(offsetof(EBMPLHELOMF, IGHAHBNLIJA) == 0x78, "EBMPLHELOMF.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(EBMPLHELOMF, AAGANDGAMLM) == 0x80, "EBMPLHELOMF.AAGANDGAMLM offset mismatch");
static_assert(offsetof(EBMPLHELOMF, PEMIMCDDCNP) == 0x88, "EBMPLHELOMF.PEMIMCDDCNP offset mismatch");
static_assert(offsetof(EBMPLHELOMF, IHGCPGHKDOB) == 0x90, "EBMPLHELOMF.IHGCPGHKDOB offset mismatch");
static_assert(offsetof(EBMPLHELOMF, ALJEGMLBPKH) == 0x98, "EBMPLHELOMF.ALJEGMLBPKH offset mismatch");
UNITYSDK_DIAG_POP
