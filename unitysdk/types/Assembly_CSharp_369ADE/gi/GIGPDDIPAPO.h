#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/np/NPEBLEKDAGI.h"

#define GIGPDDIPAPO_CTOR_OFFSET UNITYSDK_OFFSET(0x174CA930)
#define GIGPDDIPAPO_CGNFJINIMDN_OFFSET UNITYSDK_OFFSET(0x174CA620)
#define GIGPDDIPAPO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174CA6D0)
#define GIGPDDIPAPO_FJKDMEOBHBA_OFFSET UNITYSDK_OFFSET(0x174CA720)
#define GIGPDDIPAPO_PIJIDIEEIAN_OFFSET UNITYSDK_OFFSET(0x174CA770)

namespace offsets {
struct GIGPDDIPAPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63157u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGCNPIEDOCA = 0x10u;
    static constexpr ::std::size_t kField_PICIJOFPDHL = 0x18u;
    static constexpr ::std::size_t kField_JAAMGHJCIED = 0x1Cu;
    static constexpr ::std::size_t kField_HAGCHNHIMOH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174CA930u;
    static constexpr ::std::uintptr_t kRva_CGNFJINIMDN = 0x174CA620u;
    static constexpr int kSlot_CGNFJINIMDN = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174CA6D0u;
    static constexpr int kSlot_Dispose = 14;
    static constexpr ::std::uintptr_t kRva_FJKDMEOBHBA = 0x174CA720u;
    static constexpr int kSlot_FJKDMEOBHBA = 10;
    static constexpr ::std::uintptr_t kRva_PIJIDIEEIAN = 0x174CA770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIGPDDIPAPO_TypeDefinitionIndex = 63157u;
#pragma pack(push, 1)
class GIGPDDIPAPO : public ::NPEBLEKDAGI {
public:
    ::KDFFHMDFALG* KGCNPIEDOCA; // 0x10
    ::System::Single PICIJOFPDHL; // 0x18
    ::System::Single JAAMGHJCIED; // 0x1C
    ::System::Single HAGCHNHIMOH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174CA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGPDDIPAPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGPDDIPAPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGNFJINIMDN = ::System::Void (*)(void*, ::KDFFHMDFALG*, const ::MethodInfo*);
    struct Hook_CGNFJINIMDN { static constexpr ::std::uintptr_t rva = 0x174CA620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CGNFJINIMDN"; using Fn = Fn_CGNFJINIMDN; };
    ::System::Void CGNFJINIMDN(::KDFFHMDFALG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGPDDIPAPO_CGNFJINIMDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDFFHMDFALG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGPDDIPAPO_CGNFJINIMDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CGNFJINIMDN(::KDFFHMDFALG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174CA6D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGPDDIPAPO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGPDDIPAPO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_FJKDMEOBHBA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FJKDMEOBHBA { static constexpr ::std::uintptr_t rva = 0x174CA720u; static constexpr int slot = 10; static constexpr ::std::string_view name = "FJKDMEOBHBA"; using Fn = Fn_FJKDMEOBHBA; };
    ::System::Void FJKDMEOBHBA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGPDDIPAPO_FJKDMEOBHBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGPDDIPAPO_FJKDMEOBHBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FJKDMEOBHBA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_PIJIDIEEIAN = ::System::Void (*)(void*, ::System::Single*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PIJIDIEEIAN { static constexpr ::std::uintptr_t rva = 0x174CA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIJIDIEEIAN"; using Fn = Fn_PIJIDIEEIAN; };
    ::System::Void PIJIDIEEIAN(::System::Single* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIGPDDIPAPO_PIJIDIEEIAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIGPDDIPAPO_PIJIDIEEIAN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIGPDDIPAPO) == 0x28, "GIGPDDIPAPO size mismatch");
static_assert(offsetof(GIGPDDIPAPO, KGCNPIEDOCA) == 0x10, "GIGPDDIPAPO.KGCNPIEDOCA offset mismatch");
static_assert(offsetof(GIGPDDIPAPO, PICIJOFPDHL) == 0x18, "GIGPDDIPAPO.PICIJOFPDHL offset mismatch");
static_assert(offsetof(GIGPDDIPAPO, JAAMGHJCIED) == 0x1C, "GIGPDDIPAPO.JAAMGHJCIED offset mismatch");
static_assert(offsetof(GIGPDDIPAPO, HAGCHNHIMOH) == 0x20, "GIGPDDIPAPO.HAGCHNHIMOH offset mismatch");
UNITYSDK_DIAG_POP
