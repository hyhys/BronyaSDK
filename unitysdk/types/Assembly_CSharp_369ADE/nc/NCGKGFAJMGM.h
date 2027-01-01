#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NCGKGFAJMGM_CTOR_OFFSET UNITYSDK_OFFSET(0xCB7A290)
#define NCGKGFAJMGM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB80530)
#define NCGKGFAJMGM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCB80690)
#define NCGKGFAJMGM_EEKEIPKOEKN_OFFSET UNITYSDK_OFFSET(0xCB80DE0)
#define NCGKGFAJMGM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCB80FC0)
#define NCGKGFAJMGM_TICK_OFFSET UNITYSDK_OFFSET(0xCB81010)
#define NCGKGFAJMGM_LMOKIPLMFJF_OFFSET UNITYSDK_OFFSET(0xCB810C0)
#define NCGKGFAJMGM_IFOMKIPFGMP_OFFSET UNITYSDK_OFFSET(0xCB81350)
#define NCGKGFAJMGM_HLLKKGLEEHD_OFFSET UNITYSDK_OFFSET(0xCB81470)

namespace offsets {
struct NCGKGFAJMGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60267u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BLDLELNJDML = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_EGHHEMEKCGA = 0x30u;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x38u;
    static constexpr ::std::size_t kField_BCGLDJBEBPK = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB7A290u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB80530u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCB80690u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_EEKEIPKOEKN = 0xCB80DE0u;
    static constexpr int kSlot_EEKEIPKOEKN = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCB80FC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCB81010u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LMOKIPLMFJF = 0xCB810C0u;
    static constexpr ::std::uintptr_t kRva_IFOMKIPFGMP = 0xCB81350u;
    static constexpr ::std::uintptr_t kRva_HLLKKGLEEHD = 0xCB81470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCGKGFAJMGM_TypeDefinitionIndex = 60267u;
#pragma pack(push, 1)
class NCGKGFAJMGM : public ::GELIALJDFBL {
public:
    ::NAOKFLDEDBJ* BLDLELNJDML; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::AdventureFireProjectileBase* OFKGLJOAMLD; // 0x28
    ::KFELGAIGHAP* EGHHEMEKCGA; // 0x30
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x38
    ::KFELGAIGHAP* BCGLDJBEBPK; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureFireProjectileBase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB7A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdventureFireProjectileBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGKGFAJMGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureFireProjectileBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGKGFAJMGM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB80530u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGKGFAJMGM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGKGFAJMGM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCB80690u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGKGFAJMGM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGKGFAJMGM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EEKEIPKOEKN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::OHHPOGMFPBF*, const ::MethodInfo*);
    struct Hook_EEKEIPKOEKN { static constexpr ::std::uintptr_t rva = 0xCB80DE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EEKEIPKOEKN"; using Fn = Fn_EEKEIPKOEKN; };
    ::System::Void EEKEIPKOEKN(::RPG::GameCore::GameEntity* a1, ::OHHPOGMFPBF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGKGFAJMGM_EEKEIPKOEKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::OHHPOGMFPBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGKGFAJMGM_EEKEIPKOEKN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_EEKEIPKOEKN(::RPG::GameCore::GameEntity* a1, ::OHHPOGMFPBF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCB80FC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGKGFAJMGM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGKGFAJMGM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCB81010u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGKGFAJMGM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGKGFAJMGM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LMOKIPLMFJF = ::System::Boolean (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook_LMOKIPLMFJF { static constexpr ::std::uintptr_t rva = 0xCB810C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMOKIPLMFJF"; using Fn = Fn_LMOKIPLMFJF; };
    ::System::Boolean LMOKIPLMFJF(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGKGFAJMGM_LMOKIPLMFJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGKGFAJMGM_LMOKIPLMFJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFOMKIPFGMP = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook_IFOMKIPFGMP { static constexpr ::std::uintptr_t rva = 0xCB81350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFOMKIPFGMP"; using Fn = Fn_IFOMKIPFGMP; };
    ::System::Void IFOMKIPFGMP(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGKGFAJMGM_IFOMKIPFGMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGKGFAJMGM_IFOMKIPFGMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLLKKGLEEHD = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook_HLLKKGLEEHD { static constexpr ::std::uintptr_t rva = 0xCB81470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLLKKGLEEHD"; using Fn = Fn_HLLKKGLEEHD; };
    ::System::Void HLLKKGLEEHD(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCGKGFAJMGM_HLLKKGLEEHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCGKGFAJMGM_HLLKKGLEEHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCGKGFAJMGM) == 0x48, "NCGKGFAJMGM size mismatch");
static_assert(offsetof(NCGKGFAJMGM, BLDLELNJDML) == 0x18, "NCGKGFAJMGM.BLDLELNJDML offset mismatch");
static_assert(offsetof(NCGKGFAJMGM, DDDNLILNMKA) == 0x20, "NCGKGFAJMGM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NCGKGFAJMGM, OFKGLJOAMLD) == 0x28, "NCGKGFAJMGM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NCGKGFAJMGM, EGHHEMEKCGA) == 0x30, "NCGKGFAJMGM.EGHHEMEKCGA offset mismatch");
static_assert(offsetof(NCGKGFAJMGM, LLHKOFLJFCH) == 0x38, "NCGKGFAJMGM.LLHKOFLJFCH offset mismatch");
static_assert(offsetof(NCGKGFAJMGM, BCGLDJBEBPK) == 0x40, "NCGKGFAJMGM.BCGLDJBEBPK offset mismatch");
UNITYSDK_DIAG_POP
