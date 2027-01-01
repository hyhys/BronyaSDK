#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJCPBDECGML_CTOR_OFFSET UNITYSDK_OFFSET(0x177D4EB0)
#define HJCPBDECGML_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x177D4DF0)
#define HJCPBDECGML_GCMELENFPAJ_OFFSET UNITYSDK_OFFSET(0x177D4F00)
#define HJCPBDECGML_PEHIHPHCJAK_OFFSET UNITYSDK_OFFSET(0x177D5020)
#define HJCPBDECGML_DISPOSE_OFFSET UNITYSDK_OFFSET(0x177D5070)
#define HJCPBDECGML_IAJBIDKEOLA_OFFSET UNITYSDK_OFFSET(0x177D5230)
#define HJCPBDECGML_LIHJCMNPNAG_OFFSET UNITYSDK_OFFSET(0x177D5290)
#define HJCPBDECGML_EJDAKAECODE_OFFSET UNITYSDK_OFFSET(0x177D5360)
#define HJCPBDECGML_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0x177D5490)
#define HJCPBDECGML_GET_PROPITEMS_OFFSET UNITYSDK_OFFSET(0x177D5700)
#define HJCPBDECGML_SET_PROPITEMS_OFFSET UNITYSDK_OFFSET(0x177D5710)

namespace offsets {
struct HJCPBDECGML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74663u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_EINNACFPAEN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177D4EB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x177D4DF0u;
    static constexpr ::std::uintptr_t kRva_GCMELENFPAJ = 0x177D4F00u;
    static constexpr ::std::uintptr_t kRva_PEHIHPHCJAK = 0x177D5020u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x177D5070u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IAJBIDKEOLA = 0x177D5230u;
    static constexpr ::std::uintptr_t kRva_LIHJCMNPNAG = 0x177D5290u;
    static constexpr ::std::uintptr_t kRva_EJDAKAECODE = 0x177D5360u;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0x177D5490u;
    static constexpr ::std::uintptr_t kRva_get_PropItems = 0x177D5700u;
    static constexpr ::std::uintptr_t kRva_set_PropItems = 0x177D5710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJCPBDECGML_TypeDefinitionIndex = 74663u;
#pragma pack(push, 1)
class HJCPBDECGML : public ::Il2CppObject {
public:
    ::Il2CppList<::IOLGDGNPEEO*>* m_PropItems_k_u_BackingField; // 0x10
    ::System::Boolean EINNACFPAEN; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177D4EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCPBDECGML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCPBDECGML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HJCPBDECGML* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x177D4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HJCPBDECGML* BPLPBPMEODA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCPBDECGML_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJCPBDECGML* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCPBDECGML_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GCMELENFPAJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GCMELENFPAJ { static constexpr ::std::uintptr_t rva = 0x177D4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCMELENFPAJ"; using Fn = Fn_GCMELENFPAJ; };
    ::System::Void GCMELENFPAJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCPBDECGML_GCMELENFPAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCPBDECGML_GCMELENFPAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEHIHPHCJAK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PEHIHPHCJAK { static constexpr ::std::uintptr_t rva = 0x177D5020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEHIHPHCJAK"; using Fn = Fn_PEHIHPHCJAK; };
    ::System::Void PEHIHPHCJAK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCPBDECGML_PEHIHPHCJAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCPBDECGML_PEHIHPHCJAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x177D5070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCPBDECGML_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCPBDECGML_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IAJBIDKEOLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IAJBIDKEOLA { static constexpr ::std::uintptr_t rva = 0x177D5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAJBIDKEOLA"; using Fn = Fn_IAJBIDKEOLA; };
    ::System::Boolean IAJBIDKEOLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCPBDECGML_IAJBIDKEOLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCPBDECGML_IAJBIDKEOLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LIHJCMNPNAG = ::System::Void (*)(void*, ::EEPCHBPPNBK*, const ::MethodInfo*);
    struct Hook_LIHJCMNPNAG { static constexpr ::std::uintptr_t rva = 0x177D5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIHJCMNPNAG"; using Fn = Fn_LIHJCMNPNAG; };
    ::System::Void LIHJCMNPNAG(::EEPCHBPPNBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCPBDECGML_LIHJCMNPNAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEPCHBPPNBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCPBDECGML_LIHJCMNPNAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJDAKAECODE = ::System::Void (*)(void*, ::KAIKBCBEEAL*, const ::MethodInfo*);
    struct Hook_EJDAKAECODE { static constexpr ::std::uintptr_t rva = 0x177D5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDAKAECODE"; using Fn = Fn_EJDAKAECODE; };
    ::System::Void EJDAKAECODE(::KAIKBCBEEAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCPBDECGML_EJDAKAECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAIKBCBEEAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCPBDECGML_EJDAKAECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0x177D5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCPBDECGML_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCPBDECGML_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropItems = ::Il2CppList<::IOLGDGNPEEO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropItems { static constexpr ::std::uintptr_t rva = 0x177D5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropItems"; using Fn = Fn_get_PropItems; };
    ::Il2CppList<::IOLGDGNPEEO*>* get_PropItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCPBDECGML_GET_PROPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IOLGDGNPEEO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCPBDECGML_GET_PROPITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropItems = ::System::Void (*)(void*, ::Il2CppList<::IOLGDGNPEEO*>*, const ::MethodInfo*);
    struct Hook_set_PropItems { static constexpr ::std::uintptr_t rva = 0x177D5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropItems"; using Fn = Fn_set_PropItems; };
    ::System::Void set_PropItems(::Il2CppList<::IOLGDGNPEEO*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCPBDECGML_SET_PROPITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::IOLGDGNPEEO*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCPBDECGML_SET_PROPITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJCPBDECGML) == 0x20, "HJCPBDECGML size mismatch");
static_assert(offsetof(HJCPBDECGML, m_PropItems_k_u_BackingField) == 0x10, "HJCPBDECGML.m_PropItems_k_u_BackingField offset mismatch");
static_assert(offsetof(HJCPBDECGML, EINNACFPAEN) == 0x18, "HJCPBDECGML.EINNACFPAEN offset mismatch");
UNITYSDK_DIAG_POP
