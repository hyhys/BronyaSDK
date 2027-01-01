#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define GNGPLDGOEAI_CTOR_OFFSET UNITYSDK_OFFSET(0x175A9130)
#define GNGPLDGOEAI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x175A8D70)
#define GNGPLDGOEAI_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x175A8DB0)
#define GNGPLDGOEAI_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x175A8E00)
#define GNGPLDGOEAI_KFJLGBHOONO_OFFSET UNITYSDK_OFFSET(0x175A8E50)
#define GNGPLDGOEAI_DHHAGHKLIJI_OFFSET UNITYSDK_OFFSET(0x175A8E90)
#define GNGPLDGOEAI_POAACIDJOKM_OFFSET UNITYSDK_OFFSET(0x175A8ED0)
#define GNGPLDGOEAI_OBKNANIDMKH_OFFSET UNITYSDK_OFFSET(0x175A8F10)
#define GNGPLDGOEAI_KLFECPACMFD_OFFSET UNITYSDK_OFFSET(0x175A8F60)
#define GNGPLDGOEAI_PEDFLCNLIOC_OFFSET UNITYSDK_OFFSET(0x175A8FA0)
#define GNGPLDGOEAI_OCMKMOHFIID_OFFSET UNITYSDK_OFFSET(0x175A8FE0)
#define GNGPLDGOEAI_FHNEEELAEGK_OFFSET UNITYSDK_OFFSET(0x175A9040)
#define GNGPLDGOEAI_DDGDOBDOMKD_OFFSET UNITYSDK_OFFSET(0x175A90A0)
#define GNGPLDGOEAI_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x175A90E0)

