#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDMPBNELEDH_KJDHJDHKIDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x179CE080)
#define IDMPBNELEDH_KJDHJDHKIDJ_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x179CE5F0)
#define IDMPBNELEDH_KJDHJDHKIDJ_BHHKMMEJDKA_OFFSET UNITYSDK_OFFSET(0x179CE110)
#define IDMPBNELEDH_KJDHJDHKIDJ_LFBPHCBIELD_OFFSET UNITYSDK_OFFSET(0x179CE450)
#define IDMPBNELEDH_KJDHJDHKIDJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x179CE9A0)
#define IDMPBNELEDH_KJDHJDHKIDJ_HIFNCJIKNJO_OFFSET UNITYSDK_OFFSET(0x179CF0C0)
#define IDMPBNELEDH_KJDHJDHKIDJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x179CE650)
#define IDMPBNELEDH_KJDHJDHKIDJ_EFPOOKBLIAO_OFFSET UNITYSDK_OFFSET(0x179CEE60)
#define IDMPBNELEDH_KJDHJDHKIDJ_NPPBDLLOKJO_OFFSET UNITYSDK_OFFSET(0x179CF4E0)
#define IDMPBNELEDH_KJDHJDHKIDJ_FPMOOPGJEJF_OFFSET UNITYSDK_OFFSET(0x179CF160)

namespace offsets {
struct IDMPBNELEDH__KJDHJDHKIDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62636u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::size_t kField_PNOHBBMHGLB = 0x18u;
    static constexpr ::std::size_t kField_DALBPHIMMII = 0x20u;
    static constexpr ::std::size_t kField_HNEFLJOEPIM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179CE080u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0x179CE5F0u;
    static constexpr ::std::uintptr_t kRva_BHHKMMEJDKA = 0x179CE110u;
    static constexpr ::std::uintptr_t kRva_LFBPHCBIELD = 0x179CE450u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x179CE9A0u;
    static constexpr ::std::uintptr_t kRva_HIFNCJIKNJO = 0x179CF0C0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x179CE650u;
    static constexpr ::std::uintptr_t kRva_EFPOOKBLIAO = 0x179CEE60u;
    static constexpr ::std::uintptr_t kRva_NPPBDLLOKJO = 0x179CF4E0u;
    static constexpr ::std::uintptr_t kRva_FPMOOPGJEJF = 0x179CF160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDMPBNELEDH__KJDHJDHKIDJ_TypeDefinitionIndex = 62636u;
#pragma pack(push, 1)
class IDMPBNELEDH__KJDHJDHKIDJ : public ::Il2CppObject {
public:
    using KGLCDICPEBD = ::IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD;
    ::IDMPBNELEDH* CFKHNPGEAJA; // 0x10
    ::RPG::GameCore::LevelCurveInstance* PNOHBBMHGLB; // 0x18
    ::Il2CppList<::IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD*>* DALBPHIMMII; // 0x20
    ::System::Single HNEFLJOEPIM; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IDMPBNELEDH*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179CE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IDMPBNELEDH* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMPBNELEDH_KJDHJDHKIDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDMPBNELEDH*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMPBNELEDH_KJDHJDHKIDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0x179CE5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMPBNELEDH_KJDHJDHKIDJ_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMPBNELEDH_KJDHJDHKIDJ_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHHKMMEJDKA = ::System::Void (*)(void*, ::FKIODIMJPNA*, const ::MethodInfo*);
    struct Hook_BHHKMMEJDKA { static constexpr ::std::uintptr_t rva = 0x179CE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHHKMMEJDKA"; using Fn = Fn_BHHKMMEJDKA; };
    ::System::Void BHHKMMEJDKA(::FKIODIMJPNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMPBNELEDH_KJDHJDHKIDJ_BHHKMMEJDKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKIODIMJPNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMPBNELEDH_KJDHJDHKIDJ_BHHKMMEJDKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFBPHCBIELD = ::System::Void (*)(void*, ::FKIODIMJPNA*, const ::MethodInfo*);
    struct Hook_LFBPHCBIELD { static constexpr ::std::uintptr_t rva = 0x179CE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFBPHCBIELD"; using Fn = Fn_LFBPHCBIELD; };
    ::System::Void LFBPHCBIELD(::FKIODIMJPNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMPBNELEDH_KJDHJDHKIDJ_LFBPHCBIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKIODIMJPNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMPBNELEDH_KJDHJDHKIDJ_LFBPHCBIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x179CE9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMPBNELEDH_KJDHJDHKIDJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMPBNELEDH_KJDHJDHKIDJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIFNCJIKNJO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HIFNCJIKNJO { static constexpr ::std::uintptr_t rva = 0x179CF0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIFNCJIKNJO"; using Fn = Fn_HIFNCJIKNJO; };
    ::System::Single HIFNCJIKNJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMPBNELEDH_KJDHJDHKIDJ_HIFNCJIKNJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMPBNELEDH_KJDHJDHKIDJ_HIFNCJIKNJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x179CE650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMPBNELEDH_KJDHJDHKIDJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMPBNELEDH_KJDHJDHKIDJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFPOOKBLIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFPOOKBLIAO { static constexpr ::std::uintptr_t rva = 0x179CEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFPOOKBLIAO"; using Fn = Fn_EFPOOKBLIAO; };
    ::System::Void EFPOOKBLIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMPBNELEDH_KJDHJDHKIDJ_EFPOOKBLIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMPBNELEDH_KJDHJDHKIDJ_EFPOOKBLIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPPBDLLOKJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPPBDLLOKJO { static constexpr ::std::uintptr_t rva = 0x179CF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPPBDLLOKJO"; using Fn = Fn_NPPBDLLOKJO; };
    ::System::Void NPPBDLLOKJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMPBNELEDH_KJDHJDHKIDJ_NPPBDLLOKJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMPBNELEDH_KJDHJDHKIDJ_NPPBDLLOKJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPMOOPGJEJF = ::System::Void (*)(void*, ::IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD*, ::System::Single, const ::MethodInfo*);
    struct Hook_FPMOOPGJEJF { static constexpr ::std::uintptr_t rva = 0x179CF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPMOOPGJEJF"; using Fn = Fn_FPMOOPGJEJF; };
    ::System::Void FPMOOPGJEJF(::IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDMPBNELEDH_KJDHJDHKIDJ_FPMOOPGJEJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDMPBNELEDH__KJDHJDHKIDJ__KGLCDICPEBD*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDMPBNELEDH_KJDHJDHKIDJ_FPMOOPGJEJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDMPBNELEDH__KJDHJDHKIDJ) == 0x30, "IDMPBNELEDH__KJDHJDHKIDJ size mismatch");
static_assert(offsetof(IDMPBNELEDH__KJDHJDHKIDJ, CFKHNPGEAJA) == 0x10, "IDMPBNELEDH__KJDHJDHKIDJ.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(IDMPBNELEDH__KJDHJDHKIDJ, PNOHBBMHGLB) == 0x18, "IDMPBNELEDH__KJDHJDHKIDJ.PNOHBBMHGLB offset mismatch");
static_assert(offsetof(IDMPBNELEDH__KJDHJDHKIDJ, DALBPHIMMII) == 0x20, "IDMPBNELEDH__KJDHJDHKIDJ.DALBPHIMMII offset mismatch");
static_assert(offsetof(IDMPBNELEDH__KJDHJDHKIDJ, HNEFLJOEPIM) == 0x28, "IDMPBNELEDH__KJDHJDHKIDJ.HNEFLJOEPIM offset mismatch");
UNITYSDK_DIAG_POP
