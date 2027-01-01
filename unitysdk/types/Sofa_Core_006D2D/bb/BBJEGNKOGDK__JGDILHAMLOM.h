#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBJEGNKOGDK_JGDILHAMLOM_CTOR_OFFSET UNITYSDK_OFFSET(0x20DE89D0)
#define BBJEGNKOGDK_JGDILHAMLOM_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0x20DEABE0)
#define BBJEGNKOGDK_JGDILHAMLOM_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x20DEABF0)
#define BBJEGNKOGDK_JGDILHAMLOM_SET_PARENT_OFFSET UNITYSDK_OFFSET(0x20DEAC00)
#define BBJEGNKOGDK_JGDILHAMLOM_POJDCEKAMHH_OFFSET UNITYSDK_OFFSET(0x20DEA960)
#define BBJEGNKOGDK_JGDILHAMLOM_LNDELFBJMCP_OFFSET UNITYSDK_OFFSET(0x20DEAC10)
#define BBJEGNKOGDK_JGDILHAMLOM_EHDFBABLKHB_OFFSET UNITYSDK_OFFSET(0x20DEAE60)
#define BBJEGNKOGDK_JGDILHAMLOM_BBPPAOFHJFO_OFFSET UNITYSDK_OFFSET(0x20DEAF80)
#define BBJEGNKOGDK_JGDILHAMLOM_ACLFABNHBDM_OFFSET UNITYSDK_OFFSET(0x20DE9640)
#define BBJEGNKOGDK_JGDILHAMLOM_CDHDLODJJKD_OFFSET UNITYSDK_OFFSET(0x20DE9860)
#define BBJEGNKOGDK_JGDILHAMLOM_PEDMIMIGAMB_OFFSET UNITYSDK_OFFSET(0x20DE9DF0)
#define BBJEGNKOGDK_JGDILHAMLOM_JOOKIKLOLDG_OFFSET UNITYSDK_OFFSET(0x20DEA2B0)
#define BBJEGNKOGDK_JGDILHAMLOM_JEJEKANMDJA_OFFSET UNITYSDK_OFFSET(0x20DEB580)
#define BBJEGNKOGDK_JGDILHAMLOM_JMPDPONDBDE_OFFSET UNITYSDK_OFFSET(0x20DEB2D0)

