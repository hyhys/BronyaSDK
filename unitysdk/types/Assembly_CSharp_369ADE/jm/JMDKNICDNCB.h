#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GADFKIHDOPK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ko/KOINLDBGPJB.h"

#define JMDKNICDNCB_CTOR_OFFSET UNITYSDK_OFFSET(0xC17E040)
#define JMDKNICDNCB_EBIKEIJJKCC_OFFSET UNITYSDK_OFFSET(0xC17E0B0)
#define JMDKNICDNCB_MHCAHLCGGJO_OFFSET UNITYSDK_OFFSET(0xC17E110)

namespace offsets {
struct JMDKNICDNCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86094u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADJNOFMEIKM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC17E040u;
    static constexpr ::std::uintptr_t kRva_EBIKEIJJKCC = 0xC17E0B0u;
    static constexpr int kSlot_EBIKEIJJKCC = 14;
    static constexpr ::std::uintptr_t kRva_MHCAHLCGGJO = 0xC17E110u;
    static constexpr int kSlot_MHCAHLCGGJO = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMDKNICDNCB_TypeDefinitionIndex = 86094u;
#pragma pack(push, 1)
class JMDKNICDNCB : public ::GADFKIHDOPK {
public:
    ::ELIFPGFHLNL* ADJNOFMEIKM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ELIFPGFHLNL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC17E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ELIFPGFHLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMDKNICDNCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELIFPGFHLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMDKNICDNCB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBIKEIJJKCC = ::System::Void (*)(void*, ::KOINLDBGPJB, const ::MethodInfo*);
    struct Hook_EBIKEIJJKCC { static constexpr ::std::uintptr_t rva = 0xC17E0B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "EBIKEIJJKCC"; using Fn = Fn_EBIKEIJJKCC; };
    ::System::Void EBIKEIJJKCC(::KOINLDBGPJB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMDKNICDNCB_EBIKEIJJKCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOINLDBGPJB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMDKNICDNCB_EBIKEIJJKCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EBIKEIJJKCC(::KOINLDBGPJB a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_MHCAHLCGGJO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MHCAHLCGGJO { static constexpr ::std::uintptr_t rva = 0xC17E110u; static constexpr int slot = 15; static constexpr ::std::string_view name = "MHCAHLCGGJO"; using Fn = Fn_MHCAHLCGGJO; };
    ::System::Boolean MHCAHLCGGJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMDKNICDNCB_MHCAHLCGGJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMDKNICDNCB_MHCAHLCGGJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MHCAHLCGGJO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMDKNICDNCB) == 0x38, "JMDKNICDNCB size mismatch");
static_assert(offsetof(JMDKNICDNCB, ADJNOFMEIKM) == 0x30, "JMDKNICDNCB.ADJNOFMEIKM offset mismatch");
UNITYSDK_DIAG_POP
