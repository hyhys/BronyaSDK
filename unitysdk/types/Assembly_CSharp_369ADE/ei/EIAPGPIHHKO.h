#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIAPGPIHHKO_CTOR_OFFSET UNITYSDK_OFFSET(0x16EADAD0)
#define EIAPGPIHHKO_POJDCEKAMHH_OFFSET UNITYSDK_OFFSET(0x16EADAE0)
#define EIAPGPIHHKO_JCMKEOIHHEG_OFFSET UNITYSDK_OFFSET(0x16EADB30)
#define EIAPGPIHHKO_KBGOBCHKFPJ_OFFSET UNITYSDK_OFFSET(0x16EADBD0)
#define EIAPGPIHHKO_MGPJKBKPIMO_OFFSET UNITYSDK_OFFSET(0x16EADC70)
#define EIAPGPIHHKO_ACLFABNHBDM_OFFSET UNITYSDK_OFFSET(0x16EADD10)
#define EIAPGPIHHKO_CDHDLODJJKD_OFFSET UNITYSDK_OFFSET(0x16EADE60)

namespace offsets {
struct EIAPGPIHHKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51628u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::size_t kField_GFFAGJOELCH = 0x18u;
    static constexpr ::std::size_t kField_DLLGEJMHAPN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EADAD0u;
    static constexpr ::std::uintptr_t kRva_POJDCEKAMHH = 0x16EADAE0u;
    static constexpr ::std::uintptr_t kRva_JCMKEOIHHEG = 0x16EADB30u;
    static constexpr ::std::uintptr_t kRva_KBGOBCHKFPJ = 0x16EADBD0u;
    static constexpr ::std::uintptr_t kRva_MGPJKBKPIMO = 0x16EADC70u;
    static constexpr ::std::uintptr_t kRva_ACLFABNHBDM = 0x16EADD10u;
    static constexpr ::std::uintptr_t kRva_CDHDLODJJKD = 0x16EADE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIAPGPIHHKO_TypeDefinitionIndex = 51628u;
#pragma pack(push, 1)
class EIAPGPIHHKO : public ::Il2CppObject {
public:
    ::EGKKDIOKFDA* CFKHNPGEAJA; // 0x10
    ::Il2CppList<::Sofa::BaseSofaControl*>* GFFAGJOELCH; // 0x18
    ::Il2CppObject* DLLGEJMHAPN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EGKKDIOKFDA*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EADAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EGKKDIOKFDA* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAPGPIHHKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EGKKDIOKFDA*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAPGPIHHKO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_POJDCEKAMHH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_POJDCEKAMHH { static constexpr ::std::uintptr_t rva = 0x16EADAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POJDCEKAMHH"; using Fn = Fn_POJDCEKAMHH; };
    ::Il2CppObject* POJDCEKAMHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAPGPIHHKO_POJDCEKAMHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAPGPIHHKO_POJDCEKAMHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCMKEOIHHEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCMKEOIHHEG { static constexpr ::std::uintptr_t rva = 0x16EADB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCMKEOIHHEG"; using Fn = Fn_JCMKEOIHHEG; };
    ::System::Void JCMKEOIHHEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAPGPIHHKO_JCMKEOIHHEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAPGPIHHKO_JCMKEOIHHEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBGOBCHKFPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBGOBCHKFPJ { static constexpr ::std::uintptr_t rva = 0x16EADBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBGOBCHKFPJ"; using Fn = Fn_KBGOBCHKFPJ; };
    ::System::Void KBGOBCHKFPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAPGPIHHKO_KBGOBCHKFPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAPGPIHHKO_KBGOBCHKFPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGPJKBKPIMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGPJKBKPIMO { static constexpr ::std::uintptr_t rva = 0x16EADC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGPJKBKPIMO"; using Fn = Fn_MGPJKBKPIMO; };
    ::System::Void MGPJKBKPIMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAPGPIHHKO_MGPJKBKPIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAPGPIHHKO_MGPJKBKPIMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACLFABNHBDM = ::System::Void (*)(void*, ::Sofa::BaseSofaControl*, const ::MethodInfo*);
    struct Hook_ACLFABNHBDM { static constexpr ::std::uintptr_t rva = 0x16EADD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACLFABNHBDM"; using Fn = Fn_ACLFABNHBDM; };
    ::System::Void ACLFABNHBDM(::Sofa::BaseSofaControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAPGPIHHKO_ACLFABNHBDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::BaseSofaControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAPGPIHHKO_ACLFABNHBDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDHDLODJJKD = ::System::Void (*)(void*, ::Sofa::BaseSofaControl*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CDHDLODJJKD { static constexpr ::std::uintptr_t rva = 0x16EADE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDHDLODJJKD"; using Fn = Fn_CDHDLODJJKD; };
    ::System::Void CDHDLODJJKD(::Sofa::BaseSofaControl* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIAPGPIHHKO_CDHDLODJJKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::BaseSofaControl*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIAPGPIHHKO_CDHDLODJJKD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIAPGPIHHKO) == 0x28, "EIAPGPIHHKO size mismatch");
static_assert(offsetof(EIAPGPIHHKO, CFKHNPGEAJA) == 0x10, "EIAPGPIHHKO.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(EIAPGPIHHKO, GFFAGJOELCH) == 0x18, "EIAPGPIHHKO.GFFAGJOELCH offset mismatch");
static_assert(offsetof(EIAPGPIHHKO, DLLGEJMHAPN) == 0x20, "EIAPGPIHHKO.DLLGEJMHAPN offset mismatch");
UNITYSDK_DIAG_POP
