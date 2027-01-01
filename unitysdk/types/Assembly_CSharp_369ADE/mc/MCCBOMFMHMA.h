#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gn/GNGPLDGOEAI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define MCCBOMFMHMA_CTOR_OFFSET UNITYSDK_OFFSET(0xC89CCE0)
#define MCCBOMFMHMA_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC89CD30)
#define MCCBOMFMHMA_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xC89CD70)
#define MCCBOMFMHMA_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xC89CDC0)
#define MCCBOMFMHMA_OBKNANIDMKH_OFFSET UNITYSDK_OFFSET(0xC89CE10)
#define MCCBOMFMHMA_KLFECPACMFD_OFFSET UNITYSDK_OFFSET(0xC89CE70)
#define MCCBOMFMHMA_OCMKMOHFIID_OFFSET UNITYSDK_OFFSET(0xC89D020)
#define MCCBOMFMHMA_FHNEEELAEGK_OFFSET UNITYSDK_OFFSET(0xC89D090)
#define MCCBOMFMHMA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC89D100)

namespace offsets {
struct MCCBOMFMHMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76303u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDKOLBAHOOL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC89CCE0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC89CD30u;
    static constexpr int kSlot_PAGKOAEOLKA = 4;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xC89CD70u;
    static constexpr int kSlot_KIGBILLGNOH = 5;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xC89CDC0u;
    static constexpr int kSlot_CHAHBFGGIDL = 6;
    static constexpr ::std::uintptr_t kRva_OBKNANIDMKH = 0xC89CE10u;
    static constexpr int kSlot_OBKNANIDMKH = 10;
    static constexpr ::std::uintptr_t kRva_KLFECPACMFD = 0xC89CE70u;
    static constexpr int kSlot_KLFECPACMFD = 11;
    static constexpr ::std::uintptr_t kRva_OCMKMOHFIID = 0xC89D020u;
    static constexpr int kSlot_OCMKMOHFIID = 13;
    static constexpr ::std::uintptr_t kRva_FHNEEELAEGK = 0xC89D090u;
    static constexpr int kSlot_FHNEEELAEGK = 14;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC89D100u;
    static constexpr int kSlot_PJPFIHFAHGO = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCCBOMFMHMA_TypeDefinitionIndex = 76303u;
#pragma pack(push, 1)
class MCCBOMFMHMA : public ::GNGPLDGOEAI {
public:
    ::RPG::Client::MonoExUICamera__CameraOutInfo* IDKOLBAHOOL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoExUICamera*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC89CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoExUICamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCBOMFMHMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoExUICamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCBOMFMHMA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC89CD30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCBOMFMHMA_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCBOMFMHMA_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::GNGPLDGOEAI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xC89CD70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::GNGPLDGOEAI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCBOMFMHMA_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNGPLDGOEAI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCBOMFMHMA_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::GNGPLDGOEAI* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::GNGPLDGOEAI*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xC89CDC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::GNGPLDGOEAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCBOMFMHMA_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNGPLDGOEAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCBOMFMHMA_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::GNGPLDGOEAI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OBKNANIDMKH = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OBKNANIDMKH { static constexpr ::std::uintptr_t rva = 0xC89CE10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OBKNANIDMKH"; using Fn = Fn_OBKNANIDMKH; };
    ::System::Void OBKNANIDMKH(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCBOMFMHMA_OBKNANIDMKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCBOMFMHMA_OBKNANIDMKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OBKNANIDMKH(::UnityEngine::Vector2 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_KLFECPACMFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLFECPACMFD { static constexpr ::std::uintptr_t rva = 0xC89CE70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KLFECPACMFD"; using Fn = Fn_KLFECPACMFD; };
    ::System::Void KLFECPACMFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCBOMFMHMA_KLFECPACMFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCBOMFMHMA_KLFECPACMFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KLFECPACMFD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OCMKMOHFIID = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OCMKMOHFIID { static constexpr ::std::uintptr_t rva = 0xC89D020u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OCMKMOHFIID"; using Fn = Fn_OCMKMOHFIID; };
    ::System::Void OCMKMOHFIID(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCBOMFMHMA_OCMKMOHFIID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCBOMFMHMA_OCMKMOHFIID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OCMKMOHFIID(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_FHNEEELAEGK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FHNEEELAEGK { static constexpr ::std::uintptr_t rva = 0xC89D090u; static constexpr int slot = 14; static constexpr ::std::string_view name = "FHNEEELAEGK"; using Fn = Fn_FHNEEELAEGK; };
    ::System::Void FHNEEELAEGK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCBOMFMHMA_FHNEEELAEGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCBOMFMHMA_FHNEEELAEGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FHNEEELAEGK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC89D100u; static constexpr int slot = 16; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCBOMFMHMA_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCBOMFMHMA_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCCBOMFMHMA) == 0x20, "MCCBOMFMHMA size mismatch");
static_assert(offsetof(MCCBOMFMHMA, IDKOLBAHOOL) == 0x18, "MCCBOMFMHMA.IDKOLBAHOOL offset mismatch");
UNITYSDK_DIAG_POP
