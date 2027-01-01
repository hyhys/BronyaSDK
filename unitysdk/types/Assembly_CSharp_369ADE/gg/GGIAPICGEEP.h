#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/km/KMEKEGHGMOE.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define GGIAPICGEEP_CTOR_OFFSET UNITYSDK_OFFSET(0x17491EA0)
#define GGIAPICGEEP_GET_BANGBOO_OFFSET UNITYSDK_OFFSET(0x174916F0)
#define GGIAPICGEEP_SET_BANGBOO_OFFSET UNITYSDK_OFFSET(0x17491700)
#define GGIAPICGEEP_GET_SKILL_OFFSET UNITYSDK_OFFSET(0x17491710)
#define GGIAPICGEEP_SET_SKILL_OFFSET UNITYSDK_OFFSET(0x17491720)
#define GGIAPICGEEP_LICEAJDINOM_OFFSET UNITYSDK_OFFSET(0x17491730)
#define GGIAPICGEEP_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x174917A0)
#define GGIAPICGEEP_LNLMELEFIKE_OFFSET UNITYSDK_OFFSET(0x17491800)
#define GGIAPICGEEP_IAGAMIOCGDB_OFFSET UNITYSDK_OFFSET(0x17491850)
#define GGIAPICGEEP_ENJBMALFJEH_OFFSET UNITYSDK_OFFSET(0x174918A0)
#define GGIAPICGEEP_DMDCGNNEMML_OFFSET UNITYSDK_OFFSET(0x174918F0)
#define GGIAPICGEEP_CLGJLBLKHNF_OFFSET UNITYSDK_OFFSET(0x17491940)
#define GGIAPICGEEP_AFIHKDFGIHC_OFFSET UNITYSDK_OFFSET(0x174919B0)
#define GGIAPICGEEP_BMLMFLPCNBN_OFFSET UNITYSDK_OFFSET(0x17491A30)
#define GGIAPICGEEP_HOEFCBJIALG_OFFSET UNITYSDK_OFFSET(0x17491DA0)
#define GGIAPICGEEP_MBEPMGHJDEC_OFFSET UNITYSDK_OFFSET(0x17491DF0)
#define GGIAPICGEEP_BDOCJHINLMK_OFFSET UNITYSDK_OFFSET(0x17491E30)
#define GGIAPICGEEP_LAJCJENBEDF_OFFSET UNITYSDK_OFFSET(0x17491A80)

