#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KBPLABAKKCM_CTOR_OFFSET UNITYSDK_OFFSET(0xC2948E0)
#define KBPLABAKKCM_CEDPGKHOIHN_OFFSET UNITYSDK_OFFSET(0xC294C30)
#define KBPLABAKKCM_CDFMLFEJBIP_OFFSET UNITYSDK_OFFSET(0xC294DC0)
#define KBPLABAKKCM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC294F60)
#define KBPLABAKKCM_OBJNPNCADJO_OFFSET UNITYSDK_OFFSET(0xC295160)
#define KBPLABAKKCM_TICK_OFFSET UNITYSDK_OFFSET(0xC295200)
#define KBPLABAKKCM_GGKCFCOIIAE_OFFSET UNITYSDK_OFFSET(0xC295450)
#define KBPLABAKKCM_EICILGAPFAL_OFFSET UNITYSDK_OFFSET(0xC2954B0)
#define KBPLABAKKCM_BBMBGFFBGJI_OFFSET UNITYSDK_OFFSET(0xC295750)
#define KBPLABAKKCM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC295830)
#define KBPLABAKKCM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC2958F0)
#define KBPLABAKKCM_HDKJGIEDFID_OFFSET UNITYSDK_OFFSET(0xC295B00)
#define KBPLABAKKCM_MAEMPJNJIKD_OFFSET UNITYSDK_OFFSET(0xC295CC0)