namespace offsets {
struct BBJEGNKOGDK__JGDILHAMLOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46037u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCPHOCFOIPH = 0x10u;
    static constexpr ::std::size_t kField_GFFAGJOELCH = 0x18u;
    static constexpr ::std::size_t kField_m_Parent_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_CHNCBPPILHI = 0x28u;
    static constexpr ::std::size_t kField_m_Provider_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_ILEIMNFOACP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DE89D0u;
    static constexpr ::std::uintptr_t kRva_get_Provider = 0x20DEABE0u;
    static constexpr ::std::uintptr_t kRva_get_Parent = 0x20DEABF0u;
    static constexpr ::std::uintptr_t kRva_set_Parent = 0x20DEAC00u;
    static constexpr ::std::uintptr_t kRva_POJDCEKAMHH = 0x20DEA960u;
    static constexpr ::std::uintptr_t kRva_LNDELFBJMCP = 0x20DEAC10u;
    static constexpr ::std::uintptr_t kRva_EHDFBABLKHB = 0x20DEAE60u;
    static constexpr ::std::uintptr_t kRva_BBPPAOFHJFO = 0x20DEAF80u;
    static constexpr ::std::uintptr_t kRva_ACLFABNHBDM = 0x20DE9640u;
    static constexpr ::std::uintptr_t kRva_CDHDLODJJKD = 0x20DE9860u;
    static constexpr ::std::uintptr_t kRva_PEDMIMIGAMB = 0x20DE9DF0u;
    static constexpr ::std::uintptr_t kRva_JOOKIKLOLDG = 0x20DEA2B0u;
    static constexpr ::std::uintptr_t kRva_JEJEKANMDJA = 0x20DEB580u;
    static constexpr ::std::uintptr_t kRva_JMPDPONDBDE = 0x20DEB2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBJEGNKOGDK__JGDILHAMLOM_TypeDefinitionIndex = 46037u;
#pragma pack(push, 1)
class BBJEGNKOGDK__JGDILHAMLOM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Type*, ::Il2CppList<::BBJEGNKOGDK__JGDILHAMLOM*>*>* LCPHOCFOIPH; // 0x10
    ::Il2CppList<::BBJEGNKOGDK__JGDILHAMLOM*>* GFFAGJOELCH; // 0x18
    ::BBJEGNKOGDK__JGDILHAMLOM* m_Parent_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::System::Type*, ::System::Int32>* CHNCBPPILHI; // 0x28
    ::DOJBJKJAICM* m_Provider_k_u_BackingField; // 0x30
    ::Il2CppDictionary<::System::Type*, ::KKCCNFKPHBD*>* ILEIMNFOACP; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DOJBJKJAICM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DE89D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DOJBJKJAICM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_JGDILHAMLOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOJBJKJAICM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_JGDILHAMLOM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Provider = ::DOJBJKJAICM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Provider { static constexpr ::std::uintptr_t rva = 0x20DEABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Provider"; using Fn = Fn_get_Provider; };
    ::DOJBJKJAICM* get_Provider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_JGDILHAMLOM_GET_PROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DOJBJKJAICM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_JGDILHAMLOM_GET_PROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parent = ::BBJEGNKOGDK__JGDILHAMLOM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parent { static constexpr ::std::uintptr_t rva = 0x20DEABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parent"; using Fn = Fn_get_Parent; };
    ::BBJEGNKOGDK__JGDILHAMLOM* get_Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_JGDILHAMLOM_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBJEGNKOGDK__JGDILHAMLOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_JGDILHAMLOM_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Parent = ::System::Void (*)(void*, ::BBJEGNKOGDK__JGDILHAMLOM*, const ::MethodInfo*);
    struct Hook_set_Parent { static constexpr ::std::uintptr_t rva = 0x20DEAC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Parent"; using Fn = Fn_set_Parent; };
    ::System::Void set_Parent(::BBJEGNKOGDK__JGDILHAMLOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_JGDILHAMLOM_SET_PARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBJEGNKOGDK__JGDILHAMLOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_JGDILHAMLOM_SET_PARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POJDCEKAMHH = ::Il2CppList<::BBJEGNKOGDK__JGDILHAMLOM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_POJDCEKAMHH { static constexpr ::std::uintptr_t rva = 0x20DEA960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POJDCEKAMHH"; using Fn = Fn_POJDCEKAMHH; };
    ::Il2CppList<::BBJEGNKOGDK__JGDILHAMLOM*>* POJDCEKAMHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_JGDILHAMLOM_POJDCEKAMHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BBJEGNKOGDK__JGDILHAMLOM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_JGDILHAMLOM_POJDCEKAMHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNDELFBJMCP = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_LNDELFBJMCP { static constexpr ::std::uintptr_t rva = 0x20DEAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNDELFBJMCP"; using Fn = Fn_LNDELFBJMCP; };
    ::System::Boolean LNDELFBJMCP(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_JGDILHAMLOM_LNDELFBJMCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_JGDILHAMLOM_LNDELFBJMCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHDFBABLKHB = ::Il2CppArray<::BBJEGNKOGDK__JGDILHAMLOM*>* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EHDFBABLKHB { static constexpr ::std::uintptr_t rva = 0x20DEAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHDFBABLKHB"; using Fn = Fn_EHDFBABLKHB; };
    ::Il2CppArray<::BBJEGNKOGDK__JGDILHAMLOM*>* EHDFBABLKHB(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_JGDILHAMLOM_EHDFBABLKHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::BBJEGNKOGDK__JGDILHAMLOM*>* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_JGDILHAMLOM_EHDFBABLKHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBPPAOFHJFO = ::System::Boolean (*)(void*, ::System::Type*, ::KKCCNFKPHBD**, const ::MethodInfo*);
    struct Hook_BBPPAOFHJFO { static constexpr ::std::uintptr_t rva = 0x20DEAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBPPAOFHJFO"; using Fn = Fn_BBPPAOFHJFO; };
    ::System::Boolean BBPPAOFHJFO(::System::Type* a1, ::KKCCNFKPHBD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_JGDILHAMLOM_BBPPAOFHJFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::KKCCNFKPHBD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_JGDILHAMLOM_BBPPAOFHJFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ACLFABNHBDM = ::System::Void (*)(void*, ::BBJEGNKOGDK__JGDILHAMLOM*, const ::MethodInfo*);
    struct Hook_ACLFABNHBDM { static constexpr ::std::uintptr_t rva = 0x20DE9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACLFABNHBDM"; using Fn = Fn_ACLFABNHBDM; };
    ::System::Void ACLFABNHBDM(::BBJEGNKOGDK__JGDILHAMLOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_JGDILHAMLOM_ACLFABNHBDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBJEGNKOGDK__JGDILHAMLOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_JGDILHAMLOM_ACLFABNHBDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDHDLODJJKD = ::System::Void (*)(void*, ::BBJEGNKOGDK__JGDILHAMLOM*, const ::MethodInfo*);
    struct Hook_CDHDLODJJKD { static constexpr ::std::uintptr_t rva = 0x20DE9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDHDLODJJKD"; using Fn = Fn_CDHDLODJJKD; };
    ::System::Void CDHDLODJJKD(::BBJEGNKOGDK__JGDILHAMLOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_JGDILHAMLOM_CDHDLODJJKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBJEGNKOGDK__JGDILHAMLOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_JGDILHAMLOM_CDHDLODJJKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEDMIMIGAMB = ::System::Void (*)(void*, ::KKCCNFKPHBD*, const ::MethodInfo*);
    struct Hook_PEDMIMIGAMB { static constexpr ::std::uintptr_t rva = 0x20DE9DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEDMIMIGAMB"; using Fn = Fn_PEDMIMIGAMB; };
    ::System::Void PEDMIMIGAMB(::KKCCNFKPHBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_JGDILHAMLOM_PEDMIMIGAMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKCCNFKPHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_JGDILHAMLOM_PEDMIMIGAMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOOKIKLOLDG = ::System::Void (*)(void*, ::KKCCNFKPHBD*, const ::MethodInfo*);
    struct Hook_JOOKIKLOLDG { static constexpr ::std::uintptr_t rva = 0x20DEA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOOKIKLOLDG"; using Fn = Fn_JOOKIKLOLDG; };
    ::System::Void JOOKIKLOLDG(::KKCCNFKPHBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_JGDILHAMLOM_JOOKIKLOLDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKCCNFKPHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_JGDILHAMLOM_JOOKIKLOLDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEJEKANMDJA = ::System::Void (*)(void*, ::System::Type*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JEJEKANMDJA { static constexpr ::std::uintptr_t rva = 0x20DEB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJEKANMDJA"; using Fn = Fn_JEJEKANMDJA; };
    ::System::Void JEJEKANMDJA(::System::Type* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_JGDILHAMLOM_JEJEKANMDJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_JGDILHAMLOM_JEJEKANMDJA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMPDPONDBDE = ::System::Void (*)(void*, ::System::Type*, ::BBJEGNKOGDK__JGDILHAMLOM*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JMPDPONDBDE { static constexpr ::std::uintptr_t rva = 0x20DEB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMPDPONDBDE"; using Fn = Fn_JMPDPONDBDE; };
    ::System::Void JMPDPONDBDE(::System::Type* a1, ::BBJEGNKOGDK__JGDILHAMLOM* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJEGNKOGDK_JGDILHAMLOM_JMPDPONDBDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::BBJEGNKOGDK__JGDILHAMLOM*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJEGNKOGDK_JGDILHAMLOM_JMPDPONDBDE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBJEGNKOGDK__JGDILHAMLOM) == 0x40, "BBJEGNKOGDK__JGDILHAMLOM size mismatch");
static_assert(offsetof(BBJEGNKOGDK__JGDILHAMLOM, LCPHOCFOIPH) == 0x10, "BBJEGNKOGDK__JGDILHAMLOM.LCPHOCFOIPH offset mismatch");
static_assert(offsetof(BBJEGNKOGDK__JGDILHAMLOM, GFFAGJOELCH) == 0x18, "BBJEGNKOGDK__JGDILHAMLOM.GFFAGJOELCH offset mismatch");
static_assert(offsetof(BBJEGNKOGDK__JGDILHAMLOM, m_Parent_k_u_BackingField) == 0x20, "BBJEGNKOGDK__JGDILHAMLOM.m_Parent_k_u_BackingField offset mismatch");
static_assert(offsetof(BBJEGNKOGDK__JGDILHAMLOM, CHNCBPPILHI) == 0x28, "BBJEGNKOGDK__JGDILHAMLOM.CHNCBPPILHI offset mismatch");
static_assert(offsetof(BBJEGNKOGDK__JGDILHAMLOM, m_Provider_k_u_BackingField) == 0x30, "BBJEGNKOGDK__JGDILHAMLOM.m_Provider_k_u_BackingField offset mismatch");
static_assert(offsetof(BBJEGNKOGDK__JGDILHAMLOM, ILEIMNFOACP) == 0x38, "BBJEGNKOGDK__JGDILHAMLOM.ILEIMNFOACP offset mismatch");
UNITYSDK_DIAG_POP