namespace offsets {
struct GGIAPICGEEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87670u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Skill_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Bangboo_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17491EA0u;
    static constexpr ::std::uintptr_t kRva_get_Bangboo = 0x174916F0u;
    static constexpr ::std::uintptr_t kRva_set_Bangboo = 0x17491700u;
    static constexpr ::std::uintptr_t kRva_get_Skill = 0x17491710u;
    static constexpr ::std::uintptr_t kRva_set_Skill = 0x17491720u;
    static constexpr ::std::uintptr_t kRva_LICEAJDINOM = 0x17491730u;
    static constexpr int kSlot_LICEAJDINOM = 25;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x174917A0u;
    static constexpr int kSlot_MLMGEFIOION = 26;
    static constexpr ::std::uintptr_t kRva_LNLMELEFIKE = 0x17491800u;
    static constexpr int kSlot_LNLMELEFIKE = 27;
    static constexpr ::std::uintptr_t kRva_IAGAMIOCGDB = 0x17491850u;
    static constexpr int kSlot_IAGAMIOCGDB = 28;
    static constexpr ::std::uintptr_t kRva_ENJBMALFJEH = 0x174918A0u;
    static constexpr int kSlot_ENJBMALFJEH = 29;
    static constexpr ::std::uintptr_t kRva_DMDCGNNEMML = 0x174918F0u;
    static constexpr int kSlot_DMDCGNNEMML = 30;
    static constexpr ::std::uintptr_t kRva_CLGJLBLKHNF = 0x17491940u;
    static constexpr int kSlot_CLGJLBLKHNF = 31;
    static constexpr ::std::uintptr_t kRva_AFIHKDFGIHC = 0x174919B0u;
    static constexpr int kSlot_AFIHKDFGIHC = 32;
    static constexpr ::std::uintptr_t kRva_BMLMFLPCNBN = 0x17491A30u;
    static constexpr int kSlot_BMLMFLPCNBN = 34;
    static constexpr ::std::uintptr_t kRva_HOEFCBJIALG = 0x17491DA0u;
    static constexpr int kSlot_HOEFCBJIALG = 40;
    static constexpr ::std::uintptr_t kRva_MBEPMGHJDEC = 0x17491DF0u;
    static constexpr int kSlot_MBEPMGHJDEC = 41;
    static constexpr ::std::uintptr_t kRva_BDOCJHINLMK = 0x17491E30u;
    static constexpr int kSlot_BDOCJHINLMK = 44;
    static constexpr ::std::uintptr_t kRva_LAJCJENBEDF = 0x17491A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGIAPICGEEP_TypeDefinitionIndex = 87670u;
#pragma pack(push, 1)
class GGIAPICGEEP : public ::KMEKEGHGMOE {
public:
    ::FLJGOMIEFDG* m_Skill_k_u_BackingField; // 0x30
    ::MIAELNEJDNJ* m_Bangboo_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17491EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Bangboo = ::MIAELNEJDNJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bangboo { static constexpr ::std::uintptr_t rva = 0x174916F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bangboo"; using Fn = Fn_get_Bangboo; };
    ::MIAELNEJDNJ* get_Bangboo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_GET_BANGBOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIAELNEJDNJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_GET_BANGBOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Bangboo = ::System::Void (*)(void*, ::MIAELNEJDNJ*, const ::MethodInfo*);
    struct Hook_set_Bangboo { static constexpr ::std::uintptr_t rva = 0x17491700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Bangboo"; using Fn = Fn_set_Bangboo; };
    ::System::Void set_Bangboo(::MIAELNEJDNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_SET_BANGBOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MIAELNEJDNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_SET_BANGBOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Skill = ::FLJGOMIEFDG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skill { static constexpr ::std::uintptr_t rva = 0x17491710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Skill"; using Fn = Fn_get_Skill; };
    ::FLJGOMIEFDG* get_Skill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_GET_SKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLJGOMIEFDG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_GET_SKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Skill = ::System::Void (*)(void*, ::FLJGOMIEFDG*, const ::MethodInfo*);
    struct Hook_set_Skill { static constexpr ::std::uintptr_t rva = 0x17491720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Skill"; using Fn = Fn_set_Skill; };
    ::System::Void set_Skill(::FLJGOMIEFDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_SET_SKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLJGOMIEFDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_SET_SKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LICEAJDINOM = ::RPG::Client::ActivityBangboo::BangbooCatalogContentKind (*)(void*, const ::MethodInfo*);
    struct Hook_LICEAJDINOM { static constexpr ::std::uintptr_t rva = 0x17491730u; static constexpr int slot = 25; static constexpr ::std::string_view name = "LICEAJDINOM"; using Fn = Fn_LICEAJDINOM; };
    ::RPG::Client::ActivityBangboo::BangbooCatalogContentKind LICEAJDINOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_LICEAJDINOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::BangbooCatalogContentKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_LICEAJDINOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityBangboo::BangbooCatalogContentKind CallVirtual_LICEAJDINOM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityBangboo::BangbooCatalogContentKind>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_MLMGEFIOION = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x174917A0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::RPG::Client::TextID MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_MLMGEFIOION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_LNLMELEFIKE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_LNLMELEFIKE { static constexpr ::std::uintptr_t rva = 0x17491800u; static constexpr int slot = 27; static constexpr ::std::string_view name = "LNLMELEFIKE"; using Fn = Fn_LNLMELEFIKE; };
    ::System::String* LNLMELEFIKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_LNLMELEFIKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_LNLMELEFIKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_LNLMELEFIKE() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_IAGAMIOCGDB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IAGAMIOCGDB { static constexpr ::std::uintptr_t rva = 0x17491850u; static constexpr int slot = 28; static constexpr ::std::string_view name = "IAGAMIOCGDB"; using Fn = Fn_IAGAMIOCGDB; };
    ::System::UInt32 IAGAMIOCGDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_IAGAMIOCGDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_IAGAMIOCGDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_IAGAMIOCGDB() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_ENJBMALFJEH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ENJBMALFJEH { static constexpr ::std::uintptr_t rva = 0x174918A0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "ENJBMALFJEH"; using Fn = Fn_ENJBMALFJEH; };
    ::System::UInt32 ENJBMALFJEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_ENJBMALFJEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_ENJBMALFJEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_ENJBMALFJEH() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_DMDCGNNEMML = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DMDCGNNEMML { static constexpr ::std::uintptr_t rva = 0x174918F0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "DMDCGNNEMML"; using Fn = Fn_DMDCGNNEMML; };
    ::System::UInt32 DMDCGNNEMML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_DMDCGNNEMML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_DMDCGNNEMML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_DMDCGNNEMML() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_CLGJLBLKHNF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CLGJLBLKHNF { static constexpr ::std::uintptr_t rva = 0x17491940u; static constexpr int slot = 31; static constexpr ::std::string_view name = "CLGJLBLKHNF"; using Fn = Fn_CLGJLBLKHNF; };
    ::System::String* CLGJLBLKHNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_CLGJLBLKHNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_CLGJLBLKHNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_CLGJLBLKHNF() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_AFIHKDFGIHC = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_AFIHKDFGIHC { static constexpr ::std::uintptr_t rva = 0x174919B0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "AFIHKDFGIHC"; using Fn = Fn_AFIHKDFGIHC; };
    ::RPG::Client::TextID AFIHKDFGIHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_AFIHKDFGIHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_AFIHKDFGIHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_AFIHKDFGIHC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_BMLMFLPCNBN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BMLMFLPCNBN { static constexpr ::std::uintptr_t rva = 0x17491A30u; static constexpr int slot = 34; static constexpr ::std::string_view name = "BMLMFLPCNBN"; using Fn = Fn_BMLMFLPCNBN; };
    ::Il2CppObject* BMLMFLPCNBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_BMLMFLPCNBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_BMLMFLPCNBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BMLMFLPCNBN() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_HOEFCBJIALG = ::LBMMLEBACJL* (*)(void*, const ::MethodInfo*);
    struct Hook_HOEFCBJIALG { static constexpr ::std::uintptr_t rva = 0x17491DA0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "HOEFCBJIALG"; using Fn = Fn_HOEFCBJIALG; };
    ::LBMMLEBACJL* HOEFCBJIALG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_HOEFCBJIALG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBMMLEBACJL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_HOEFCBJIALG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LBMMLEBACJL* CallVirtual_HOEFCBJIALG() {
        return ::unitysdk::invoke_virtual<::LBMMLEBACJL*>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_MBEPMGHJDEC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MBEPMGHJDEC { static constexpr ::std::uintptr_t rva = 0x17491DF0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "MBEPMGHJDEC"; using Fn = Fn_MBEPMGHJDEC; };
    ::System::Boolean MBEPMGHJDEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_MBEPMGHJDEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_MBEPMGHJDEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MBEPMGHJDEC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_BDOCJHINLMK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BDOCJHINLMK { static constexpr ::std::uintptr_t rva = 0x17491E30u; static constexpr int slot = 44; static constexpr ::std::string_view name = "BDOCJHINLMK"; using Fn = Fn_BDOCJHINLMK; };
    ::System::Boolean BDOCJHINLMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_BDOCJHINLMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_BDOCJHINLMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BDOCJHINLMK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_LAJCJENBEDF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LAJCJENBEDF { static constexpr ::std::uintptr_t rva = 0x17491A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAJCJENBEDF"; using Fn = Fn_LAJCJENBEDF; };
    ::Il2CppObject* LAJCJENBEDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGIAPICGEEP_LAJCJENBEDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGIAPICGEEP_LAJCJENBEDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGIAPICGEEP) == 0x40, "GGIAPICGEEP size mismatch");
static_assert(offsetof(GGIAPICGEEP, m_Skill_k_u_BackingField) == 0x30, "GGIAPICGEEP.m_Skill_k_u_BackingField offset mismatch");
static_assert(offsetof(GGIAPICGEEP, m_Bangboo_k_u_BackingField) == 0x38, "GGIAPICGEEP.m_Bangboo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
