#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooSettlementKind.h"

#define BOOAEPIPJHK_CTOR_OFFSET UNITYSDK_OFFSET(0xD14D840)
#define BOOAEPIPJHK_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xD14D520)
#define BOOAEPIPJHK_GET_KIND_OFFSET UNITYSDK_OFFSET(0xD14D530)
#define BOOAEPIPJHK_SET_KIND_OFFSET UNITYSDK_OFFSET(0xD14D540)
#define BOOAEPIPJHK_GET_ENDLESSSCORE_OFFSET UNITYSDK_OFFSET(0xD14D550)
#define BOOAEPIPJHK_SET_ENDLESSSCORE_OFFSET UNITYSDK_OFFSET(0xD14D560)
#define BOOAEPIPJHK_IKPIFPPPPIH_OFFSET UNITYSDK_OFFSET(0xD14D570)
#define BOOAEPIPJHK_DDGFLOICNIA_OFFSET UNITYSDK_OFFSET(0xD14D5B0)
#define BOOAEPIPJHK_NLJMOCMEOJK_OFFSET UNITYSDK_OFFSET(0xD14D5F0)
#define BOOAEPIPJHK_NLJIJGKAMHK_OFFSET UNITYSDK_OFFSET(0xD14D630)
#define BOOAEPIPJHK_BHGGKIJMGHE_OFFSET UNITYSDK_OFFSET(0xD14D690)
#define BOOAEPIPJHK_NFKNOOFJGJJ_OFFSET UNITYSDK_OFFSET(0xD14D6F0)
#define BOOAEPIPJHK_DBHGCCNPHNG_OFFSET UNITYSDK_OFFSET(0xD14D750)
#define BOOAEPIPJHK_FMLAABGBDGP_OFFSET UNITYSDK_OFFSET(0xD14D7A0)
#define BOOAEPIPJHK_OMHPKCEKELE_OFFSET UNITYSDK_OFFSET(0xD14D7F0)
#define BOOAEPIPJHK_FNNEGPIOOFP_OFFSET UNITYSDK_OFFSET(0xD14D9A0)
#define BOOAEPIPJHK_PFCDPGJDOLO_OFFSET UNITYSDK_OFFSET(0xD14DF70)
#define BOOAEPIPJHK_IPDMBGFFCEL_OFFSET UNITYSDK_OFFSET(0xD14E4E0)
#define BOOAEPIPJHK_KPPOFJBLKAC_OFFSET UNITYSDK_OFFSET(0xD14EAD0)

