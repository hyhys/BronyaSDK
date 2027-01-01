#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JONAOEKOCEI__NFPJOEPEMBC.h"

#define JONAOEKOCEI_KOEOPIEJPCI_CTOR_OFFSET UNITYSDK_OFFSET(0xC1C8340)
#define JONAOEKOCEI_KOEOPIEJPCI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1C9A20)
#define JONAOEKOCEI_KOEOPIEJPCI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC1C9A60)

namespace offsets {
struct JONAOEKOCEI__KOEOPIEJPCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62622u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x38u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1C8340u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1C9A20u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC1C9A60u;
    static constexpr int kSlot_PAGKOAEOLKA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JONAOEKOCEI__KOEOPIEJPCI_TypeDefinitionIndex = 62622u;
#pragma pack(push, 1)
class JONAOEKOCEI__KOEOPIEJPCI : public ::JONAOEKOCEI__NFPJOEPEMBC {
public:
    ::System::Single HBDJCFFDGDD; // 0x38
    ::System::Single PGMIOKKLHIE; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1C8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_KOEOPIEJPCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_KOEOPIEJPCI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1C9A20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_KOEOPIEJPCI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_KOEOPIEJPCI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC1C9A60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JONAOEKOCEI_KOEOPIEJPCI_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JONAOEKOCEI_KOEOPIEJPCI_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JONAOEKOCEI__KOEOPIEJPCI) == 0x40, "JONAOEKOCEI__KOEOPIEJPCI size mismatch");
static_assert(offsetof(JONAOEKOCEI__KOEOPIEJPCI, HBDJCFFDGDD) == 0x38, "JONAOEKOCEI__KOEOPIEJPCI.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(JONAOEKOCEI__KOEOPIEJPCI, PGMIOKKLHIE) == 0x3C, "JONAOEKOCEI__KOEOPIEJPCI.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
