#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDCJNKCNJDL_CTOR_OFFSET UNITYSDK_OFFSET(0x17414EA0)
#define GDCJNKCNJDL_GET_ISENDED_OFFSET UNITYSDK_OFFSET(0x17414CF0)
#define GDCJNKCNJDL_SET_ISENDED_OFFSET UNITYSDK_OFFSET(0x17414D00)
#define GDCJNKCNJDL_GET_INTERVAL_OFFSET UNITYSDK_OFFSET(0x17414D10)
#define GDCJNKCNJDL_SET_INTERVAL_OFFSET UNITYSDK_OFFSET(0x17414D20)
#define GDCJNKCNJDL_GET_ID_OFFSET UNITYSDK_OFFSET(0x17414D30)
#define GDCJNKCNJDL_BAFBFAOLCHN_OFFSET UNITYSDK_OFFSET(0x17414D40)
#define GDCJNKCNJDL_OEKDBNBEDKL_OFFSET UNITYSDK_OFFSET(0x17414D90)
#define GDCJNKCNJDL_PBKAECLHOBD_OFFSET UNITYSDK_OFFSET(0x17414FC0)
#define GDCJNKCNJDL_DGPEEMEOKEG_OFFSET UNITYSDK_OFFSET(0x17415180)
#define GDCJNKCNJDL_KGKEEBPEJBN_OFFSET UNITYSDK_OFFSET(0x17415730)
#define GDCJNKCNJDL_CIEDAIIDFDF_OFFSET UNITYSDK_OFFSET(0x17415850)
#define GDCJNKCNJDL_KBLKNNMBBOF_OFFSET UNITYSDK_OFFSET(0x174156C0)
#define GDCJNKCNJDL_DOHGIOOEEIN_OFFSET UNITYSDK_OFFSET(0x174158F0)

