#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HEMNNENGPLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x177111A0)
#define HEMNNENGPLJ_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17711260)
#define HEMNNENGPLJ_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x177112A0)
#define HEMNNENGPLJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17711300)
#define HEMNNENGPLJ_IBGOIFNCAIO_OFFSET UNITYSDK_OFFSET(0x17711440)
#define HEMNNENGPLJ_HHNIHELNANB_OFFSET UNITYSDK_OFFSET(0x17711990)
#define HEMNNENGPLJ_IDPDCGHPBDI_OFFSET UNITYSDK_OFFSET(0x17711DF0)
#define HEMNNENGPLJ_GFDIMBMOJAB_OFFSET UNITYSDK_OFFSET(0x17711890)
#define HEMNNENGPLJ_LKFCOCNIKHN_OFFSET UNITYSDK_OFFSET(0x177124C0)
#define HEMNNENGPLJ_HBKCIJBMFEP_OFFSET UNITYSDK_OFFSET(0x17711C00)
#define HEMNNENGPLJ_ONPEKJFGCBD_OFFSET UNITYSDK_OFFSET(0x17712420)

namespace offsets {
struct HEMNNENGPLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80533u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_DCDNOOBNILM = 0x18u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::size_t kField_MAIHABDAEKL = 0x28u;
    static constexpr ::std::size_t kField_NBKIBNMILFN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177111A0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x17711260u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x177112A0u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17711300u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_IBGOIFNCAIO = 0x17711440u;
    static constexpr ::std::uintptr_t kRva_HHNIHELNANB = 0x17711990u;
    static constexpr ::std::uintptr_t kRva_IDPDCGHPBDI = 0x17711DF0u;
    static constexpr ::std::uintptr_t kRva_GFDIMBMOJAB = 0x17711890u;
    static constexpr ::std::uintptr_t kRva_LKFCOCNIKHN = 0x177124C0u;
    static constexpr ::std::uintptr_t kRva_HBKCIJBMFEP = 0x17711C00u;
    static constexpr ::std::uintptr_t kRva_ONPEKJFGCBD = 0x17712420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEMNNENGPLJ_TypeDefinitionIndex = 80533u;
#pragma pack(push, 1)
class HEMNNENGPLJ : public ::Il2CppObject {
public:
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x10
    ::Il2CppObject* DCDNOOBNILM; // 0x18
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x20
    ::Il2CppArray<::UnityEngine::RaycastHit>* MAIHABDAEKL; // 0x28
    ::System::Int32 NBKIBNMILFN; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177111A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMNNENGPLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMNNENGPLJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x17711260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMNNENGPLJ_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMNNENGPLJ_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x177112A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMNNENGPLJ_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMNNENGPLJ_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17711300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMNNENGPLJ_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMNNENGPLJ_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IBGOIFNCAIO = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_IBGOIFNCAIO { static constexpr ::std::uintptr_t rva = 0x17711440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBGOIFNCAIO"; using Fn = Fn_IBGOIFNCAIO; };
    ::System::Void IBGOIFNCAIO(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMNNENGPLJ_IBGOIFNCAIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMNNENGPLJ_IBGOIFNCAIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHNIHELNANB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHNIHELNANB { static constexpr ::std::uintptr_t rva = 0x17711990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHNIHELNANB"; using Fn = Fn_HHNIHELNANB; };
    ::System::Void HHNIHELNANB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMNNENGPLJ_HHNIHELNANB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMNNENGPLJ_HHNIHELNANB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDPDCGHPBDI = ::System::Single (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IDPDCGHPBDI { static constexpr ::std::uintptr_t rva = 0x17711DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDPDCGHPBDI"; using Fn = Fn_IDPDCGHPBDI; };
    ::System::Single IDPDCGHPBDI(::HIOEAKHGILF* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMNNENGPLJ_IDPDCGHPBDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMNNENGPLJ_IDPDCGHPBDI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GFDIMBMOJAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GFDIMBMOJAB { static constexpr ::std::uintptr_t rva = 0x17711890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFDIMBMOJAB"; using Fn = Fn_GFDIMBMOJAB; };
    ::System::Boolean GFDIMBMOJAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMNNENGPLJ_GFDIMBMOJAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMNNENGPLJ_GFDIMBMOJAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKFCOCNIKHN = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKFCOCNIKHN { static constexpr ::std::uintptr_t rva = 0x177124C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFCOCNIKHN"; using Fn = Fn_LKFCOCNIKHN; };
    ::System::Int32 LKFCOCNIKHN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMNNENGPLJ_LKFCOCNIKHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMNNENGPLJ_LKFCOCNIKHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBKCIJBMFEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBKCIJBMFEP { static constexpr ::std::uintptr_t rva = 0x17711C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBKCIJBMFEP"; using Fn = Fn_HBKCIJBMFEP; };
    ::System::Void HBKCIJBMFEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMNNENGPLJ_HBKCIJBMFEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMNNENGPLJ_HBKCIJBMFEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONPEKJFGCBD = ::FIBBFHBGMBO* (*)(void*, const ::MethodInfo*);
    struct Hook_ONPEKJFGCBD { static constexpr ::std::uintptr_t rva = 0x17712420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONPEKJFGCBD"; using Fn = Fn_ONPEKJFGCBD; };
    ::FIBBFHBGMBO* ONPEKJFGCBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEMNNENGPLJ_ONPEKJFGCBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIBBFHBGMBO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEMNNENGPLJ_ONPEKJFGCBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEMNNENGPLJ) == 0x38, "HEMNNENGPLJ size mismatch");
static_assert(offsetof(HEMNNENGPLJ, PDENFEFCAGN) == 0x10, "HEMNNENGPLJ.PDENFEFCAGN offset mismatch");
static_assert(offsetof(HEMNNENGPLJ, DCDNOOBNILM) == 0x18, "HEMNNENGPLJ.DCDNOOBNILM offset mismatch");
static_assert(offsetof(HEMNNENGPLJ, FKINCGODJEP) == 0x20, "HEMNNENGPLJ.FKINCGODJEP offset mismatch");
static_assert(offsetof(HEMNNENGPLJ, MAIHABDAEKL) == 0x28, "HEMNNENGPLJ.MAIHABDAEKL offset mismatch");
static_assert(offsetof(HEMNNENGPLJ, NBKIBNMILFN) == 0x30, "HEMNNENGPLJ.NBKIBNMILFN offset mismatch");
UNITYSDK_DIAG_POP
