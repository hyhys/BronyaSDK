#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NNFCEDACOKD_CTOR_OFFSET UNITYSDK_OFFSET(0xCD46A70)
#define NNFCEDACOKD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD46F20)
#define NNFCEDACOKD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCD47510)
#define NNFCEDACOKD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD47750)
#define NNFCEDACOKD_TICK_OFFSET UNITYSDK_OFFSET(0xCD477A0)
#define NNFCEDACOKD_NFNECIHEOAF_OFFSET UNITYSDK_OFFSET(0xCD47800)
#define NNFCEDACOKD_MMIEFBAGHKH_OFFSET UNITYSDK_OFFSET(0xCD47B20)
#define NNFCEDACOKD_EJFMOGGGCJH_OFFSET UNITYSDK_OFFSET(0xCD47CA0)
#define NNFCEDACOKD_CBELCIMDBIK_OFFSET UNITYSDK_OFFSET(0xCD47E20)
#define NNFCEDACOKD_NMIOKEPJFHF_OFFSET UNITYSDK_OFFSET(0xCD47FA0)
#define NNFCEDACOKD_KNKNFDMLDIF_OFFSET UNITYSDK_OFFSET(0xCD48120)
#define NNFCEDACOKD_MHKMJHMHFBE_OFFSET UNITYSDK_OFFSET(0xCD47980)

namespace offsets {
struct NNFCEDACOKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55248u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMLNPMPCIAB = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_NAOGDGFMBJN = 0x28u;
    static constexpr ::std::size_t kField_HMPIBJGEJNP = 0x30u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x38u;
    static constexpr ::std::size_t kField_CEAFHJDLDDO = 0x40u;
    static constexpr ::std::size_t kField_KMCIIFCFMKP = 0x48u;
    static constexpr ::std::size_t kField_HCNHHPLEMIJ = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD46A70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD46F20u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCD47510u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD47750u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCD477A0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_NFNECIHEOAF = 0xCD47800u;
    static constexpr ::std::uintptr_t kRva_MMIEFBAGHKH = 0xCD47B20u;
    static constexpr ::std::uintptr_t kRva_EJFMOGGGCJH = 0xCD47CA0u;
    static constexpr ::std::uintptr_t kRva_CBELCIMDBIK = 0xCD47E20u;
    static constexpr ::std::uintptr_t kRva_NMIOKEPJFHF = 0xCD47FA0u;
    static constexpr ::std::uintptr_t kRva_KNKNFDMLDIF = 0xCD48120u;
    static constexpr ::std::uintptr_t kRva_MHKMJHMHFBE = 0xCD47980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNFCEDACOKD_TypeDefinitionIndex = 55248u;
#pragma pack(push, 1)
class NNFCEDACOKD : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* DMLNPMPCIAB; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::KFELGAIGHAP* NAOGDGFMBJN; // 0x28
    ::KFELGAIGHAP* HMPIBJGEJNP; // 0x30
    ::JPDEELEADGJ* IGHAHBNLIJA; // 0x38
    ::KFELGAIGHAP* CEAFHJDLDDO; // 0x40
    ::KFELGAIGHAP* KMCIIFCFMKP; // 0x48
    ::KFELGAIGHAP* HCNHHPLEMIJ; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::JPDEELEADGJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD46A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::JPDEELEADGJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNFCEDACOKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::JPDEELEADGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNFCEDACOKD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD46F20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNFCEDACOKD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNFCEDACOKD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCD47510u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNFCEDACOKD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNFCEDACOKD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD47750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNFCEDACOKD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNFCEDACOKD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCD477A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNFCEDACOKD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNFCEDACOKD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NFNECIHEOAF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NFNECIHEOAF { static constexpr ::std::uintptr_t rva = 0xCD47800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFNECIHEOAF"; using Fn = Fn_NFNECIHEOAF; };
    ::System::Void NFNECIHEOAF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNFCEDACOKD_NFNECIHEOAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNFCEDACOKD_NFNECIHEOAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMIEFBAGHKH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MMIEFBAGHKH { static constexpr ::std::uintptr_t rva = 0xCD47B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMIEFBAGHKH"; using Fn = Fn_MMIEFBAGHKH; };
    ::System::Void MMIEFBAGHKH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNFCEDACOKD_MMIEFBAGHKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNFCEDACOKD_MMIEFBAGHKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJFMOGGGCJH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EJFMOGGGCJH { static constexpr ::std::uintptr_t rva = 0xCD47CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJFMOGGGCJH"; using Fn = Fn_EJFMOGGGCJH; };
    ::System::Void EJFMOGGGCJH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNFCEDACOKD_EJFMOGGGCJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNFCEDACOKD_EJFMOGGGCJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBELCIMDBIK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CBELCIMDBIK { static constexpr ::std::uintptr_t rva = 0xCD47E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBELCIMDBIK"; using Fn = Fn_CBELCIMDBIK; };
    ::System::Void CBELCIMDBIK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNFCEDACOKD_CBELCIMDBIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNFCEDACOKD_CBELCIMDBIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMIOKEPJFHF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NMIOKEPJFHF { static constexpr ::std::uintptr_t rva = 0xCD47FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMIOKEPJFHF"; using Fn = Fn_NMIOKEPJFHF; };
    ::System::Void NMIOKEPJFHF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNFCEDACOKD_NMIOKEPJFHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNFCEDACOKD_NMIOKEPJFHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNKNFDMLDIF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KNKNFDMLDIF { static constexpr ::std::uintptr_t rva = 0xCD48120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNKNFDMLDIF"; using Fn = Fn_KNKNFDMLDIF; };
    ::System::Void KNKNFDMLDIF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNFCEDACOKD_KNKNFDMLDIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNFCEDACOKD_KNKNFDMLDIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHKMJHMHFBE = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MHKMJHMHFBE { static constexpr ::std::uintptr_t rva = 0xCD47980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHKMJHMHFBE"; using Fn = Fn_MHKMJHMHFBE; };
    ::System::Boolean MHKMJHMHFBE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNFCEDACOKD_MHKMJHMHFBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNFCEDACOKD_MHKMJHMHFBE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNFCEDACOKD) == 0x58, "NNFCEDACOKD size mismatch");
static_assert(offsetof(NNFCEDACOKD, DMLNPMPCIAB) == 0x18, "NNFCEDACOKD.DMLNPMPCIAB offset mismatch");
static_assert(offsetof(NNFCEDACOKD, DDDNLILNMKA) == 0x20, "NNFCEDACOKD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NNFCEDACOKD, NAOGDGFMBJN) == 0x28, "NNFCEDACOKD.NAOGDGFMBJN offset mismatch");
static_assert(offsetof(NNFCEDACOKD, HMPIBJGEJNP) == 0x30, "NNFCEDACOKD.HMPIBJGEJNP offset mismatch");
static_assert(offsetof(NNFCEDACOKD, IGHAHBNLIJA) == 0x38, "NNFCEDACOKD.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(NNFCEDACOKD, CEAFHJDLDDO) == 0x40, "NNFCEDACOKD.CEAFHJDLDDO offset mismatch");
static_assert(offsetof(NNFCEDACOKD, KMCIIFCFMKP) == 0x48, "NNFCEDACOKD.KMCIIFCFMKP offset mismatch");
static_assert(offsetof(NNFCEDACOKD, HCNHHPLEMIJ) == 0x50, "NNFCEDACOKD.HCNHHPLEMIJ offset mismatch");
UNITYSDK_DIAG_POP
