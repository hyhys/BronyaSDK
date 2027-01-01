#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AFMNMOBBPKD_CTOR_OFFSET UNITYSDK_OFFSET(0xDAB6940)
#define AFMNMOBBPKD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDAB6950)
#define AFMNMOBBPKD_TICK_OFFSET UNITYSDK_OFFSET(0xDAB6AA0)
#define AFMNMOBBPKD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDAB6B00)
#define AFMNMOBBPKD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xDAB6C50)
#define AFMNMOBBPKD_FHGJAPEPGPM_OFFSET UNITYSDK_OFFSET(0xDAB6CA0)
#define AFMNMOBBPKD_KJJNEMHCBMI_OFFSET UNITYSDK_OFFSET(0xDAB6DC0)
#define AFMNMOBBPKD_MDHDGHAHJOF_OFFSET UNITYSDK_OFFSET(0xDAB6E10)
#define AFMNMOBBPKD_FGBPIAJOAFL_OFFSET UNITYSDK_OFFSET(0xDAB6E70)

namespace offsets {
struct AFMNMOBBPKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60843u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJCMBCFJGOE = 0x18u;
    static constexpr ::std::size_t kField_NKECLIPJLNP = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_DPMCNLIBHLG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAB6940u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDAB6950u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDAB6AA0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDAB6B00u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xDAB6C50u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_FHGJAPEPGPM = 0xDAB6CA0u;
    static constexpr ::std::uintptr_t kRva_KJJNEMHCBMI = 0xDAB6DC0u;
    static constexpr ::std::uintptr_t kRva_MDHDGHAHJOF = 0xDAB6E10u;
    static constexpr ::std::uintptr_t kRva_FGBPIAJOAFL = 0xDAB6E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFMNMOBBPKD_TypeDefinitionIndex = 60843u;
#pragma pack(push, 1)
class AFMNMOBBPKD : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::CharacterModelComponent* EJCMBCFJGOE; // 0x18
    ::RPG::Client::Prop::RogueDLCCompass* NKECLIPJLNP; // 0x20
    ::RPG::GameCore::RogueDLC1Dot3CompassProcess* OFKGLJOAMLD; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::System::Boolean DPMCNLIBHLG; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueDLC1Dot3CompassProcess*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAB6940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueDLC1Dot3CompassProcess* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMNMOBBPKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueDLC1Dot3CompassProcess*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMNMOBBPKD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDAB6950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMNMOBBPKD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMNMOBBPKD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDAB6AA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMNMOBBPKD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMNMOBBPKD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDAB6B00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMNMOBBPKD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMNMOBBPKD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xDAB6C50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMNMOBBPKD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMNMOBBPKD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FHGJAPEPGPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHGJAPEPGPM { static constexpr ::std::uintptr_t rva = 0xDAB6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHGJAPEPGPM"; using Fn = Fn_FHGJAPEPGPM; };
    ::System::Void FHGJAPEPGPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMNMOBBPKD_FHGJAPEPGPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMNMOBBPKD_FHGJAPEPGPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJJNEMHCBMI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KJJNEMHCBMI { static constexpr ::std::uintptr_t rva = 0xDAB6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJJNEMHCBMI"; using Fn = Fn_KJJNEMHCBMI; };
    ::System::Void KJJNEMHCBMI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMNMOBBPKD_KJJNEMHCBMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMNMOBBPKD_KJJNEMHCBMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDHDGHAHJOF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MDHDGHAHJOF { static constexpr ::std::uintptr_t rva = 0xDAB6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDHDGHAHJOF"; using Fn = Fn_MDHDGHAHJOF; };
    ::System::Void MDHDGHAHJOF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMNMOBBPKD_MDHDGHAHJOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMNMOBBPKD_MDHDGHAHJOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGBPIAJOAFL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FGBPIAJOAFL { static constexpr ::std::uintptr_t rva = 0xDAB6E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGBPIAJOAFL"; using Fn = Fn_FGBPIAJOAFL; };
    ::System::Void FGBPIAJOAFL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMNMOBBPKD_FGBPIAJOAFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMNMOBBPKD_FGBPIAJOAFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFMNMOBBPKD) == 0x40, "AFMNMOBBPKD size mismatch");
static_assert(offsetof(AFMNMOBBPKD, EJCMBCFJGOE) == 0x18, "AFMNMOBBPKD.EJCMBCFJGOE offset mismatch");
static_assert(offsetof(AFMNMOBBPKD, NKECLIPJLNP) == 0x20, "AFMNMOBBPKD.NKECLIPJLNP offset mismatch");
static_assert(offsetof(AFMNMOBBPKD, OFKGLJOAMLD) == 0x28, "AFMNMOBBPKD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(AFMNMOBBPKD, DDDNLILNMKA) == 0x30, "AFMNMOBBPKD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(AFMNMOBBPKD, DPMCNLIBHLG) == 0x38, "AFMNMOBBPKD.DPMCNLIBHLG offset mismatch");
UNITYSDK_DIAG_POP