namespace offsets {
struct KBPLABAKKCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54654u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHLEHJFOMCF = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_KDJMBIPEAFM = 0x28u;
    static constexpr ::std::size_t kField_DCAILDKEANF = 0x30u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x38u;
    static constexpr ::std::size_t kField_ICKHCACDNCA = 0x40u;
    static constexpr ::std::size_t kField_BPLPPDMFINN = 0x48u;
    static constexpr ::std::size_t kField_GLIPMLBINKB = 0x50u;
    static constexpr ::std::size_t kField_BJIMNGNKDGD = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2948E0u;
    static constexpr ::std::uintptr_t kRva_CEDPGKHOIHN = 0xC294C30u;
    static constexpr ::std::uintptr_t kRva_CDFMLFEJBIP = 0xC294DC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC294F60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OBJNPNCADJO = 0xC295160u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC295200u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GGKCFCOIIAE = 0xC295450u;
    static constexpr ::std::uintptr_t kRva_EICILGAPFAL = 0xC2954B0u;
    static constexpr ::std::uintptr_t kRva_BBMBGFFBGJI = 0xC295750u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC295830u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC2958F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_HDKJGIEDFID = 0xC295B00u;
    static constexpr ::std::uintptr_t kRva_MAEMPJNJIKD = 0xC295CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBPLABAKKCM_TypeDefinitionIndex = 54654u;
#pragma pack(push, 1)
class KBPLABAKKCM : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TransformComponent* AHLEHJFOMCF; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::RPG::GameCore::NPCComponent* KDJMBIPEAFM; // 0x28
    ::GELIALJDFBL* DCAILDKEANF; // 0x30
    ::RPG::GameCore::AdvNpcPetSearch* IGHAHBNLIJA; // 0x38
    ::RPG::GameCore::AdventureCharacterController* ICKHCACDNCA; // 0x40
    ::GELIALJDFBL* BPLPPDMFINN; // 0x48
    ::GELIALJDFBL* GLIPMLBINKB; // 0x50
    ::System::Boolean BJIMNGNKDGD; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcPetSearch*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2948E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNpcPetSearch* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPLABAKKCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcPetSearch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPLABAKKCM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CEDPGKHOIHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEDPGKHOIHN { static constexpr ::std::uintptr_t rva = 0xC294C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEDPGKHOIHN"; using Fn = Fn_CEDPGKHOIHN; };
    ::System::Void CEDPGKHOIHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPLABAKKCM_CEDPGKHOIHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPLABAKKCM_CEDPGKHOIHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDFMLFEJBIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDFMLFEJBIP { static constexpr ::std::uintptr_t rva = 0xC294DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDFMLFEJBIP"; using Fn = Fn_CDFMLFEJBIP; };
    ::System::Void CDFMLFEJBIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPLABAKKCM_CDFMLFEJBIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPLABAKKCM_CDFMLFEJBIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC294F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPLABAKKCM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPLABAKKCM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OBJNPNCADJO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OBJNPNCADJO { static constexpr ::std::uintptr_t rva = 0xC295160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBJNPNCADJO"; using Fn = Fn_OBJNPNCADJO; };
    ::System::Boolean OBJNPNCADJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPLABAKKCM_OBJNPNCADJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPLABAKKCM_OBJNPNCADJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC295200u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPLABAKKCM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPLABAKKCM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GGKCFCOIIAE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GGKCFCOIIAE { static constexpr ::std::uintptr_t rva = 0xC295450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGKCFCOIIAE"; using Fn = Fn_GGKCFCOIIAE; };
    ::System::Boolean GGKCFCOIIAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPLABAKKCM_GGKCFCOIIAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPLABAKKCM_GGKCFCOIIAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EICILGAPFAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EICILGAPFAL { static constexpr ::std::uintptr_t rva = 0xC2954B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EICILGAPFAL"; using Fn = Fn_EICILGAPFAL; };
    ::System::Void EICILGAPFAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPLABAKKCM_EICILGAPFAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPLABAKKCM_EICILGAPFAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBMBGFFBGJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBMBGFFBGJI { static constexpr ::std::uintptr_t rva = 0xC295750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBMBGFFBGJI"; using Fn = Fn_BBMBGFFBGJI; };
    ::System::Void BBMBGFFBGJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPLABAKKCM_BBMBGFFBGJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPLABAKKCM_BBMBGFFBGJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC295830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPLABAKKCM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPLABAKKCM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC2958F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPLABAKKCM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPLABAKKCM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HDKJGIEDFID = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_HDKJGIEDFID { static constexpr ::std::uintptr_t rva = 0xC295B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDKJGIEDFID"; using Fn = Fn_HDKJGIEDFID; };
    ::System::Void HDKJGIEDFID(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPLABAKKCM_HDKJGIEDFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPLABAKKCM_HDKJGIEDFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAEMPJNJIKD = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_MAEMPJNJIKD { static constexpr ::std::uintptr_t rva = 0xC295CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAEMPJNJIKD"; using Fn = Fn_MAEMPJNJIKD; };
    ::System::Void MAEMPJNJIKD(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBPLABAKKCM_MAEMPJNJIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBPLABAKKCM_MAEMPJNJIKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBPLABAKKCM) == 0x60, "KBPLABAKKCM size mismatch");
static_assert(offsetof(KBPLABAKKCM, AHLEHJFOMCF) == 0x18, "KBPLABAKKCM.AHLEHJFOMCF offset mismatch");
static_assert(offsetof(KBPLABAKKCM, EEFMDEHLLFI) == 0x20, "KBPLABAKKCM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KBPLABAKKCM, KDJMBIPEAFM) == 0x28, "KBPLABAKKCM.KDJMBIPEAFM offset mismatch");
static_assert(offsetof(KBPLABAKKCM, DCAILDKEANF) == 0x30, "KBPLABAKKCM.DCAILDKEANF offset mismatch");
static_assert(offsetof(KBPLABAKKCM, IGHAHBNLIJA) == 0x38, "KBPLABAKKCM.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(KBPLABAKKCM, ICKHCACDNCA) == 0x40, "KBPLABAKKCM.ICKHCACDNCA offset mismatch");
static_assert(offsetof(KBPLABAKKCM, BPLPPDMFINN) == 0x48, "KBPLABAKKCM.BPLPPDMFINN offset mismatch");
static_assert(offsetof(KBPLABAKKCM, GLIPMLBINKB) == 0x50, "KBPLABAKKCM.GLIPMLBINKB offset mismatch");
static_assert(offsetof(KBPLABAKKCM, BJIMNGNKDGD) == 0x58, "KBPLABAKKCM.BJIMNGNKDGD offset mismatch");
UNITYSDK_DIAG_POP
