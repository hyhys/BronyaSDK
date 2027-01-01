#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MOCPNCNDJMF_CTOR_OFFSET UNITYSDK_OFFSET(0xCA7B230)
#define MOCPNCNDJMF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA7B240)
#define MOCPNCNDJMF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCA7B280)
#define MOCPNCNDJMF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCA7CBA0)
#define MOCPNCNDJMF_TICK_OFFSET UNITYSDK_OFFSET(0xCA7CBF0)
#define MOCPNCNDJMF_MMLLBIEGBEK_OFFSET UNITYSDK_OFFSET(0xCA7B5B0)
#define MOCPNCNDJMF_FFGLBPMJLNE_OFFSET UNITYSDK_OFFSET(0xCA7B640)
#define MOCPNCNDJMF_JKBLJBIPIMM_OFFSET UNITYSDK_OFFSET(0xCA7CB20)
#define MOCPNCNDJMF_CAAKANLPFLB_OFFSET UNITYSDK_OFFSET(0xCA7B790)
#define MOCPNCNDJMF_POEJHNPFGOC_OFFSET UNITYSDK_OFFSET(0xCA7B7D0)
#define MOCPNCNDJMF_CPPPPAHJLMO_OFFSET UNITYSDK_OFFSET(0xCA7C500)
#define MOCPNCNDJMF_OFLOJLICNOP_OFFSET UNITYSDK_OFFSET(0xCA7BEE0)
#define MOCPNCNDJMF_GJEJJJONFOG_OFFSET UNITYSDK_OFFSET(0xCA7CC50)

namespace offsets {
struct MOCPNCNDJMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61230u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA7B230u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA7B240u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCA7B280u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCA7CBA0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCA7CBF0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MMLLBIEGBEK = 0xCA7B5B0u;
    static constexpr ::std::uintptr_t kRva_FFGLBPMJLNE = 0xCA7B640u;
    static constexpr ::std::uintptr_t kRva_JKBLJBIPIMM = 0xCA7CB20u;
    static constexpr ::std::uintptr_t kRva_CAAKANLPFLB = 0xCA7B790u;
    static constexpr ::std::uintptr_t kRva_POEJHNPFGOC = 0xCA7B7D0u;
    static constexpr ::std::uintptr_t kRva_CPPPPAHJLMO = 0xCA7C500u;
    static constexpr ::std::uintptr_t kRva_OFLOJLICNOP = 0xCA7BEE0u;
    static constexpr ::std::uintptr_t kRva_GJEJJJONFOG = 0xCA7CC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOCPNCNDJMF_TypeDefinitionIndex = 61230u;
#pragma pack(push, 1)
class MOCPNCNDJMF : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TutorialNotify* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TutorialNotify*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA7B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TutorialNotify* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCPNCNDJMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TutorialNotify*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCPNCNDJMF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA7B240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCPNCNDJMF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCPNCNDJMF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCA7B280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCPNCNDJMF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCPNCNDJMF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCA7CBA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCPNCNDJMF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCPNCNDJMF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCA7CBF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCPNCNDJMF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCPNCNDJMF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MMLLBIEGBEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMLLBIEGBEK { static constexpr ::std::uintptr_t rva = 0xCA7B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMLLBIEGBEK"; using Fn = Fn_MMLLBIEGBEK; };
    ::System::Void MMLLBIEGBEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCPNCNDJMF_MMLLBIEGBEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCPNCNDJMF_MMLLBIEGBEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFGLBPMJLNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFGLBPMJLNE { static constexpr ::std::uintptr_t rva = 0xCA7B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFGLBPMJLNE"; using Fn = Fn_FFGLBPMJLNE; };
    ::System::Void FFGLBPMJLNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCPNCNDJMF_FFGLBPMJLNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCPNCNDJMF_FFGLBPMJLNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKBLJBIPIMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKBLJBIPIMM { static constexpr ::std::uintptr_t rva = 0xCA7CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKBLJBIPIMM"; using Fn = Fn_JKBLJBIPIMM; };
    ::System::Void JKBLJBIPIMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCPNCNDJMF_JKBLJBIPIMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCPNCNDJMF_JKBLJBIPIMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAAKANLPFLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAAKANLPFLB { static constexpr ::std::uintptr_t rva = 0xCA7B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAAKANLPFLB"; using Fn = Fn_CAAKANLPFLB; };
    ::System::Void CAAKANLPFLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCPNCNDJMF_CAAKANLPFLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCPNCNDJMF_CAAKANLPFLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POEJHNPFGOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POEJHNPFGOC { static constexpr ::std::uintptr_t rva = 0xCA7B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POEJHNPFGOC"; using Fn = Fn_POEJHNPFGOC; };
    ::System::Void POEJHNPFGOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCPNCNDJMF_POEJHNPFGOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCPNCNDJMF_POEJHNPFGOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPPPPAHJLMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPPPPAHJLMO { static constexpr ::std::uintptr_t rva = 0xCA7C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPPPPAHJLMO"; using Fn = Fn_CPPPPAHJLMO; };
    ::System::Void CPPPPAHJLMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCPNCNDJMF_CPPPPAHJLMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCPNCNDJMF_CPPPPAHJLMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFLOJLICNOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFLOJLICNOP { static constexpr ::std::uintptr_t rva = 0xCA7BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFLOJLICNOP"; using Fn = Fn_OFLOJLICNOP; };
    ::System::Void OFLOJLICNOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCPNCNDJMF_OFLOJLICNOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCPNCNDJMF_OFLOJLICNOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJEJJJONFOG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GJEJJJONFOG { static constexpr ::std::uintptr_t rva = 0xCA7CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJEJJJONFOG"; using Fn = Fn_GJEJJJONFOG; };
    ::System::Void GJEJJJONFOG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCPNCNDJMF_GJEJJJONFOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCPNCNDJMF_GJEJJJONFOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOCPNCNDJMF) == 0x28, "MOCPNCNDJMF size mismatch");
static_assert(offsetof(MOCPNCNDJMF, OFKGLJOAMLD) == 0x18, "MOCPNCNDJMF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MOCPNCNDJMF, DDDNLILNMKA) == 0x20, "MOCPNCNDJMF.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