namespace offsets {
struct BOOAEPIPJHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87868u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHNOIPKKBCO = 0x10u;
    static constexpr ::std::size_t kField_BDHCGFAFFCO = 0x18u;
    static constexpr ::std::size_t kField_m_EndlessScore_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_LJKBNIGOENI = 0x28u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD14D840u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xD14D520u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xD14D530u;
    static constexpr ::std::uintptr_t kRva_set_Kind = 0xD14D540u;
    static constexpr ::std::uintptr_t kRva_get_EndlessScore = 0xD14D550u;
    static constexpr ::std::uintptr_t kRva_set_EndlessScore = 0xD14D560u;
    static constexpr ::std::uintptr_t kRva_IKPIFPPPPIH = 0xD14D570u;
    static constexpr ::std::uintptr_t kRva_DDGFLOICNIA = 0xD14D5B0u;
    static constexpr ::std::uintptr_t kRva_NLJMOCMEOJK = 0xD14D5F0u;
    static constexpr ::std::uintptr_t kRva_NLJIJGKAMHK = 0xD14D630u;
    static constexpr ::std::uintptr_t kRva_BHGGKIJMGHE = 0xD14D690u;
    static constexpr ::std::uintptr_t kRva_NFKNOOFJGJJ = 0xD14D6F0u;
    static constexpr ::std::uintptr_t kRva_DBHGCCNPHNG = 0xD14D750u;
    static constexpr ::std::uintptr_t kRva_FMLAABGBDGP = 0xD14D7A0u;
    static constexpr ::std::uintptr_t kRva_OMHPKCEKELE = 0xD14D7F0u;
    static constexpr ::std::uintptr_t kRva_FNNEGPIOOFP = 0xD14D9A0u;
    static constexpr ::std::uintptr_t kRva_PFCDPGJDOLO = 0xD14DF70u;
    static constexpr ::std::uintptr_t kRva_IPDMBGFFCEL = 0xD14E4E0u;
    static constexpr ::std::uintptr_t kRva_KPPOFJBLKAC = 0xD14EAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOOAEPIPJHK_TypeDefinitionIndex = 87868u;
#pragma pack(push, 1)
class BOOAEPIPJHK : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemData*>* MHNOIPKKBCO; // 0x10
    ::Il2CppList<::PONMNLAJMFA>* BDHCGFAFFCO; // 0x18
    ::DGFIMNCPCDK* m_EndlessScore_k_u_BackingField; // 0x20
    ::Il2CppList<::OGIFJNCAHJK>* LJKBNIGOENI; // 0x28
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x30
    ::RPG::Client::ActivityBangboo::BangbooSettlementKind m_Kind_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD14D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xD14D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::ActivityBangboo::BangbooSettlementKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xD14D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::ActivityBangboo::BangbooSettlementKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::BangbooSettlementKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Kind = ::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooSettlementKind, const ::MethodInfo*);
    struct Hook_set_Kind { static constexpr ::std::uintptr_t rva = 0xD14D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Kind"; using Fn = Fn_set_Kind; };
    ::System::Void set_Kind(::RPG::Client::ActivityBangboo::BangbooSettlementKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_SET_KIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooSettlementKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_SET_KIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndlessScore = ::DGFIMNCPCDK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndlessScore { static constexpr ::std::uintptr_t rva = 0xD14D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndlessScore"; using Fn = Fn_get_EndlessScore; };
    ::DGFIMNCPCDK* get_EndlessScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_GET_ENDLESSSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGFIMNCPCDK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_GET_ENDLESSSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndlessScore = ::System::Void (*)(void*, ::DGFIMNCPCDK*, const ::MethodInfo*);
    struct Hook_set_EndlessScore { static constexpr ::std::uintptr_t rva = 0xD14D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndlessScore"; using Fn = Fn_set_EndlessScore; };
    ::System::Void set_EndlessScore(::DGFIMNCPCDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_SET_ENDLESSSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGFIMNCPCDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_SET_ENDLESSSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKPIFPPPPIH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IKPIFPPPPIH { static constexpr ::std::uintptr_t rva = 0xD14D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKPIFPPPPIH"; using Fn = Fn_IKPIFPPPPIH; };
    ::Il2CppObject* IKPIFPPPPIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_IKPIFPPPPIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_IKPIFPPPPIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDGFLOICNIA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DDGFLOICNIA { static constexpr ::std::uintptr_t rva = 0xD14D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDGFLOICNIA"; using Fn = Fn_DDGFLOICNIA; };
    ::Il2CppObject* DDGFLOICNIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_DDGFLOICNIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_DDGFLOICNIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLJMOCMEOJK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NLJMOCMEOJK { static constexpr ::std::uintptr_t rva = 0xD14D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLJMOCMEOJK"; using Fn = Fn_NLJMOCMEOJK; };
    ::Il2CppObject* NLJMOCMEOJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_NLJMOCMEOJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_NLJMOCMEOJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NLJIJGKAMHK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLJIJGKAMHK { static constexpr ::std::uintptr_t rva = 0xD14D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLJIJGKAMHK"; using Fn = Fn_NLJIJGKAMHK; };
    ::System::Boolean NLJIJGKAMHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_NLJIJGKAMHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_NLJIJGKAMHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHGGKIJMGHE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BHGGKIJMGHE { static constexpr ::std::uintptr_t rva = 0xD14D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHGGKIJMGHE"; using Fn = Fn_BHGGKIJMGHE; };
    ::System::Boolean BHGGKIJMGHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_BHGGKIJMGHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_BHGGKIJMGHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFKNOOFJGJJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NFKNOOFJGJJ { static constexpr ::std::uintptr_t rva = 0xD14D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFKNOOFJGJJ"; using Fn = Fn_NFKNOOFJGJJ; };
    ::System::Boolean NFKNOOFJGJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_NFKNOOFJGJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_NFKNOOFJGJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBHGCCNPHNG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DBHGCCNPHNG { static constexpr ::std::uintptr_t rva = 0xD14D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBHGCCNPHNG"; using Fn = Fn_DBHGCCNPHNG; };
    ::System::Boolean DBHGCCNPHNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_DBHGCCNPHNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_DBHGCCNPHNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMLAABGBDGP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FMLAABGBDGP { static constexpr ::std::uintptr_t rva = 0xD14D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMLAABGBDGP"; using Fn = Fn_FMLAABGBDGP; };
    ::System::Boolean FMLAABGBDGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_FMLAABGBDGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_FMLAABGBDGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMHPKCEKELE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OMHPKCEKELE { static constexpr ::std::uintptr_t rva = 0xD14D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMHPKCEKELE"; using Fn = Fn_OMHPKCEKELE; };
    ::System::Boolean OMHPKCEKELE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_OMHPKCEKELE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_OMHPKCEKELE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNNEGPIOOFP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FNNEGPIOOFP { static constexpr ::std::uintptr_t rva = 0xD14D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNNEGPIOOFP"; using Fn = Fn_FNNEGPIOOFP; };
    ::System::Void FNNEGPIOOFP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_FNNEGPIOOFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_FNNEGPIOOFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFCDPGJDOLO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PFCDPGJDOLO { static constexpr ::std::uintptr_t rva = 0xD14DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFCDPGJDOLO"; using Fn = Fn_PFCDPGJDOLO; };
    ::System::Void PFCDPGJDOLO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_PFCDPGJDOLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_PFCDPGJDOLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPDMBGFFCEL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IPDMBGFFCEL { static constexpr ::std::uintptr_t rva = 0xD14E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPDMBGFFCEL"; using Fn = Fn_IPDMBGFFCEL; };
    ::System::Void IPDMBGFFCEL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_IPDMBGFFCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_IPDMBGFFCEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPPOFJBLKAC = ::System::Void (*)(void*, ::DGFIMNCPCDK*, const ::MethodInfo*);
    struct Hook_KPPOFJBLKAC { static constexpr ::std::uintptr_t rva = 0xD14EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPPOFJBLKAC"; using Fn = Fn_KPPOFJBLKAC; };
    ::System::Void KPPOFJBLKAC(::DGFIMNCPCDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOOAEPIPJHK_KPPOFJBLKAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGFIMNCPCDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOOAEPIPJHK_KPPOFJBLKAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOOAEPIPJHK) == 0x38, "BOOAEPIPJHK size mismatch");
static_assert(offsetof(BOOAEPIPJHK, MHNOIPKKBCO) == 0x10, "BOOAEPIPJHK.MHNOIPKKBCO offset mismatch");
static_assert(offsetof(BOOAEPIPJHK, BDHCGFAFFCO) == 0x18, "BOOAEPIPJHK.BDHCGFAFFCO offset mismatch");
static_assert(offsetof(BOOAEPIPJHK, m_EndlessScore_k_u_BackingField) == 0x20, "BOOAEPIPJHK.m_EndlessScore_k_u_BackingField offset mismatch");
static_assert(offsetof(BOOAEPIPJHK, LJKBNIGOENI) == 0x28, "BOOAEPIPJHK.LJKBNIGOENI offset mismatch");
static_assert(offsetof(BOOAEPIPJHK, m_LevelID_k_u_BackingField) == 0x30, "BOOAEPIPJHK.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(BOOAEPIPJHK, m_Kind_k_u_BackingField) == 0x34, "BOOAEPIPJHK.m_Kind_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
