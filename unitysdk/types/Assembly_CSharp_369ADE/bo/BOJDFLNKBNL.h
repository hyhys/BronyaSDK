#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gn/GNGPLDGOEAI.h"

#define BOJDFLNKBNL_CTOR_OFFSET UNITYSDK_OFFSET(0xD144400)
#define BOJDFLNKBNL_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xD144450)
#define BOJDFLNKBNL_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xD144510)
#define BOJDFLNKBNL_KFJLGBHOONO_OFFSET UNITYSDK_OFFSET(0xD1445E0)
#define BOJDFLNKBNL_POAACIDJOKM_OFFSET UNITYSDK_OFFSET(0xD144640)
#define BOJDFLNKBNL_PEDFLCNLIOC_OFFSET UNITYSDK_OFFSET(0xD1446A0)

namespace offsets {
struct BOJDFLNKBNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76296u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDKOLBAHOOL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD144400u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xD144450u;
    static constexpr int kSlot_PAGKOAEOLKA = 4;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xD144510u;
    static constexpr int kSlot_CHAHBFGGIDL = 6;
    static constexpr ::std::uintptr_t kRva_KFJLGBHOONO = 0xD1445E0u;
    static constexpr int kSlot_KFJLGBHOONO = 7;
    static constexpr ::std::uintptr_t kRva_POAACIDJOKM = 0xD144640u;
    static constexpr int kSlot_POAACIDJOKM = 9;
    static constexpr ::std::uintptr_t kRva_PEDFLCNLIOC = 0xD1446A0u;
    static constexpr int kSlot_PEDFLCNLIOC = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOJDFLNKBNL_TypeDefinitionIndex = 76296u;
#pragma pack(push, 1)
class BOJDFLNKBNL : public ::GNGPLDGOEAI {
public:
    ::RPG::Client::MonoExUICamera__CameraOutInfo* IDKOLBAHOOL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoExUICamera*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD144400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoExUICamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJDFLNKBNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoExUICamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJDFLNKBNL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xD144450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJDFLNKBNL_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJDFLNKBNL_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::GNGPLDGOEAI*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xD144510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::GNGPLDGOEAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJDFLNKBNL_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNGPLDGOEAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJDFLNKBNL_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::GNGPLDGOEAI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KFJLGBHOONO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFJLGBHOONO { static constexpr ::std::uintptr_t rva = 0xD1445E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFJLGBHOONO"; using Fn = Fn_KFJLGBHOONO; };
    ::System::Void KFJLGBHOONO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJDFLNKBNL_KFJLGBHOONO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJDFLNKBNL_KFJLGBHOONO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFJLGBHOONO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_POAACIDJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POAACIDJOKM { static constexpr ::std::uintptr_t rva = 0xD144640u; static constexpr int slot = 9; static constexpr ::std::string_view name = "POAACIDJOKM"; using Fn = Fn_POAACIDJOKM; };
    ::System::Void POAACIDJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJDFLNKBNL_POAACIDJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJDFLNKBNL_POAACIDJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_POAACIDJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PEDFLCNLIOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEDFLCNLIOC { static constexpr ::std::uintptr_t rva = 0xD1446A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PEDFLCNLIOC"; using Fn = Fn_PEDFLCNLIOC; };
    ::System::Void PEDFLCNLIOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJDFLNKBNL_PEDFLCNLIOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJDFLNKBNL_PEDFLCNLIOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PEDFLCNLIOC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOJDFLNKBNL) == 0x20, "BOJDFLNKBNL size mismatch");
static_assert(offsetof(BOJDFLNKBNL, IDKOLBAHOOL) == 0x18, "BOJDFLNKBNL.IDKOLBAHOOL offset mismatch");
UNITYSDK_DIAG_POP
