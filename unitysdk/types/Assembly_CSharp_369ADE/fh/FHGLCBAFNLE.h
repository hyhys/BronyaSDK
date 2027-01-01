#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"

#define FHGLCBAFNLE_CTOR_OFFSET UNITYSDK_OFFSET(0x171CEAD0)
#define FHGLCBAFNLE_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x171CE770)
#define FHGLCBAFNLE_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0x171CE870)
#define FHGLCBAFNLE_ICEMIKMHIHA_OFFSET UNITYSDK_OFFSET(0x171CE950)
#define FHGLCBAFNLE_HEJJAGIKOFB_OFFSET UNITYSDK_OFFSET(0x171CEA50)

namespace offsets {
struct FHGLCBAFNLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56044u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHKCFMOAECF = 0x18u;
    static constexpr ::std::size_t kField_GCOEIOANDLG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171CEAD0u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x171CE770u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0x171CE870u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_ICEMIKMHIHA = 0x171CE950u;
    static constexpr ::std::uintptr_t kRva_HEJJAGIKOFB = 0x171CEA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHGLCBAFNLE_TypeDefinitionIndex = 56044u;
#pragma pack(push, 1)
class FHGLCBAFNLE : public ::GJPFGOGOLBI {
public:
    ::EPDGBMGOPHM* OHKCFMOAECF; // 0x18
    ::Il2CppList<::System::String*>* GCOEIOANDLG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171CEAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHGLCBAFNLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHGLCBAFNLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x171CE770u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHGLCBAFNLE_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHGLCBAFNLE_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0x171CE870u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHGLCBAFNLE_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHGLCBAFNLE_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ICEMIKMHIHA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ICEMIKMHIHA { static constexpr ::std::uintptr_t rva = 0x171CE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICEMIKMHIHA"; using Fn = Fn_ICEMIKMHIHA; };
    ::System::Void ICEMIKMHIHA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHGLCBAFNLE_ICEMIKMHIHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHGLCBAFNLE_ICEMIKMHIHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEJJAGIKOFB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HEJJAGIKOFB { static constexpr ::std::uintptr_t rva = 0x171CEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEJJAGIKOFB"; using Fn = Fn_HEJJAGIKOFB; };
    ::System::Void HEJJAGIKOFB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHGLCBAFNLE_HEJJAGIKOFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHGLCBAFNLE_HEJJAGIKOFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHGLCBAFNLE) == 0x28, "FHGLCBAFNLE size mismatch");
static_assert(offsetof(FHGLCBAFNLE, OHKCFMOAECF) == 0x18, "FHGLCBAFNLE.OHKCFMOAECF offset mismatch");
static_assert(offsetof(FHGLCBAFNLE, GCOEIOANDLG) == 0x20, "FHGLCBAFNLE.GCOEIOANDLG offset mismatch");
UNITYSDK_DIAG_POP
