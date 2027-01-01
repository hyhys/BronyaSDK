#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBPNHCICJGF.h"

#define GLJODGEMIIN_CTOR_OFFSET UNITYSDK_OFFSET(0x17559690)
#define GLJODGEMIIN_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x175596A0)
#define GLJODGEMIIN_NLBKIBELCMF_OFFSET UNITYSDK_OFFSET(0x1755A7A0)
#define GLJODGEMIIN_MFJCHPHDJCG_OFFSET UNITYSDK_OFFSET(0x1755A5B0)
#define GLJODGEMIIN_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x1755AB10)
#define GLJODGEMIIN_TICK_OFFSET UNITYSDK_OFFSET(0x1755AB60)
#define GLJODGEMIIN_EPIEHFMEPPH_OFFSET UNITYSDK_OFFSET(0x1755A9D0)
#define GLJODGEMIIN_KDDDFFBHNBL_OFFSET UNITYSDK_OFFSET(0x1755A820)
#define GLJODGEMIIN_IFACNNNEFMB_OFFSET UNITYSDK_OFFSET(0x1755ABD0)
#define GLJODGEMIIN_JNAGNKAHEEM_OFFSET UNITYSDK_OFFSET(0x1755A1B0)
#define GLJODGEMIIN_HJPDDKOIEEB_OFFSET UNITYSDK_OFFSET(0x17559F70)

namespace offsets {
struct GLJODGEMIIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58619u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHBCGGCMHGL = 0x28u;
    static constexpr ::std::size_t kField_JMHLJHCDPJJ = 0x30u;
    static constexpr ::std::size_t kField_CJOLLMNNCPE = 0x38u;
    static constexpr ::std::size_t kField_INIMEDHEMHB = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17559690u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x175596A0u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_NLBKIBELCMF = 0x1755A7A0u;
    static constexpr ::std::uintptr_t kRva_MFJCHPHDJCG = 0x1755A5B0u;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0x1755AB10u;
    static constexpr int kSlot_CHAHBFGGIDL = 9;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1755AB60u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_EPIEHFMEPPH = 0x1755A9D0u;
    static constexpr ::std::uintptr_t kRva_KDDDFFBHNBL = 0x1755A820u;
    static constexpr ::std::uintptr_t kRva_IFACNNNEFMB = 0x1755ABD0u;
    static constexpr ::std::uintptr_t kRva_JNAGNKAHEEM = 0x1755A1B0u;
    static constexpr ::std::uintptr_t kRva_HJPDDKOIEEB = 0x17559F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLJODGEMIIN_TypeDefinitionIndex = 58619u;
#pragma pack(push, 1)
class GLJODGEMIIN : public ::HBPNHCICJGF {
public:
    using u_u_O = ::GLJODGEMIIN__u_u_O;
    ::Il2CppObject* FHBCGGCMHGL; // 0x28
    ::RPG::GameCore::GameEntity* JMHLJHCDPJJ; // 0x30
    ::RPG::GameCore::SkillCharacterComponent* CJOLLMNNCPE; // 0x38
    ::System::UInt32 INIMEDHEMHB; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17559690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, ::EBBJGCKIBAA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJODGEMIIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, ::EBBJGCKIBAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJODGEMIIN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x175596A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJODGEMIIN_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJODGEMIIN_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NLBKIBELCMF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLBKIBELCMF { static constexpr ::std::uintptr_t rva = 0x1755A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLBKIBELCMF"; using Fn = Fn_NLBKIBELCMF; };
    ::System::Boolean NLBKIBELCMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJODGEMIIN_NLBKIBELCMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJODGEMIIN_NLBKIBELCMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFJCHPHDJCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFJCHPHDJCG { static constexpr ::std::uintptr_t rva = 0x1755A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFJCHPHDJCG"; using Fn = Fn_MFJCHPHDJCG; };
    ::System::Void MFJCHPHDJCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJODGEMIIN_MFJCHPHDJCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJODGEMIIN_MFJCHPHDJCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0x1755AB10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJODGEMIIN_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJODGEMIIN_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1755AB60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJODGEMIIN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJODGEMIIN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EPIEHFMEPPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EPIEHFMEPPH { static constexpr ::std::uintptr_t rva = 0x1755A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPIEHFMEPPH"; using Fn = Fn_EPIEHFMEPPH; };
    ::System::Boolean EPIEHFMEPPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJODGEMIIN_EPIEHFMEPPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJODGEMIIN_EPIEHFMEPPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDDDFFBHNBL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KDDDFFBHNBL { static constexpr ::std::uintptr_t rva = 0x1755A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDDDFFBHNBL"; using Fn = Fn_KDDDFFBHNBL; };
    ::System::Boolean KDDDFFBHNBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJODGEMIIN_KDDDFFBHNBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJODGEMIIN_KDDDFFBHNBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFACNNNEFMB = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IFACNNNEFMB { static constexpr ::std::uintptr_t rva = 0x1755ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFACNNNEFMB"; using Fn = Fn_IFACNNNEFMB; };
    static ::System::Boolean IFACNNNEFMB(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJODGEMIIN_IFACNNNEFMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJODGEMIIN_IFACNNNEFMB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JNAGNKAHEEM = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JNAGNKAHEEM { static constexpr ::std::uintptr_t rva = 0x1755A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNAGNKAHEEM"; using Fn = Fn_JNAGNKAHEEM; };
    ::System::Boolean JNAGNKAHEEM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJODGEMIIN_JNAGNKAHEEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJODGEMIIN_JNAGNKAHEEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJPDDKOIEEB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HJPDDKOIEEB { static constexpr ::std::uintptr_t rva = 0x17559F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJPDDKOIEEB"; using Fn = Fn_HJPDDKOIEEB; };
    ::System::Boolean HJPDDKOIEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLJODGEMIIN_HJPDDKOIEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLJODGEMIIN_HJPDDKOIEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLJODGEMIIN) == 0x48, "GLJODGEMIIN size mismatch");
static_assert(offsetof(GLJODGEMIIN, FHBCGGCMHGL) == 0x28, "GLJODGEMIIN.FHBCGGCMHGL offset mismatch");
static_assert(offsetof(GLJODGEMIIN, JMHLJHCDPJJ) == 0x30, "GLJODGEMIIN.JMHLJHCDPJJ offset mismatch");
static_assert(offsetof(GLJODGEMIIN, CJOLLMNNCPE) == 0x38, "GLJODGEMIIN.CJOLLMNNCPE offset mismatch");
static_assert(offsetof(GLJODGEMIIN, INIMEDHEMHB) == 0x40, "GLJODGEMIIN.INIMEDHEMHB offset mismatch");
UNITYSDK_DIAG_POP
