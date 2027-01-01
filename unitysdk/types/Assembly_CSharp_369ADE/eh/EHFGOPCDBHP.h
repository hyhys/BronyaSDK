#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHFGOPCDBHP_CTOR_OFFSET UNITYSDK_OFFSET(0x16E95100)
#define EHFGOPCDBHP_FPPEBKCCBIO_OFFSET UNITYSDK_OFFSET(0x16E94310)
#define EHFGOPCDBHP_OMGAPBGFKPJ_OFFSET UNITYSDK_OFFSET(0x16E943D0)
#define EHFGOPCDBHP_OPEFLHHAHNK_OFFSET UNITYSDK_OFFSET(0x16E94670)
#define EHFGOPCDBHP_CJCBDOEBBJC_OFFSET UNITYSDK_OFFSET(0x16E947F0)
#define EHFGOPCDBHP_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x16E949A0)
#define EHFGOPCDBHP_ALJIOCDBMKO_OFFSET_2 UNITYSDK_OFFSET(0x16E94EB0)
#define EHFGOPCDBHP_BNBOKOCOJPC_OFFSET UNITYSDK_OFFSET(0x16E94FE0)
#define EHFGOPCDBHP_KLOLGGHBABO_OFFSET UNITYSDK_OFFSET(0x16E950A0)

namespace offsets {
struct EHFGOPCDBHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64444u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHLGJBBPJLE = 0x10u;
    static constexpr ::std::size_t kField_DBBONNMNMKM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E95100u;
    static constexpr ::std::uintptr_t kRva_FPPEBKCCBIO = 0x16E94310u;
    static constexpr ::std::uintptr_t kRva_OMGAPBGFKPJ = 0x16E943D0u;
    static constexpr ::std::uintptr_t kRva_OPEFLHHAHNK = 0x16E94670u;
    static constexpr ::std::uintptr_t kRva_CJCBDOEBBJC = 0x16E947F0u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x16E949A0u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO_2 = 0x16E94EB0u;
    static constexpr ::std::uintptr_t kRva_BNBOKOCOJPC = 0x16E94FE0u;
    static constexpr int kSlot_BNBOKOCOJPC = 4;
    static constexpr ::std::uintptr_t kRva_KLOLGGHBABO = 0x16E950A0u;
    static constexpr int kSlot_KLOLGGHBABO = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHFGOPCDBHP_TypeDefinitionIndex = 64444u;
#pragma pack(push, 1)
class EHFGOPCDBHP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::BADOONPCDLO*>* AHLGJBBPJLE; // 0x10
    ::Il2CppObject* DBBONNMNMKM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E95100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHFGOPCDBHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHFGOPCDBHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPPEBKCCBIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPPEBKCCBIO { static constexpr ::std::uintptr_t rva = 0x16E94310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPPEBKCCBIO"; using Fn = Fn_FPPEBKCCBIO; };
    ::System::Void FPPEBKCCBIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHFGOPCDBHP_FPPEBKCCBIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHFGOPCDBHP_FPPEBKCCBIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMGAPBGFKPJ = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OMGAPBGFKPJ { static constexpr ::std::uintptr_t rva = 0x16E943D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMGAPBGFKPJ"; using Fn = Fn_OMGAPBGFKPJ; };
    ::System::Void OMGAPBGFKPJ(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHFGOPCDBHP_OMGAPBGFKPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHFGOPCDBHP_OMGAPBGFKPJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OPEFLHHAHNK = ::System::Void (*)(void*, ::MFMOKFNLNNB*, const ::MethodInfo*);
    struct Hook_OPEFLHHAHNK { static constexpr ::std::uintptr_t rva = 0x16E94670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPEFLHHAHNK"; using Fn = Fn_OPEFLHHAHNK; };
    ::System::Void OPEFLHHAHNK(::MFMOKFNLNNB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHFGOPCDBHP_OPEFLHHAHNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFMOKFNLNNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHFGOPCDBHP_OPEFLHHAHNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJCBDOEBBJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJCBDOEBBJC { static constexpr ::std::uintptr_t rva = 0x16E947F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJCBDOEBBJC"; using Fn = Fn_CJCBDOEBBJC; };
    ::System::Void CJCBDOEBBJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHFGOPCDBHP_CJCBDOEBBJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHFGOPCDBHP_CJCBDOEBBJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::KKKCJLHIGKO*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x16E949A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::KKKCJLHIGKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHFGOPCDBHP_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKKCJLHIGKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHFGOPCDBHP_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO_2 = ::System::Void (*)(void*, ::EJNFAIOPNEO*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO_2 { static constexpr ::std::uintptr_t rva = 0x16E94EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO_2; };
    ::System::Void ALJIOCDBMKO_2(::EJNFAIOPNEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHFGOPCDBHP_ALJIOCDBMKO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJNFAIOPNEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHFGOPCDBHP_ALJIOCDBMKO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNBOKOCOJPC = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BNBOKOCOJPC { static constexpr ::std::uintptr_t rva = 0x16E94FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BNBOKOCOJPC"; using Fn = Fn_BNBOKOCOJPC; };
    ::System::UInt32 BNBOKOCOJPC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHFGOPCDBHP_BNBOKOCOJPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHFGOPCDBHP_BNBOKOCOJPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_BNBOKOCOJPC(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KLOLGGHBABO = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KLOLGGHBABO { static constexpr ::std::uintptr_t rva = 0x16E950A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KLOLGGHBABO"; using Fn = Fn_KLOLGGHBABO; };
    ::System::Boolean KLOLGGHBABO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHFGOPCDBHP_KLOLGGHBABO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHFGOPCDBHP_KLOLGGHBABO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KLOLGGHBABO(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHFGOPCDBHP) == 0x20, "EHFGOPCDBHP size mismatch");
static_assert(offsetof(EHFGOPCDBHP, AHLGJBBPJLE) == 0x10, "EHFGOPCDBHP.AHLGJBBPJLE offset mismatch");
static_assert(offsetof(EHFGOPCDBHP, DBBONNMNMKM) == 0x18, "EHFGOPCDBHP.DBBONNMNMKM offset mismatch");
UNITYSDK_DIAG_POP
