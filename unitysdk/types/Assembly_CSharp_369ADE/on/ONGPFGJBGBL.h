#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gn/GNGPLDGOEAI.h"

#define ONGPFGJBGBL_CTOR_OFFSET UNITYSDK_OFFSET(0xD058530)
#define ONGPFGJBGBL_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xD058540)
#define ONGPFGJBGBL_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xD0585E0)
#define ONGPFGJBGBL_POAACIDJOKM_OFFSET UNITYSDK_OFFSET(0xD058670)
#define ONGPFGJBGBL_PEDFLCNLIOC_OFFSET UNITYSDK_OFFSET(0xD0586D0)

namespace offsets {
struct ONGPFGJBGBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76304u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD058530u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xD058540u;
    static constexpr int kSlot_PAGKOAEOLKA = 4;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xD0585E0u;
    static constexpr int kSlot_CHAHBFGGIDL = 6;
    static constexpr ::std::uintptr_t kRva_POAACIDJOKM = 0xD058670u;
    static constexpr int kSlot_POAACIDJOKM = 9;
    static constexpr ::std::uintptr_t kRva_PEDFLCNLIOC = 0xD0586D0u;
    static constexpr int kSlot_PEDFLCNLIOC = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONGPFGJBGBL_TypeDefinitionIndex = 76304u;
#pragma pack(push, 1)
class ONGPFGJBGBL : public ::GNGPLDGOEAI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoExUICamera*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD058530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoExUICamera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGPFGJBGBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoExUICamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGPFGJBGBL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xD058540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGPFGJBGBL_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGPFGJBGBL_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::GNGPLDGOEAI*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xD0585E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::GNGPLDGOEAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGPFGJBGBL_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GNGPLDGOEAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGPFGJBGBL_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::GNGPLDGOEAI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_POAACIDJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POAACIDJOKM { static constexpr ::std::uintptr_t rva = 0xD058670u; static constexpr int slot = 9; static constexpr ::std::string_view name = "POAACIDJOKM"; using Fn = Fn_POAACIDJOKM; };
    ::System::Void POAACIDJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGPFGJBGBL_POAACIDJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGPFGJBGBL_POAACIDJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_POAACIDJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PEDFLCNLIOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEDFLCNLIOC { static constexpr ::std::uintptr_t rva = 0xD0586D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PEDFLCNLIOC"; using Fn = Fn_PEDFLCNLIOC; };
    ::System::Void PEDFLCNLIOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONGPFGJBGBL_PEDFLCNLIOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONGPFGJBGBL_PEDFLCNLIOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PEDFLCNLIOC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONGPFGJBGBL) == 0x18, "ONGPFGJBGBL size mismatch");
UNITYSDK_DIAG_POP
