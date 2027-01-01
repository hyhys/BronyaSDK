#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGDCIMPJDNN_CTOR_OFFSET UNITYSDK_OFFSET(0xC095130)
#define JGDCIMPJDNN_LNCIJBEMPJF_OFFSET UNITYSDK_OFFSET(0xC095190)
#define JGDCIMPJDNN_GJJOENMGPMB_OFFSET UNITYSDK_OFFSET(0xC095430)
#define JGDCIMPJDNN_IEAAPKFFKND_OFFSET UNITYSDK_OFFSET(0xC095610)
#define JGDCIMPJDNN_GET_WAITFULLSYNCFINISH_OFFSET UNITYSDK_OFFSET(0xC095790)
#define JGDCIMPJDNN_SET_WAITFULLSYNCFINISH_OFFSET UNITYSDK_OFFSET(0xC0957A0)

namespace offsets {
struct JGDCIMPJDNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85227u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHPCCAJAECM = 0x10u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x18u;
    static constexpr ::std::size_t kField_PODJBLOPDAK = 0x20u;
    static constexpr ::std::size_t kField_KMGJFPLCEDC = 0x28u;
    static constexpr ::std::size_t kField_m_WaitFullSyncFinish_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_GKCLDOGEHGI = 0x38u;
    static constexpr ::std::size_t kField_FMKJAMIPAFM = 0x40u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x48u;
    static constexpr ::std::size_t kField_HNLOJEIEFKC = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC095130u;
    static constexpr ::std::uintptr_t kRva_LNCIJBEMPJF = 0xC095190u;
    static constexpr ::std::uintptr_t kRva_GJJOENMGPMB = 0xC095430u;
    static constexpr ::std::uintptr_t kRva_IEAAPKFFKND = 0xC095610u;
    static constexpr ::std::uintptr_t kRva_get_WaitFullSyncFinish = 0xC095790u;
    static constexpr ::std::uintptr_t kRva_set_WaitFullSyncFinish = 0xC0957A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGDCIMPJDNN_TypeDefinitionIndex = 85227u;
#pragma pack(push, 1)
class JGDCIMPJDNN : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::JGDCIMPJDNN__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass3_0 = ::JGDCIMPJDNN__u_u_c_u_DisplayClass3_0;
    ::FJCPGIHOMCN* LHPCCAJAECM; // 0x10
    ::GNDPHNBIDJJ* MJHHLOPFDNK; // 0x18
    ::HPOCHBIJIHH* PODJBLOPDAK; // 0x20
    ::EEMOEKHIFNN* KMGJFPLCEDC; // 0x28
    ::RPG::Client::Promises::Promise* m_WaitFullSyncFinish_k_u_BackingField; // 0x30
    ::BOEIAGPENLB* GKCLDOGEHGI; // 0x38
    ::PHKEBBMDJKD* FMKJAMIPAFM; // 0x40
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x48
    ::KKHBPFEMLKM* HNLOJEIEFKC; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GNDPHNBIDJJ*, ::KKHBPFEMLKM*, ::HPOCHBIJIHH*, ::FJCPGIHOMCN*, ::EEMOEKHIFNN*, ::BOEIAGPENLB*, ::PHKEBBMDJKD*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC095130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GNDPHNBIDJJ* a1, ::KKHBPFEMLKM* a2, ::HPOCHBIJIHH* a3, ::FJCPGIHOMCN* a4, ::EEMOEKHIFNN* a5, ::BOEIAGPENLB* a6, ::PHKEBBMDJKD* a7, ::OBJANKHLNGO* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDCIMPJDNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNDPHNBIDJJ*, ::KKHBPFEMLKM*, ::HPOCHBIJIHH*, ::FJCPGIHOMCN*, ::EEMOEKHIFNN*, ::BOEIAGPENLB*, ::PHKEBBMDJKD*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDCIMPJDNN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_LNCIJBEMPJF = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_LNCIJBEMPJF { static constexpr ::std::uintptr_t rva = 0xC095190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNCIJBEMPJF"; using Fn = Fn_LNCIJBEMPJF; };
    ::RPG::Client::Promises::IPromise* LNCIJBEMPJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDCIMPJDNN_LNCIJBEMPJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDCIMPJDNN_LNCIJBEMPJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJJOENMGPMB = ::System::Void (*)(void*, ::NCBOENDMDIC*, const ::MethodInfo*);
    struct Hook_GJJOENMGPMB { static constexpr ::std::uintptr_t rva = 0xC095430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJJOENMGPMB"; using Fn = Fn_GJJOENMGPMB; };
    ::System::Void GJJOENMGPMB(::NCBOENDMDIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDCIMPJDNN_GJJOENMGPMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCBOENDMDIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDCIMPJDNN_GJJOENMGPMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEAAPKFFKND = ::Il2CppObject* (*)(void*, ::NCBOENDMDIC*, const ::MethodInfo*);
    struct Hook_IEAAPKFFKND { static constexpr ::std::uintptr_t rva = 0xC095610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEAAPKFFKND"; using Fn = Fn_IEAAPKFFKND; };
    ::Il2CppObject* IEAAPKFFKND(::NCBOENDMDIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDCIMPJDNN_IEAAPKFFKND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::NCBOENDMDIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDCIMPJDNN_IEAAPKFFKND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaitFullSyncFinish = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitFullSyncFinish { static constexpr ::std::uintptr_t rva = 0xC095790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitFullSyncFinish"; using Fn = Fn_get_WaitFullSyncFinish; };
    ::RPG::Client::Promises::Promise* get_WaitFullSyncFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDCIMPJDNN_GET_WAITFULLSYNCFINISH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDCIMPJDNN_GET_WAITFULLSYNCFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaitFullSyncFinish = ::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*);
    struct Hook_set_WaitFullSyncFinish { static constexpr ::std::uintptr_t rva = 0xC0957A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaitFullSyncFinish"; using Fn = Fn_set_WaitFullSyncFinish; };
    ::System::Void set_WaitFullSyncFinish(::RPG::Client::Promises::Promise* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGDCIMPJDNN_SET_WAITFULLSYNCFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGDCIMPJDNN_SET_WAITFULLSYNCFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGDCIMPJDNN) == 0x58, "JGDCIMPJDNN size mismatch");
static_assert(offsetof(JGDCIMPJDNN, LHPCCAJAECM) == 0x10, "JGDCIMPJDNN.LHPCCAJAECM offset mismatch");
static_assert(offsetof(JGDCIMPJDNN, MJHHLOPFDNK) == 0x18, "JGDCIMPJDNN.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(JGDCIMPJDNN, PODJBLOPDAK) == 0x20, "JGDCIMPJDNN.PODJBLOPDAK offset mismatch");
static_assert(offsetof(JGDCIMPJDNN, KMGJFPLCEDC) == 0x28, "JGDCIMPJDNN.KMGJFPLCEDC offset mismatch");
static_assert(offsetof(JGDCIMPJDNN, m_WaitFullSyncFinish_k_u_BackingField) == 0x30, "JGDCIMPJDNN.m_WaitFullSyncFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(JGDCIMPJDNN, GKCLDOGEHGI) == 0x38, "JGDCIMPJDNN.GKCLDOGEHGI offset mismatch");
static_assert(offsetof(JGDCIMPJDNN, FMKJAMIPAFM) == 0x40, "JGDCIMPJDNN.FMKJAMIPAFM offset mismatch");
static_assert(offsetof(JGDCIMPJDNN, GJALMBBNNOF) == 0x48, "JGDCIMPJDNN.GJALMBBNNOF offset mismatch");
static_assert(offsetof(JGDCIMPJDNN, HNLOJEIEFKC) == 0x50, "JGDCIMPJDNN.HNLOJEIEFKC offset mismatch");
UNITYSDK_DIAG_POP
