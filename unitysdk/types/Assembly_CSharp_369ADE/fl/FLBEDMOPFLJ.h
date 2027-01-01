#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PAOIIOIGCOJ.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define FLBEDMOPFLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17286A30)
#define FLBEDMOPFLJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x172871B0)
#define FLBEDMOPFLJ_FHJLKIBONPH_OFFSET UNITYSDK_OFFSET(0x172874E0)
#define FLBEDMOPFLJ_BFFOCNIGILL_OFFSET UNITYSDK_OFFSET(0x17287810)
#define FLBEDMOPFLJ_FLLLGFDCGDB_OFFSET UNITYSDK_OFFSET(0x17287BD0)
#define FLBEDMOPFLJ_KGLIKPFIIFO_OFFSET UNITYSDK_OFFSET(0x17287590)
#define FLBEDMOPFLJ_JKOGIMJNCBO_OFFSET UNITYSDK_OFFSET(0x17287860)
#define FLBEDMOPFLJ_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x17288120)
#define FLBEDMOPFLJ_FLPNEAGPBGP_OFFSET UNITYSDK_OFFSET(0x17287C30)
#define FLBEDMOPFLJ_AKFAOBNHCBH_OFFSET UNITYSDK_OFFSET(0x17288BE0)
#define FLBEDMOPFLJ_GGCIGMNMIDL_OFFSET UNITYSDK_OFFSET(0x172887E0)
#define FLBEDMOPFLJ_DKAINLFKMCP_OFFSET UNITYSDK_OFFSET(0x17288AC0)

