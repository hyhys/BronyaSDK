#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GADFKIHDOPK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ko/KOINLDBGPJB.h"

#define HNHFPOIJNBO_CTOR_OFFSET UNITYSDK_OFFSET(0x17874820)
#define HNHFPOIJNBO_EBIKEIJJKCC_OFFSET UNITYSDK_OFFSET(0x178748A0)
#define HNHFPOIJNBO_MHCAHLCGGJO_OFFSET UNITYSDK_OFFSET(0x17874910)

namespace offsets {
struct HNHFPOIJNBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86090u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBOBFKPGMLJ = 0x30u;
    static constexpr ::std::size_t kField_CGJOEPOODGM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17874820u;
    static constexpr ::std::uintptr_t kRva_EBIKEIJJKCC = 0x178748A0u;
    static constexpr int kSlot_EBIKEIJJKCC = 14;
    static constexpr ::std::uintptr_t kRva_MHCAHLCGGJO = 0x17874910u;
    static constexpr int kSlot_MHCAHLCGGJO = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNHFPOIJNBO_TypeDefinitionIndex = 86090u;
#pragma pack(push, 1)
class HNHFPOIJNBO : public ::GADFKIHDOPK {
public:
    ::DPAKHNECBIC* HBOBFKPGMLJ; // 0x30
    ::KAAOPJNCAOJ* CGJOEPOODGM; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DPAKHNECBIC*, ::KAAOPJNCAOJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17874820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DPAKHNECBIC* a1, ::KAAOPJNCAOJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHFPOIJNBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPAKHNECBIC*, ::KAAOPJNCAOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHFPOIJNBO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBIKEIJJKCC = ::System::Void (*)(void*, ::KOINLDBGPJB, const ::MethodInfo*);
    struct Hook_EBIKEIJJKCC { static constexpr ::std::uintptr_t rva = 0x178748A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "EBIKEIJJKCC"; using Fn = Fn_EBIKEIJJKCC; };
    ::System::Void EBIKEIJJKCC(::KOINLDBGPJB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHFPOIJNBO_EBIKEIJJKCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOINLDBGPJB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHFPOIJNBO_EBIKEIJJKCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EBIKEIJJKCC(::KOINLDBGPJB a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_MHCAHLCGGJO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MHCAHLCGGJO { static constexpr ::std::uintptr_t rva = 0x17874910u; static constexpr int slot = 15; static constexpr ::std::string_view name = "MHCAHLCGGJO"; using Fn = Fn_MHCAHLCGGJO; };
    ::System::Boolean MHCAHLCGGJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNHFPOIJNBO_MHCAHLCGGJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNHFPOIJNBO_MHCAHLCGGJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MHCAHLCGGJO() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNHFPOIJNBO) == 0x40, "HNHFPOIJNBO size mismatch");
static_assert(offsetof(HNHFPOIJNBO, HBOBFKPGMLJ) == 0x30, "HNHFPOIJNBO.HBOBFKPGMLJ offset mismatch");
static_assert(offsetof(HNHFPOIJNBO, CGJOEPOODGM) == 0x38, "HNHFPOIJNBO.CGJOEPOODGM offset mismatch");
UNITYSDK_DIAG_POP