namespace offsets {
struct GNGPLDGOEAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76295u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCGDIGMOANP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175A9130u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x175A8D70u;
    static constexpr int kSlot_PAGKOAEOLKA = 4;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x175A8DB0u;
    static constexpr int kSlot_KIGBILLGNOH = 5;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0x175A8E00u;
    static constexpr int kSlot_CHAHBFGGIDL = 6;
    static constexpr ::std::uintptr_t kRva_KFJLGBHOONO = 0x175A8E50u;
    static constexpr int kSlot_KFJLGBHOONO = 7;
    static constexpr ::std::uintptr_t kRva_DHHAGHKLIJI = 0x175A8E90u;
    static constexpr int kSlot_DHHAGHKLIJI = 8;
    static constexpr ::std::uintptr_t kRva_POAACIDJOKM = 0x175A8ED0u;
    static constexpr int kSlot_POAACIDJOKM = 9;
    static constexpr ::std::uintptr_t kRva_OBKNANIDMKH = 0x175A8F10u;
    static constexpr int kSlot_OBKNANIDMKH = 10;
    static constexpr ::std::uintptr_t kRva_KLFECPACMFD = 0x175A8F60u;
    static constexpr int kSlot_KLFECPACMFD = 11;
    static constexpr ::std::uintptr_t kRva_PEDFLCNLIOC = 0x175A8FA0u;
    static constexpr int kSlot_PEDFLCNLIOC = 12;
    static constexpr ::std::uintptr_t kRva_OCMKMOHFIID = 0x175A8FE0u;
    static constexpr int kSlot_OCMKMOHFIID = 13;
    static constexpr ::std::uintptr_t kRva_FHNEEELAEGK = 0x175A9040u;
    static constexpr int kSlot_FHNEEELAEGK = 14;
    static constexpr ::std::uintptr_t kRva_DDGDOBDOMKD = 0x175A90A0u;
    static constexpr int kSlot_DDGDOBDOMKD = 15;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x175A90E0u;
    static constexpr int kSlot_PJPFIHFAHGO = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNGPLDGOEAI_TypeDefinitionIndex = 76295u;
#pragma pack(push, 1)
class GNGPLDGOEAI : public ::Il2CppObject {
public:
    ::RPG::Client::MonoExUICamera* NCGDIGMOANP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175A9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGPLDGOEAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGPLDGOEAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x175A8D70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGPLDGOEAI_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGPLDGOEAI_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::GNGPLDGOEAI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x175A8DB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::GNGPLDGOEAI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGPLDGOEAI_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNGPLDGOEAI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGPLDGOEAI_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::GNGPLDGOEAI* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::GNGPLDGOEAI*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0x175A8E00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::GNGPLDGOEAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGPLDGOEAI_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNGPLDGOEAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGPLDGOEAI_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::GNGPLDGOEAI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KFJLGBHOONO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFJLGBHOONO { static constexpr ::std::uintptr_t rva = 0x175A8E50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFJLGBHOONO"; using Fn = Fn_KFJLGBHOONO; };
    ::System::Void KFJLGBHOONO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGPLDGOEAI_KFJLGBHOONO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGPLDGOEAI_KFJLGBHOONO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFJLGBHOONO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DHHAGHKLIJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHHAGHKLIJI { static constexpr ::std::uintptr_t rva = 0x175A8E90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DHHAGHKLIJI"; using Fn = Fn_DHHAGHKLIJI; };
    ::System::Void DHHAGHKLIJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGPLDGOEAI_DHHAGHKLIJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGPLDGOEAI_DHHAGHKLIJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DHHAGHKLIJI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_POAACIDJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POAACIDJOKM { static constexpr ::std::uintptr_t rva = 0x175A8ED0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "POAACIDJOKM"; using Fn = Fn_POAACIDJOKM; };
    ::System::Void POAACIDJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGPLDGOEAI_POAACIDJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGPLDGOEAI_POAACIDJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_POAACIDJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OBKNANIDMKH = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OBKNANIDMKH { static constexpr ::std::uintptr_t rva = 0x175A8F10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OBKNANIDMKH"; using Fn = Fn_OBKNANIDMKH; };
    ::System::Void OBKNANIDMKH(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGPLDGOEAI_OBKNANIDMKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGPLDGOEAI_OBKNANIDMKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OBKNANIDMKH(::UnityEngine::Vector2 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_KLFECPACMFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLFECPACMFD { static constexpr ::std::uintptr_t rva = 0x175A8F60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KLFECPACMFD"; using Fn = Fn_KLFECPACMFD; };
    ::System::Void KLFECPACMFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGPLDGOEAI_KLFECPACMFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGPLDGOEAI_KLFECPACMFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KLFECPACMFD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PEDFLCNLIOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEDFLCNLIOC { static constexpr ::std::uintptr_t rva = 0x175A8FA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PEDFLCNLIOC"; using Fn = Fn_PEDFLCNLIOC; };
    ::System::Void PEDFLCNLIOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGPLDGOEAI_PEDFLCNLIOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGPLDGOEAI_PEDFLCNLIOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PEDFLCNLIOC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OCMKMOHFIID = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OCMKMOHFIID { static constexpr ::std::uintptr_t rva = 0x175A8FE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OCMKMOHFIID"; using Fn = Fn_OCMKMOHFIID; };
    ::System::Void OCMKMOHFIID(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGPLDGOEAI_OCMKMOHFIID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGPLDGOEAI_OCMKMOHFIID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OCMKMOHFIID(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_FHNEEELAEGK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FHNEEELAEGK { static constexpr ::std::uintptr_t rva = 0x175A9040u; static constexpr int slot = 14; static constexpr ::std::string_view name = "FHNEEELAEGK"; using Fn = Fn_FHNEEELAEGK; };
    ::System::Void FHNEEELAEGK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGPLDGOEAI_FHNEEELAEGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGPLDGOEAI_FHNEEELAEGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FHNEEELAEGK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_DDGDOBDOMKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDGDOBDOMKD { static constexpr ::std::uintptr_t rva = 0x175A90A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "DDGDOBDOMKD"; using Fn = Fn_DDGDOBDOMKD; };
    ::System::Void DDGDOBDOMKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGPLDGOEAI_DDGDOBDOMKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGPLDGOEAI_DDGDOBDOMKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DDGDOBDOMKD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x175A90E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNGPLDGOEAI_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNGPLDGOEAI_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNGPLDGOEAI) == 0x18, "GNGPLDGOEAI size mismatch");
static_assert(offsetof(GNGPLDGOEAI, NCGDIGMOANP) == 0x10, "GNGPLDGOEAI.NCGDIGMOANP offset mismatch");
UNITYSDK_DIAG_POP
