#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AODLAALCCNF_CTOR_OFFSET UNITYSDK_OFFSET(0x1738E810)
#define AODLAALCCNF_LHJEMKJFLJK_OFFSET UNITYSDK_OFFSET(0x1738E540)
#define AODLAALCCNF_FLPDELEDIBK_OFFSET UNITYSDK_OFFSET(0x1738E580)
#define AODLAALCCNF_ADD_ONPLANCHANGED_OFFSET UNITYSDK_OFFSET(0x1738E680)
#define AODLAALCCNF_REMOVE_ONPLANCHANGED_OFFSET UNITYSDK_OFFSET(0x1738E6E0)
#define AODLAALCCNF_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x1738E740)
#define AODLAALCCNF_ADD_ONCHANGED_OFFSET UNITYSDK_OFFSET(0x1738E750)
#define AODLAALCCNF_REMOVE_ONCHANGED_OFFSET UNITYSDK_OFFSET(0x1738E7B0)
#define AODLAALCCNF_EDIDFAGCNPM_OFFSET UNITYSDK_OFFSET(0x1738E870)
#define AODLAALCCNF_FDBEBNCMIDJ_OFFSET UNITYSDK_OFFSET(0x1738E900)
#define AODLAALCCNF_IKLBKDOKBGN_OFFSET UNITYSDK_OFFSET(0x1738EAD0)
#define AODLAALCCNF_JFMKPGMCFLE_OFFSET UNITYSDK_OFFSET(0x1738EC20)
#define AODLAALCCNF_LJBBIGBMLLI_OFFSET UNITYSDK_OFFSET(0x1738ECB0)
#define AODLAALCCNF_MMAFLBPLHPD_OFFSET UNITYSDK_OFFSET(0x1738ED40)
#define AODLAALCCNF_LCDHNICFONC_OFFSET UNITYSDK_OFFSET(0x1738EDC0)

