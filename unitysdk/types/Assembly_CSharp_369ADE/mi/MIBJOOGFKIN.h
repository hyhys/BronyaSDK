#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIBJOOGFKIN_CTOR_OFFSET UNITYSDK_OFFSET(0xC990680)
#define MIBJOOGFKIN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC98F470)
#define MIBJOOGFKIN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC98F5B0)
#define MIBJOOGFKIN_OJHICDKLNND_OFFSET UNITYSDK_OFFSET(0xC98F640)
#define MIBJOOGFKIN_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC98F7C0)
#define MIBJOOGFKIN_OLLLFEAKKNO_OFFSET UNITYSDK_OFFSET(0xC990520)
#define MIBJOOGFKIN_DOELKGDFBKA_OFFSET UNITYSDK_OFFSET(0xC9905C0)
#define MIBJOOGFKIN_NAOGCEFCPBM_OFFSET UNITYSDK_OFFSET(0xC990620)
#define MIBJOOGFKIN_HGNGLDHBHOI_OFFSET UNITYSDK_OFFSET(0xC98F730)
#define MIBJOOGFKIN_MMGFALCEOOI_OFFSET UNITYSDK_OFFSET(0xC98FDC0)
#define MIBJOOGFKIN_IEBMGJDBBBP_OFFSET UNITYSDK_OFFSET(0xC990490)
#define MIBJOOGFKIN_COPGACEDIEI_OFFSET UNITYSDK_OFFSET(0xC98FE70)
#define MIBJOOGFKIN_MJBJFALHFDG_OFFSET UNITYSDK_OFFSET(0xC98FED0)
#define MIBJOOGFKIN_KHLIJCOCEMA_OFFSET UNITYSDK_OFFSET(0xC9901B0)
#define MIBJOOGFKIN_GET_AUTOINPUTWATINGTIME_OFFSET UNITYSDK_OFFSET(0xC990660)
#define MIBJOOGFKIN_SET_AUTOINPUTWATINGTIME_OFFSET UNITYSDK_OFFSET(0xC990670)

