#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JEKCCAGBHKK_CTOR_OFFSET UNITYSDK_OFFSET(0xC064B00)
#define JEKCCAGBHKK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC064C10)
#define JEKCCAGBHKK_OHBHFKJKNOB_OFFSET UNITYSDK_OFFSET(0xC064EC0)
#define JEKCCAGBHKK_GEEBFEPLEEC_OFFSET UNITYSDK_OFFSET(0xC065040)
#define JEKCCAGBHKK_PLLALDFCJNC_OFFSET UNITYSDK_OFFSET(0xC0651A0)
#define JEKCCAGBHKK_CJPBPKNJKBO_OFFSET UNITYSDK_OFFSET(0xC064D40)
#define JEKCCAGBHKK_HECMALHOJPH_OFFSET UNITYSDK_OFFSET(0xC065430)
#define JEKCCAGBHKK_DHCHEEMKLPM_OFFSET UNITYSDK_OFFSET(0xC0656A0)
#define JEKCCAGBHKK_KKEJBMCDBAO_OFFSET UNITYSDK_OFFSET(0xC065770)

namespace offsets {
struct JEKCCAGBHKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60290u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJFJFNHPJOP = 0x18u;
    static constexpr ::std::size_t kField_PEKOIBEMINM = 0x20u;
    static constexpr ::std::size_t kField_DLMJNPLGJLG = 0x28u;
    static constexpr ::std::size_t kField_EPPMCDAFBEM = 0x30u;
    static constexpr ::std::size_t kField_OAAPOHICNBM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC064B00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC064C10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OHBHFKJKNOB = 0xC064EC0u;
    static constexpr ::std::uintptr_t kRva_GEEBFEPLEEC = 0xC065040u;
    static constexpr ::std::uintptr_t kRva_PLLALDFCJNC = 0xC0651A0u;
    static constexpr ::std::uintptr_t kRva_CJPBPKNJKBO = 0xC064D40u;
    static constexpr ::std::uintptr_t kRva_HECMALHOJPH = 0xC065430u;
    static constexpr ::std::uintptr_t kRva_DHCHEEMKLPM = 0xC0656A0u;
    static constexpr ::std::uintptr_t kRva_KKEJBMCDBAO = 0xC065770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEKCCAGBHKK_TypeDefinitionIndex = 60290u;
#pragma pack(push, 1)
class JEKCCAGBHKK : public ::GELIALJDFBL {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* EJFJFNHPJOP; // 0x18
    ::Il2CppList<::RPG::GameCore::GameEntity*>* PEKOIBEMINM; // 0x20
    ::Il2CppList<::RPG::GameCore::GameEntity*>* DLMJNPLGJLG; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::ILKJANNKCJO*>* EPPMCDAFBEM; // 0x30
    ::Il2CppList<::RPG::GameCore::GameEntity*>* OAAPOHICNBM; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC064B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKCCAGBHKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKCCAGBHKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC064C10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKCCAGBHKK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKCCAGBHKK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OHBHFKJKNOB = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_OHBHFKJKNOB { static constexpr ::std::uintptr_t rva = 0xC064EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHBHFKJKNOB"; using Fn = Fn_OHBHFKJKNOB; };
    ::System::Void OHBHFKJKNOB(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKCCAGBHKK_OHBHFKJKNOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKCCAGBHKK_OHBHFKJKNOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEEBFEPLEEC = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_GEEBFEPLEEC { static constexpr ::std::uintptr_t rva = 0xC065040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEEBFEPLEEC"; using Fn = Fn_GEEBFEPLEEC; };
    ::System::Void GEEBFEPLEEC(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKCCAGBHKK_GEEBFEPLEEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKCCAGBHKK_GEEBFEPLEEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLLALDFCJNC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_PLLALDFCJNC { static constexpr ::std::uintptr_t rva = 0xC0651A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLLALDFCJNC"; using Fn = Fn_PLLALDFCJNC; };
    ::System::Void PLLALDFCJNC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKCCAGBHKK_PLLALDFCJNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKCCAGBHKK_PLLALDFCJNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJPBPKNJKBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJPBPKNJKBO { static constexpr ::std::uintptr_t rva = 0xC064D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJPBPKNJKBO"; using Fn = Fn_CJPBPKNJKBO; };
    ::System::Void CJPBPKNJKBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKCCAGBHKK_CJPBPKNJKBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKCCAGBHKK_CJPBPKNJKBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HECMALHOJPH = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_HECMALHOJPH { static constexpr ::std::uintptr_t rva = 0xC065430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HECMALHOJPH"; using Fn = Fn_HECMALHOJPH; };
    ::System::Void HECMALHOJPH(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKCCAGBHKK_HECMALHOJPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKCCAGBHKK_HECMALHOJPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHCHEEMKLPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHCHEEMKLPM { static constexpr ::std::uintptr_t rva = 0xC0656A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHCHEEMKLPM"; using Fn = Fn_DHCHEEMKLPM; };
    ::System::Void DHCHEEMKLPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKCCAGBHKK_DHCHEEMKLPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKCCAGBHKK_DHCHEEMKLPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKEJBMCDBAO = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_KKEJBMCDBAO { static constexpr ::std::uintptr_t rva = 0xC065770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKEJBMCDBAO"; using Fn = Fn_KKEJBMCDBAO; };
    ::System::Void KKEJBMCDBAO(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEKCCAGBHKK_KKEJBMCDBAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEKCCAGBHKK_KKEJBMCDBAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEKCCAGBHKK) == 0x40, "JEKCCAGBHKK size mismatch");
static_assert(offsetof(JEKCCAGBHKK, EJFJFNHPJOP) == 0x18, "JEKCCAGBHKK.EJFJFNHPJOP offset mismatch");
static_assert(offsetof(JEKCCAGBHKK, PEKOIBEMINM) == 0x20, "JEKCCAGBHKK.PEKOIBEMINM offset mismatch");
static_assert(offsetof(JEKCCAGBHKK, DLMJNPLGJLG) == 0x28, "JEKCCAGBHKK.DLMJNPLGJLG offset mismatch");
static_assert(offsetof(JEKCCAGBHKK, EPPMCDAFBEM) == 0x30, "JEKCCAGBHKK.EPPMCDAFBEM offset mismatch");
static_assert(offsetof(JEKCCAGBHKK, OAAPOHICNBM) == 0x38, "JEKCCAGBHKK.OAAPOHICNBM offset mismatch");
UNITYSDK_DIAG_POP
