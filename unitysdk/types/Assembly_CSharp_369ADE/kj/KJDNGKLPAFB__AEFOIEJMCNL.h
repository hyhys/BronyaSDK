#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kj/KJDNGKLPAFB__EBNKCHIIACI.h"

#define KJDNGKLPAFB_AEFOIEJMCNL_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D3620)
#define KJDNGKLPAFB_AEFOIEJMCNL_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC3D4C20)
#define KJDNGKLPAFB_AEFOIEJMCNL_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC3D4FC0)
#define KJDNGKLPAFB_AEFOIEJMCNL_BAGFJGCLLCK_OFFSET UNITYSDK_OFFSET(0xC3D52C0)
#define KJDNGKLPAFB_AEFOIEJMCNL_OBNDBPAFEOK_OFFSET UNITYSDK_OFFSET(0xC3D5F20)
#define KJDNGKLPAFB_AEFOIEJMCNL_PIIAFPHMEFG_OFFSET UNITYSDK_OFFSET(0xC3D67F0)
#define KJDNGKLPAFB_AEFOIEJMCNL_MFHFDBLBKMC_OFFSET UNITYSDK_OFFSET(0xC3D5240)
#define KJDNGKLPAFB_AEFOIEJMCNL_PJOKKNNMKEC_OFFSET UNITYSDK_OFFSET(0xC3D4C70)

namespace offsets {
struct KJDNGKLPAFB__AEFOIEJMCNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59595u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDEDPAMDIPL = 0x10u;
    static constexpr ::std::size_t kField_JNKHDGPMPDP = 0x18u;
    static constexpr ::std::size_t kField_PMEHHHNOBJO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3D3620u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC3D4C20u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC3D4FC0u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
    static constexpr ::std::uintptr_t kRva_BAGFJGCLLCK = 0xC3D52C0u;
    static constexpr int kSlot_BAGFJGCLLCK = 11;
    static constexpr ::std::uintptr_t kRva_OBNDBPAFEOK = 0xC3D5F20u;
    static constexpr int kSlot_OBNDBPAFEOK = 12;
    static constexpr ::std::uintptr_t kRva_PIIAFPHMEFG = 0xC3D67F0u;
    static constexpr int kSlot_PIIAFPHMEFG = 13;
    static constexpr ::std::uintptr_t kRva_MFHFDBLBKMC = 0xC3D5240u;
    static constexpr ::std::uintptr_t kRva_PJOKKNNMKEC = 0xC3D4C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJDNGKLPAFB__AEFOIEJMCNL_TypeDefinitionIndex = 59595u;
#pragma pack(push, 1)
class KJDNGKLPAFB__AEFOIEJMCNL : public ::KJDNGKLPAFB__EBNKCHIIACI {
public:
    ::Il2CppList<::System::Single>* JDEDPAMDIPL; // 0x10
    ::FGPNCGAPKAL* JNKHDGPMPDP; // 0x18
    ::RPG::GameCore::PropSoundAttenuation* PMEHHHNOBJO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3D3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_AEFOIEJMCNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_AEFOIEJMCNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC3D4C20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(::KJDNGKLPAFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_AEFOIEJMCNL_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_AEFOIEJMCNL_DAMDMJJKLON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON(::KJDNGKLPAFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::KJDNGKLPAFB*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC3D4FC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::KJDNGKLPAFB* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_AEFOIEJMCNL_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_AEFOIEJMCNL_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::KJDNGKLPAFB* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_BAGFJGCLLCK = ::System::Void (*)(void*, ::KJDNGKLPAFB*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BAGFJGCLLCK { static constexpr ::std::uintptr_t rva = 0xC3D52C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BAGFJGCLLCK"; using Fn = Fn_BAGFJGCLLCK; };
    ::System::Void BAGFJGCLLCK(::KJDNGKLPAFB* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_AEFOIEJMCNL_BAGFJGCLLCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_AEFOIEJMCNL_BAGFJGCLLCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BAGFJGCLLCK(::KJDNGKLPAFB* a1, ::RPG::GameCore::GameEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_OBNDBPAFEOK = ::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*);
    struct Hook_OBNDBPAFEOK { static constexpr ::std::uintptr_t rva = 0xC3D5F20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OBNDBPAFEOK"; using Fn = Fn_OBNDBPAFEOK; };
    ::System::Void OBNDBPAFEOK(::KJDNGKLPAFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_AEFOIEJMCNL_OBNDBPAFEOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_AEFOIEJMCNL_OBNDBPAFEOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OBNDBPAFEOK(::KJDNGKLPAFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_PIIAFPHMEFG = ::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*);
    struct Hook_PIIAFPHMEFG { static constexpr ::std::uintptr_t rva = 0xC3D67F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "PIIAFPHMEFG"; using Fn = Fn_PIIAFPHMEFG; };
    ::System::Void PIIAFPHMEFG(::KJDNGKLPAFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_AEFOIEJMCNL_PIIAFPHMEFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_AEFOIEJMCNL_PIIAFPHMEFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PIIAFPHMEFG(::KJDNGKLPAFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_MFHFDBLBKMC = ::System::Void (*)(void*, ::RPG::GameCore::DistrictAudioRTPCConfig*, const ::MethodInfo*);
    struct Hook_MFHFDBLBKMC { static constexpr ::std::uintptr_t rva = 0xC3D5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFHFDBLBKMC"; using Fn = Fn_MFHFDBLBKMC; };
    ::System::Void MFHFDBLBKMC(::RPG::GameCore::DistrictAudioRTPCConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_AEFOIEJMCNL_MFHFDBLBKMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DistrictAudioRTPCConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_AEFOIEJMCNL_MFHFDBLBKMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJOKKNNMKEC = ::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*);
    struct Hook_PJOKKNNMKEC { static constexpr ::std::uintptr_t rva = 0xC3D4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJOKKNNMKEC"; using Fn = Fn_PJOKKNNMKEC; };
    ::System::Void PJOKKNNMKEC(::KJDNGKLPAFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_AEFOIEJMCNL_PJOKKNNMKEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_AEFOIEJMCNL_PJOKKNNMKEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJDNGKLPAFB__AEFOIEJMCNL) == 0x28, "KJDNGKLPAFB__AEFOIEJMCNL size mismatch");
static_assert(offsetof(KJDNGKLPAFB__AEFOIEJMCNL, JDEDPAMDIPL) == 0x10, "KJDNGKLPAFB__AEFOIEJMCNL.JDEDPAMDIPL offset mismatch");
static_assert(offsetof(KJDNGKLPAFB__AEFOIEJMCNL, JNKHDGPMPDP) == 0x18, "KJDNGKLPAFB__AEFOIEJMCNL.JNKHDGPMPDP offset mismatch");
static_assert(offsetof(KJDNGKLPAFB__AEFOIEJMCNL, PMEHHHNOBJO) == 0x20, "KJDNGKLPAFB__AEFOIEJMCNL.PMEHHHNOBJO offset mismatch");
UNITYSDK_DIAG_POP