namespace offsets {
struct AODLAALCCNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86927u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_ECKBBFILCDB = 0x18u;
    static constexpr ::std::size_t kField_OnChanged = 0x20u;
    static constexpr ::std::size_t kField_JEDPHGCLJBL = 0x28u;
    static constexpr ::std::size_t kField_OnPlanChanged = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1738E810u;
    static constexpr ::std::uintptr_t kRva_LHJEMKJFLJK = 0x1738E540u;
    static constexpr ::std::uintptr_t kRva_FLPDELEDIBK = 0x1738E580u;
    static constexpr ::std::uintptr_t kRva_add_OnPlanChanged = 0x1738E680u;
    static constexpr ::std::uintptr_t kRva_remove_OnPlanChanged = 0x1738E6E0u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0x1738E740u;
    static constexpr ::std::uintptr_t kRva_add_OnChanged = 0x1738E750u;
    static constexpr ::std::uintptr_t kRva_remove_OnChanged = 0x1738E7B0u;
    static constexpr ::std::uintptr_t kRva_EDIDFAGCNPM = 0x1738E870u;
    static constexpr ::std::uintptr_t kRva_FDBEBNCMIDJ = 0x1738E900u;
    static constexpr ::std::uintptr_t kRva_IKLBKDOKBGN = 0x1738EAD0u;
    static constexpr ::std::uintptr_t kRva_JFMKPGMCFLE = 0x1738EC20u;
    static constexpr ::std::uintptr_t kRva_LJBBIGBMLLI = 0x1738ECB0u;
    static constexpr ::std::uintptr_t kRva_MMAFLBPLHPD = 0x1738ED40u;
    static constexpr ::std::uintptr_t kRva_LCDHNICFONC = 0x1738EDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AODLAALCCNF_TypeDefinitionIndex = 86927u;
#pragma pack(push, 1)
class AODLAALCCNF : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass21_0 = ::AODLAALCCNF__u_u_c_u_DisplayClass21_0;
    ::GFNAHGHNICL* m_Progress_k_u_BackingField; // 0x10
    ::OIPLJGNIGKD* ECKBBFILCDB; // 0x18
    ::System::Action* OnChanged; // 0x20
    ::FOMDMAGLLNI* JEDPHGCLJBL; // 0x28
    ::System::Action* OnPlanChanged; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::OIPLJGNIGKD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1738E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::OIPLJGNIGKD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODLAALCCNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::OIPLJGNIGKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODLAALCCNF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LHJEMKJFLJK = ::FOMDMAGLLNI* (*)(void*, const ::MethodInfo*);
    struct Hook_LHJEMKJFLJK { static constexpr ::std::uintptr_t rva = 0x1738E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHJEMKJFLJK"; using Fn = Fn_LHJEMKJFLJK; };
    ::FOMDMAGLLNI* LHJEMKJFLJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODLAALCCNF_LHJEMKJFLJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOMDMAGLLNI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODLAALCCNF_LHJEMKJFLJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FLPDELEDIBK = ::System::Void (*)(void*, ::FOMDMAGLLNI*, const ::MethodInfo*);
    struct Hook_FLPDELEDIBK { static constexpr ::std::uintptr_t rva = 0x1738E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLPDELEDIBK"; using Fn = Fn_FLPDELEDIBK; };
    ::System::Void FLPDELEDIBK(::FOMDMAGLLNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODLAALCCNF_FLPDELEDIBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOMDMAGLLNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODLAALCCNF_FLPDELEDIBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnPlanChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnPlanChanged { static constexpr ::std::uintptr_t rva = 0x1738E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPlanChanged"; using Fn = Fn_add_OnPlanChanged; };
    ::System::Void add_OnPlanChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODLAALCCNF_ADD_ONPLANCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODLAALCCNF_ADD_ONPLANCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPlanChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnPlanChanged { static constexpr ::std::uintptr_t rva = 0x1738E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPlanChanged"; using Fn = Fn_remove_OnPlanChanged; };
    ::System::Void remove_OnPlanChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODLAALCCNF_REMOVE_ONPLANCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODLAALCCNF_REMOVE_ONPLANCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Progress = ::GFNAHGHNICL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0x1738E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::GFNAHGHNICL* get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODLAALCCNF_GET_PROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFNAHGHNICL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODLAALCCNF_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnChanged { static constexpr ::std::uintptr_t rva = 0x1738E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnChanged"; using Fn = Fn_add_OnChanged; };
    ::System::Void add_OnChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODLAALCCNF_ADD_ONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODLAALCCNF_ADD_ONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnChanged { static constexpr ::std::uintptr_t rva = 0x1738E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnChanged"; using Fn = Fn_remove_OnChanged; };
    ::System::Void remove_OnChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODLAALCCNF_REMOVE_ONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODLAALCCNF_REMOVE_ONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDIDFAGCNPM = ::System::Void (*)(void*, ::DHCNDENHLGO*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EDIDFAGCNPM { static constexpr ::std::uintptr_t rva = 0x1738E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDIDFAGCNPM"; using Fn = Fn_EDIDFAGCNPM; };
    ::System::Void EDIDFAGCNPM(::DHCNDENHLGO* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODLAALCCNF_EDIDFAGCNPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHCNDENHLGO*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODLAALCCNF_EDIDFAGCNPM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FDBEBNCMIDJ = ::System::Void (*)(void*, ::DHCNDENHLGO*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FDBEBNCMIDJ { static constexpr ::std::uintptr_t rva = 0x1738E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDBEBNCMIDJ"; using Fn = Fn_FDBEBNCMIDJ; };
    ::System::Void FDBEBNCMIDJ(::DHCNDENHLGO* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODLAALCCNF_FDBEBNCMIDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHCNDENHLGO*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODLAALCCNF_FDBEBNCMIDJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IKLBKDOKBGN = ::System::Void (*)(void*, ::FOMDMAGLLNI*, const ::MethodInfo*);
    struct Hook_IKLBKDOKBGN { static constexpr ::std::uintptr_t rva = 0x1738EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKLBKDOKBGN"; using Fn = Fn_IKLBKDOKBGN; };
    ::System::Void IKLBKDOKBGN(::FOMDMAGLLNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODLAALCCNF_IKLBKDOKBGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOMDMAGLLNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODLAALCCNF_IKLBKDOKBGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFMKPGMCFLE = ::System::Void (*)(void*, ::DHCNDENHLGO*, ::JCKGBFJJFFC*, const ::MethodInfo*);
    struct Hook_JFMKPGMCFLE { static constexpr ::std::uintptr_t rva = 0x1738EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFMKPGMCFLE"; using Fn = Fn_JFMKPGMCFLE; };
    ::System::Void JFMKPGMCFLE(::DHCNDENHLGO* a1, ::JCKGBFJJFFC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODLAALCCNF_JFMKPGMCFLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHCNDENHLGO*, ::JCKGBFJJFFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODLAALCCNF_JFMKPGMCFLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LJBBIGBMLLI = ::System::Void (*)(void*, ::DHCNDENHLGO*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJBBIGBMLLI { static constexpr ::std::uintptr_t rva = 0x1738ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBBIGBMLLI"; using Fn = Fn_LJBBIGBMLLI; };
    ::System::Void LJBBIGBMLLI(::DHCNDENHLGO* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODLAALCCNF_LJBBIGBMLLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHCNDENHLGO*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODLAALCCNF_LJBBIGBMLLI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MMAFLBPLHPD = ::System::Void (*)(void*, ::FBAMAFLOBGA*, const ::MethodInfo*);
    struct Hook_MMAFLBPLHPD { static constexpr ::std::uintptr_t rva = 0x1738ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMAFLBPLHPD"; using Fn = Fn_MMAFLBPLHPD; };
    ::System::Void MMAFLBPLHPD(::FBAMAFLOBGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODLAALCCNF_MMAFLBPLHPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBAMAFLOBGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODLAALCCNF_MMAFLBPLHPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCDHNICFONC = ::RPG::Client::Promises::IPromise* (*)(void*, ::FOMDMAGLLNI*, const ::MethodInfo*);
    struct Hook_LCDHNICFONC { static constexpr ::std::uintptr_t rva = 0x1738EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCDHNICFONC"; using Fn = Fn_LCDHNICFONC; };
    ::RPG::Client::Promises::IPromise* LCDHNICFONC(::FOMDMAGLLNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AODLAALCCNF_LCDHNICFONC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::FOMDMAGLLNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AODLAALCCNF_LCDHNICFONC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AODLAALCCNF) == 0x38, "AODLAALCCNF size mismatch");
static_assert(offsetof(AODLAALCCNF, m_Progress_k_u_BackingField) == 0x10, "AODLAALCCNF.m_Progress_k_u_BackingField offset mismatch");
static_assert(offsetof(AODLAALCCNF, ECKBBFILCDB) == 0x18, "AODLAALCCNF.ECKBBFILCDB offset mismatch");
static_assert(offsetof(AODLAALCCNF, OnChanged) == 0x20, "AODLAALCCNF.OnChanged offset mismatch");
static_assert(offsetof(AODLAALCCNF, JEDPHGCLJBL) == 0x28, "AODLAALCCNF.JEDPHGCLJBL offset mismatch");
static_assert(offsetof(AODLAALCCNF, OnPlanChanged) == 0x30, "AODLAALCCNF.OnPlanChanged offset mismatch");
UNITYSDK_DIAG_POP