namespace offsets {
struct MIBJOOGFKIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79165u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEDILGIIOLJ = 0x10u;
    static constexpr ::std::size_t kField_HGJBOEJPOJE = 0x18u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x20u;
    static constexpr ::std::size_t kField_BALLPEHFNDO = 0x28u;
    static constexpr ::std::size_t kField_HGENBAEMGJO = 0x30u;
    static constexpr ::std::size_t kField_GEAGJFCMECN = 0x38u;
    static constexpr ::std::size_t kField_NIDNFEHJJLJ = 0x40u;
    static constexpr ::std::size_t kField_OKNMEHAHIAH = 0x48u;
    static constexpr ::std::size_t kField_HGHOOBMLILJ = 0x4Cu;
    static constexpr ::std::size_t kField_FJOAPMIALEI = 0x50u;
    static constexpr ::std::size_t kField_NKGJCALBAGN = 0x51u;
    static constexpr ::std::size_t kField_m_AutoInputWatingTime_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_JNJLPBHMICN = 0x58u;
    static constexpr ::std::size_t kField_JFFICCJJCMA = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC990680u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC98F470u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC98F5B0u;
    static constexpr ::std::uintptr_t kRva_OJHICDKLNND = 0xC98F640u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC98F7C0u;
    static constexpr ::std::uintptr_t kRva_OLLLFEAKKNO = 0xC990520u;
    static constexpr ::std::uintptr_t kRva_DOELKGDFBKA = 0xC9905C0u;
    static constexpr ::std::uintptr_t kRva_NAOGCEFCPBM = 0xC990620u;
    static constexpr ::std::uintptr_t kRva_HGNGLDHBHOI = 0xC98F730u;
    static constexpr ::std::uintptr_t kRva_MMGFALCEOOI = 0xC98FDC0u;
    static constexpr ::std::uintptr_t kRva_IEBMGJDBBBP = 0xC990490u;
    static constexpr ::std::uintptr_t kRva_COPGACEDIEI = 0xC98FE70u;
    static constexpr ::std::uintptr_t kRva_MJBJFALHFDG = 0xC98FED0u;
    static constexpr ::std::uintptr_t kRva_KHLIJCOCEMA = 0xC9901B0u;
    static constexpr ::std::uintptr_t kRva_get_AutoInputWatingTime = 0xC990660u;
    static constexpr ::std::uintptr_t kRva_set_AutoInputWatingTime = 0xC990670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIBJOOGFKIN_TypeDefinitionIndex = 79165u;
#pragma pack(push, 1)
class MIBJOOGFKIN : public ::Il2CppObject {
public:
    ::InControl::PlayerAction* MEDILGIIOLJ; // 0x10
    ::InControl::PlayerAction* HGJBOEJPOJE; // 0x18
    ::RPG::Client::ActivityHipplen::HipplenPickingGoodsMiniGame* CFKHNPGEAJA; // 0x20
    ::InControl::PlayerAction* BALLPEHFNDO; // 0x28
    ::PMOMDOHCCOO* HGENBAEMGJO; // 0x30
    ::Il2CppObject* GEAGJFCMECN; // 0x38
    ::Il2CppList<::PMOMDOHCCOO*>* NIDNFEHJJLJ; // 0x40
    ::System::Single OKNMEHAHIAH; // 0x48
    ::System::Single HGHOOBMLILJ; // 0x4C
    ::System::Boolean FJOAPMIALEI; // 0x50
    ::System::Boolean NKGJCALBAGN; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::System::Single m_AutoInputWatingTime_k_u_BackingField; // 0x54
    ::System::Single JNJLPBHMICN; // 0x58
    ::System::Single JFFICCJJCMA; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC990680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBJOOGFKIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBJOOGFKIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Il2CppList<::PMOMDOHCCOO*>*, ::RPG::Client::ActivityHipplen::HipplenPickingGoodsMiniGame*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC98F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Il2CppList<::PMOMDOHCCOO*>* a1, ::RPG::Client::ActivityHipplen::HipplenPickingGoodsMiniGame* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBJOOGFKIN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::PMOMDOHCCOO*>*, ::RPG::Client::ActivityHipplen::HipplenPickingGoodsMiniGame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBJOOGFKIN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC98F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBJOOGFKIN_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBJOOGFKIN_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJHICDKLNND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJHICDKLNND { static constexpr ::std::uintptr_t rva = 0xC98F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJHICDKLNND"; using Fn = Fn_OJHICDKLNND; };
    ::System::Void OJHICDKLNND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBJOOGFKIN_OJHICDKLNND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBJOOGFKIN_OJHICDKLNND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC98F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBJOOGFKIN_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBJOOGFKIN_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLLLFEAKKNO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OLLLFEAKKNO { static constexpr ::std::uintptr_t rva = 0xC990520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLLLFEAKKNO"; using Fn = Fn_OLLLFEAKKNO; };
    ::System::Void OLLLFEAKKNO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBJOOGFKIN_OLLLFEAKKNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBJOOGFKIN_OLLLFEAKKNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOELKGDFBKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DOELKGDFBKA { static constexpr ::std::uintptr_t rva = 0xC9905C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOELKGDFBKA"; using Fn = Fn_DOELKGDFBKA; };
    ::System::Void DOELKGDFBKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBJOOGFKIN_DOELKGDFBKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBJOOGFKIN_DOELKGDFBKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAOGCEFCPBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAOGCEFCPBM { static constexpr ::std::uintptr_t rva = 0xC990620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAOGCEFCPBM"; using Fn = Fn_NAOGCEFCPBM; };
    ::System::Void NAOGCEFCPBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBJOOGFKIN_NAOGCEFCPBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBJOOGFKIN_NAOGCEFCPBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGNGLDHBHOI = ::System::Void (*)(void*, ::PMOMDOHCCOO*, const ::MethodInfo*);
    struct Hook_HGNGLDHBHOI { static constexpr ::std::uintptr_t rva = 0xC98F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGNGLDHBHOI"; using Fn = Fn_HGNGLDHBHOI; };
    ::System::Void HGNGLDHBHOI(::PMOMDOHCCOO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBJOOGFKIN_HGNGLDHBHOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMOMDOHCCOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBJOOGFKIN_HGNGLDHBHOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMGFALCEOOI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MMGFALCEOOI { static constexpr ::std::uintptr_t rva = 0xC98FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMGFALCEOOI"; using Fn = Fn_MMGFALCEOOI; };
    ::System::Void MMGFALCEOOI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBJOOGFKIN_MMGFALCEOOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBJOOGFKIN_MMGFALCEOOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEBMGJDBBBP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IEBMGJDBBBP { static constexpr ::std::uintptr_t rva = 0xC990490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEBMGJDBBBP"; using Fn = Fn_IEBMGJDBBBP; };
    ::System::Void IEBMGJDBBBP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBJOOGFKIN_IEBMGJDBBBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBJOOGFKIN_IEBMGJDBBBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COPGACEDIEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_COPGACEDIEI { static constexpr ::std::uintptr_t rva = 0xC98FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COPGACEDIEI"; using Fn = Fn_COPGACEDIEI; };
    ::System::Void COPGACEDIEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBJOOGFKIN_COPGACEDIEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBJOOGFKIN_COPGACEDIEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJBJFALHFDG = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MJBJFALHFDG { static constexpr ::std::uintptr_t rva = 0xC98FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJBJFALHFDG"; using Fn = Fn_MJBJFALHFDG; };
    ::System::Boolean MJBJFALHFDG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBJOOGFKIN_MJBJFALHFDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBJOOGFKIN_MJBJFALHFDG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHLIJCOCEMA = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KHLIJCOCEMA { static constexpr ::std::uintptr_t rva = 0xC9901B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHLIJCOCEMA"; using Fn = Fn_KHLIJCOCEMA; };
    ::System::Boolean KHLIJCOCEMA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBJOOGFKIN_KHLIJCOCEMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBJOOGFKIN_KHLIJCOCEMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutoInputWatingTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoInputWatingTime { static constexpr ::std::uintptr_t rva = 0xC990660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoInputWatingTime"; using Fn = Fn_get_AutoInputWatingTime; };
    ::System::Single get_AutoInputWatingTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBJOOGFKIN_GET_AUTOINPUTWATINGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBJOOGFKIN_GET_AUTOINPUTWATINGTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoInputWatingTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AutoInputWatingTime { static constexpr ::std::uintptr_t rva = 0xC990670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoInputWatingTime"; using Fn = Fn_set_AutoInputWatingTime; };
    ::System::Void set_AutoInputWatingTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIBJOOGFKIN_SET_AUTOINPUTWATINGTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIBJOOGFKIN_SET_AUTOINPUTWATINGTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIBJOOGFKIN) == 0x60, "MIBJOOGFKIN size mismatch");
static_assert(offsetof(MIBJOOGFKIN, MEDILGIIOLJ) == 0x10, "MIBJOOGFKIN.MEDILGIIOLJ offset mismatch");
static_assert(offsetof(MIBJOOGFKIN, HGJBOEJPOJE) == 0x18, "MIBJOOGFKIN.HGJBOEJPOJE offset mismatch");
static_assert(offsetof(MIBJOOGFKIN, CFKHNPGEAJA) == 0x20, "MIBJOOGFKIN.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(MIBJOOGFKIN, BALLPEHFNDO) == 0x28, "MIBJOOGFKIN.BALLPEHFNDO offset mismatch");
static_assert(offsetof(MIBJOOGFKIN, HGENBAEMGJO) == 0x30, "MIBJOOGFKIN.HGENBAEMGJO offset mismatch");
static_assert(offsetof(MIBJOOGFKIN, GEAGJFCMECN) == 0x38, "MIBJOOGFKIN.GEAGJFCMECN offset mismatch");
static_assert(offsetof(MIBJOOGFKIN, NIDNFEHJJLJ) == 0x40, "MIBJOOGFKIN.NIDNFEHJJLJ offset mismatch");
static_assert(offsetof(MIBJOOGFKIN, OKNMEHAHIAH) == 0x48, "MIBJOOGFKIN.OKNMEHAHIAH offset mismatch");
static_assert(offsetof(MIBJOOGFKIN, HGHOOBMLILJ) == 0x4C, "MIBJOOGFKIN.HGHOOBMLILJ offset mismatch");
static_assert(offsetof(MIBJOOGFKIN, FJOAPMIALEI) == 0x50, "MIBJOOGFKIN.FJOAPMIALEI offset mismatch");
static_assert(offsetof(MIBJOOGFKIN, NKGJCALBAGN) == 0x51, "MIBJOOGFKIN.NKGJCALBAGN offset mismatch");
static_assert(offsetof(MIBJOOGFKIN, m_AutoInputWatingTime_k_u_BackingField) == 0x54, "MIBJOOGFKIN.m_AutoInputWatingTime_k_u_BackingField offset mismatch");
static_assert(offsetof(MIBJOOGFKIN, JNJLPBHMICN) == 0x58, "MIBJOOGFKIN.JNJLPBHMICN offset mismatch");
static_assert(offsetof(MIBJOOGFKIN, JFFICCJJCMA) == 0x5C, "MIBJOOGFKIN.JFFICCJJCMA offset mismatch");
UNITYSDK_DIAG_POP