namespace offsets {
struct FLBEDMOPFLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77154u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCCENMLCHCJ = 0x18u;
    static constexpr ::std::size_t kField_EMNAKHEHDPG = 0x20u;
    static constexpr ::std::size_t kField_PEHPIFDHFNL = 0x28u;
    static constexpr ::std::size_t kField_LOCAPLHAKAH = 0x30u;
    static constexpr ::std::size_t kField_MHKHGLMNLAF = 0x38u;
    static constexpr ::std::size_t kField_DAJFELPBOGP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17286A30u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x172871B0u;
    static constexpr ::std::uintptr_t kRva_FHJLKIBONPH = 0x172874E0u;
    static constexpr ::std::uintptr_t kRva_BFFOCNIGILL = 0x17287810u;
    static constexpr ::std::uintptr_t kRva_FLLLGFDCGDB = 0x17287BD0u;
    static constexpr ::std::uintptr_t kRva_KGLIKPFIIFO = 0x17287590u;
    static constexpr ::std::uintptr_t kRva_JKOGIMJNCBO = 0x17287860u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x17288120u;
    static constexpr ::std::uintptr_t kRva_FLPNEAGPBGP = 0x17287C30u;
    static constexpr ::std::uintptr_t kRva_AKFAOBNHCBH = 0x17288BE0u;
    static constexpr ::std::uintptr_t kRva_GGCIGMNMIDL = 0x172887E0u;
    static constexpr ::std::uintptr_t kRva_DKAINLFKMCP = 0x17288AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLBEDMOPFLJ_TypeDefinitionIndex = 77154u;
#pragma pack(push, 1)
class FLBEDMOPFLJ : public ::PAOIIOIGCOJ {
public:
    ::Il2CppDictionary<::HPKACEPPPCA*, ::UnityEngine::Matrix4x4>* OCCENMLCHCJ; // 0x18
    ::Il2CppList<::System::Int32>* EMNAKHEHDPG; // 0x20
    ::Il2CppList<::System::Int32>* PEHPIFDHFNL; // 0x28
    ::Il2CppDictionary<::HPKACEPPPCA*, ::System::Int32>* LOCAPLHAKAH; // 0x30
    ::Il2CppDictionary<::HPKACEPPPCA*, ::System::Int32>* MHKHGLMNLAF; // 0x38
    ::Il2CppList<::Il2CppList<::HPKACEPPPCA*>*>* DAJFELPBOGP; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17286A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJFHKAJPFNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBEDMOPFLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJFHKAJPFNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBEDMOPFLJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x172871B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBEDMOPFLJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBEDMOPFLJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHJLKIBONPH = ::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_FHJLKIBONPH { static constexpr ::std::uintptr_t rva = 0x172874E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHJLKIBONPH"; using Fn = Fn_FHJLKIBONPH; };
    ::System::Void FHJLKIBONPH(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBEDMOPFLJ_FHJLKIBONPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBEDMOPFLJ_FHJLKIBONPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFFOCNIGILL = ::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_BFFOCNIGILL { static constexpr ::std::uintptr_t rva = 0x17287810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFFOCNIGILL"; using Fn = Fn_BFFOCNIGILL; };
    ::System::Void BFFOCNIGILL(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBEDMOPFLJ_BFFOCNIGILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBEDMOPFLJ_BFFOCNIGILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLLLGFDCGDB = ::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_FLLLGFDCGDB { static constexpr ::std::uintptr_t rva = 0x17287BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLLLGFDCGDB"; using Fn = Fn_FLLLGFDCGDB; };
    ::System::Void FLLLGFDCGDB(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBEDMOPFLJ_FLLLGFDCGDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBEDMOPFLJ_FLLLGFDCGDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGLIKPFIIFO = ::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_KGLIKPFIIFO { static constexpr ::std::uintptr_t rva = 0x17287590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGLIKPFIIFO"; using Fn = Fn_KGLIKPFIIFO; };
    ::System::Void KGLIKPFIIFO(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBEDMOPFLJ_KGLIKPFIIFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBEDMOPFLJ_KGLIKPFIIFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKOGIMJNCBO = ::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_JKOGIMJNCBO { static constexpr ::std::uintptr_t rva = 0x17287860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKOGIMJNCBO"; using Fn = Fn_JKOGIMJNCBO; };
    ::System::Void JKOGIMJNCBO(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBEDMOPFLJ_JKOGIMJNCBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBEDMOPFLJ_JKOGIMJNCBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x17288120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBEDMOPFLJ_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBEDMOPFLJ_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLPNEAGPBGP = ::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_FLPNEAGPBGP { static constexpr ::std::uintptr_t rva = 0x17287C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLPNEAGPBGP"; using Fn = Fn_FLPNEAGPBGP; };
    ::System::Void FLPNEAGPBGP(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBEDMOPFLJ_FLPNEAGPBGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBEDMOPFLJ_FLPNEAGPBGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKFAOBNHCBH = ::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_AKFAOBNHCBH { static constexpr ::std::uintptr_t rva = 0x17288BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKFAOBNHCBH"; using Fn = Fn_AKFAOBNHCBH; };
    ::System::Void AKFAOBNHCBH(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBEDMOPFLJ_AKFAOBNHCBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBEDMOPFLJ_AKFAOBNHCBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGCIGMNMIDL = ::UnityEngine::Matrix4x4 (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*);
    struct Hook_GGCIGMNMIDL { static constexpr ::std::uintptr_t rva = 0x172887E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCIGMNMIDL"; using Fn = Fn_GGCIGMNMIDL; };
    ::UnityEngine::Matrix4x4 GGCIGMNMIDL(::HPKACEPPPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBEDMOPFLJ_GGCIGMNMIDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::HPKACEPPPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBEDMOPFLJ_GGCIGMNMIDL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKAINLFKMCP = ::System::Boolean (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_DKAINLFKMCP { static constexpr ::std::uintptr_t rva = 0x17288AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKAINLFKMCP"; using Fn = Fn_DKAINLFKMCP; };
    ::System::Boolean DKAINLFKMCP(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBEDMOPFLJ_DKAINLFKMCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBEDMOPFLJ_DKAINLFKMCP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLBEDMOPFLJ) == 0x48, "FLBEDMOPFLJ size mismatch");
static_assert(offsetof(FLBEDMOPFLJ, OCCENMLCHCJ) == 0x18, "FLBEDMOPFLJ.OCCENMLCHCJ offset mismatch");
static_assert(offsetof(FLBEDMOPFLJ, EMNAKHEHDPG) == 0x20, "FLBEDMOPFLJ.EMNAKHEHDPG offset mismatch");
static_assert(offsetof(FLBEDMOPFLJ, PEHPIFDHFNL) == 0x28, "FLBEDMOPFLJ.PEHPIFDHFNL offset mismatch");
static_assert(offsetof(FLBEDMOPFLJ, LOCAPLHAKAH) == 0x30, "FLBEDMOPFLJ.LOCAPLHAKAH offset mismatch");
static_assert(offsetof(FLBEDMOPFLJ, MHKHGLMNLAF) == 0x38, "FLBEDMOPFLJ.MHKHGLMNLAF offset mismatch");
static_assert(offsetof(FLBEDMOPFLJ, DAJFELPBOGP) == 0x40, "FLBEDMOPFLJ.DAJFELPBOGP offset mismatch");
UNITYSDK_DIAG_POP