namespace offsets {
struct GDCJNKCNJDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78917u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IONEOGPDOBA = 0x10u;
    static constexpr ::std::size_t kField_m_Id_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_IBEIJHJAELJ = 0x1Cu;
    static constexpr ::std::size_t kField_GHLCFOFDKGK = 0x20u;
    static constexpr ::std::size_t kField_m_Interval_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_EAMEIJKODBG = 0x28u;
    static constexpr ::std::size_t kField_GHJANJEEEBL = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsEnded_k_u_BackingField = 0x2Du;
    static constexpr ::std::size_t kField_AKMOGKHIDPG = 0x2Eu;
    static constexpr ::std::size_t kField_JHGKPMKMLKI = 0x2Fu;
    static constexpr ::std::size_t kField_PHCCMACKMNO = 0x30u;
    static constexpr ::std::size_t kField_CLNKKOFGAAA = 0x34u;
    static constexpr ::std::size_t kField_FLBLLMPABOJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17414EA0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnded = 0x17414CF0u;
    static constexpr ::std::uintptr_t kRva_set_IsEnded = 0x17414D00u;
    static constexpr ::std::uintptr_t kRva_get_Interval = 0x17414D10u;
    static constexpr ::std::uintptr_t kRva_set_Interval = 0x17414D20u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x17414D30u;
    static constexpr ::std::uintptr_t kRva_BAFBFAOLCHN = 0x17414D40u;
    static constexpr ::std::uintptr_t kRva_OEKDBNBEDKL = 0x17414D90u;
    static constexpr ::std::uintptr_t kRva_PBKAECLHOBD = 0x17414FC0u;
    static constexpr ::std::uintptr_t kRva_DGPEEMEOKEG = 0x17415180u;
    static constexpr ::std::uintptr_t kRva_KGKEEBPEJBN = 0x17415730u;
    static constexpr ::std::uintptr_t kRva_CIEDAIIDFDF = 0x17415850u;
    static constexpr ::std::uintptr_t kRva_KBLKNNMBBOF = 0x174156C0u;
    static constexpr ::std::uintptr_t kRva_DOHGIOOEEIN = 0x174158F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDCJNKCNJDL_TypeDefinitionIndex = 78917u;
#pragma pack(push, 1)
class GDCJNKCNJDL : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData*>* IONEOGPDOBA; // 0x10
    ::System::UInt32 m_Id_k_u_BackingField; // 0x18
    ::System::UInt32 IBEIJHJAELJ; // 0x1C
    ::System::Int32 GHLCFOFDKGK; // 0x20
    ::System::Single m_Interval_k_u_BackingField; // 0x24
    ::System::Single EAMEIJKODBG; // 0x28
    ::System::Boolean GHJANJEEEBL; // 0x2C
    ::System::Boolean m_IsEnded_k_u_BackingField; // 0x2D
    ::System::Boolean AKMOGKHIDPG; // 0x2E
    ::System::Boolean JHGKPMKMLKI; // 0x2F
    ::System::UInt32 PHCCMACKMNO; // 0x30
    ::System::Int32 CLNKKOFGAAA; // 0x34
    ::System::Single FLBLLMPABOJ; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, ::System::UInt32, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17414EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Single a2, ::System::UInt32 a3, ::System::Single a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCJNKCNJDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Single, ::System::UInt32, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCJNKCNJDL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_IsEnded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnded { static constexpr ::std::uintptr_t rva = 0x17414CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnded"; using Fn = Fn_get_IsEnded; };
    ::System::Boolean get_IsEnded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCJNKCNJDL_GET_ISENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCJNKCNJDL_GET_ISENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEnded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnded { static constexpr ::std::uintptr_t rva = 0x17414D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnded"; using Fn = Fn_set_IsEnded; };
    ::System::Void set_IsEnded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCJNKCNJDL_SET_ISENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCJNKCNJDL_SET_ISENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Interval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interval { static constexpr ::std::uintptr_t rva = 0x17414D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interval"; using Fn = Fn_get_Interval; };
    ::System::Single get_Interval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCJNKCNJDL_GET_INTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCJNKCNJDL_GET_INTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Interval = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Interval { static constexpr ::std::uintptr_t rva = 0x17414D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Interval"; using Fn = Fn_set_Interval; };
    ::System::Void set_Interval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCJNKCNJDL_SET_INTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCJNKCNJDL_SET_INTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Id = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x17414D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::UInt32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCJNKCNJDL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCJNKCNJDL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BAFBFAOLCHN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BAFBFAOLCHN { static constexpr ::std::uintptr_t rva = 0x17414D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAFBFAOLCHN"; using Fn = Fn_BAFBFAOLCHN; };
    ::System::Void BAFBFAOLCHN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCJNKCNJDL_BAFBFAOLCHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCJNKCNJDL_BAFBFAOLCHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEKDBNBEDKL = ::GDCJNKCNJDL* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_OEKDBNBEDKL { static constexpr ::std::uintptr_t rva = 0x17414D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEKDBNBEDKL"; using Fn = Fn_OEKDBNBEDKL; };
    static ::GDCJNKCNJDL* OEKDBNBEDKL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCJNKCNJDL_OEKDBNBEDKL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDCJNKCNJDL* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCJNKCNJDL_OEKDBNBEDKL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PBKAECLHOBD = ::GDCJNKCNJDL* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_PBKAECLHOBD { static constexpr ::std::uintptr_t rva = 0x17414FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBKAECLHOBD"; using Fn = Fn_PBKAECLHOBD; };
    static ::GDCJNKCNJDL* PBKAECLHOBD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCJNKCNJDL_PBKAECLHOBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDCJNKCNJDL* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCJNKCNJDL_PBKAECLHOBD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DGPEEMEOKEG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGPEEMEOKEG { static constexpr ::std::uintptr_t rva = 0x17415180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGPEEMEOKEG"; using Fn = Fn_DGPEEMEOKEG; };
    ::System::Void DGPEEMEOKEG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCJNKCNJDL_DGPEEMEOKEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCJNKCNJDL_DGPEEMEOKEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGKEEBPEJBN = ::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* (*)(void*, const ::MethodInfo*);
    struct Hook_KGKEEBPEJBN { static constexpr ::std::uintptr_t rva = 0x17415730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGKEEBPEJBN"; using Fn = Fn_KGKEEBPEJBN; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* KGKEEBPEJBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCJNKCNJDL_KGKEEBPEJBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDanmuContentData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCJNKCNJDL_KGKEEBPEJBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CIEDAIIDFDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIEDAIIDFDF { static constexpr ::std::uintptr_t rva = 0x17415850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIEDAIIDFDF"; using Fn = Fn_CIEDAIIDFDF; };
    ::System::Void CIEDAIIDFDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCJNKCNJDL_CIEDAIIDFDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCJNKCNJDL_CIEDAIIDFDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBLKNNMBBOF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KBLKNNMBBOF { static constexpr ::std::uintptr_t rva = 0x174156C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBLKNNMBBOF"; using Fn = Fn_KBLKNNMBBOF; };
    ::System::Int32 KBLKNNMBBOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCJNKCNJDL_KBLKNNMBBOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCJNKCNJDL_KBLKNNMBBOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOHGIOOEEIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOHGIOOEEIN { static constexpr ::std::uintptr_t rva = 0x174158F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOHGIOOEEIN"; using Fn = Fn_DOHGIOOEEIN; };
    ::System::Void DOHGIOOEEIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDCJNKCNJDL_DOHGIOOEEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDCJNKCNJDL_DOHGIOOEEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDCJNKCNJDL) == 0x40, "GDCJNKCNJDL size mismatch");
static_assert(offsetof(GDCJNKCNJDL, IONEOGPDOBA) == 0x10, "GDCJNKCNJDL.IONEOGPDOBA offset mismatch");
static_assert(offsetof(GDCJNKCNJDL, m_Id_k_u_BackingField) == 0x18, "GDCJNKCNJDL.m_Id_k_u_BackingField offset mismatch");
static_assert(offsetof(GDCJNKCNJDL, IBEIJHJAELJ) == 0x1C, "GDCJNKCNJDL.IBEIJHJAELJ offset mismatch");
static_assert(offsetof(GDCJNKCNJDL, GHLCFOFDKGK) == 0x20, "GDCJNKCNJDL.GHLCFOFDKGK offset mismatch");
static_assert(offsetof(GDCJNKCNJDL, m_Interval_k_u_BackingField) == 0x24, "GDCJNKCNJDL.m_Interval_k_u_BackingField offset mismatch");
static_assert(offsetof(GDCJNKCNJDL, EAMEIJKODBG) == 0x28, "GDCJNKCNJDL.EAMEIJKODBG offset mismatch");
static_assert(offsetof(GDCJNKCNJDL, GHJANJEEEBL) == 0x2C, "GDCJNKCNJDL.GHJANJEEEBL offset mismatch");
static_assert(offsetof(GDCJNKCNJDL, m_IsEnded_k_u_BackingField) == 0x2D, "GDCJNKCNJDL.m_IsEnded_k_u_BackingField offset mismatch");
static_assert(offsetof(GDCJNKCNJDL, AKMOGKHIDPG) == 0x2E, "GDCJNKCNJDL.AKMOGKHIDPG offset mismatch");
static_assert(offsetof(GDCJNKCNJDL, JHGKPMKMLKI) == 0x2F, "GDCJNKCNJDL.JHGKPMKMLKI offset mismatch");
static_assert(offsetof(GDCJNKCNJDL, PHCCMACKMNO) == 0x30, "GDCJNKCNJDL.PHCCMACKMNO offset mismatch");
static_assert(offsetof(GDCJNKCNJDL, CLNKKOFGAAA) == 0x34, "GDCJNKCNJDL.CLNKKOFGAAA offset mismatch");
static_assert(offsetof(GDCJNKCNJDL, FLBLLMPABOJ) == 0x38, "GDCJNKCNJDL.FLBLLMPABOJ offset mismatch");
UNITYSDK_DIAG_POP
