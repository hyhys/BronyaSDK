#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOKEEMJDHNG_CTOR_OFFSET UNITYSDK_OFFSET(0xC508F40)
#define KOKEEMJDHNG_PAOCHKMFNPI_OFFSET UNITYSDK_OFFSET(0xC508410)
#define KOKEEMJDHNG_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0xC508900)
#define KOKEEMJDHNG_HJHFDEPFEED_OFFSET UNITYSDK_OFFSET(0xC508990)

namespace offsets {
struct KOKEEMJDHNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83864u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEMPAAFDLAP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC508F40u;
    static constexpr ::std::uintptr_t kRva_PAOCHKMFNPI = 0xC508410u;
    static constexpr int kSlot_PAOCHKMFNPI = 4;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0xC508900u;
    static constexpr int kSlot_AKJABINEGDJ = 5;
    static constexpr ::std::uintptr_t kRva_HJHFDEPFEED = 0xC508990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOKEEMJDHNG_TypeDefinitionIndex = 83864u;
#pragma pack(push, 1)
class KOKEEMJDHNG : public ::Il2CppObject {
public:
    ::Il2CppList<::LCDEEKNHPBG*>* EEMPAAFDLAP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC508F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKEEMJDHNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKEEMJDHNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAOCHKMFNPI = ::System::Void (*)(void*, ::LCDEEKNHPBG*, const ::MethodInfo*);
    struct Hook_PAOCHKMFNPI { static constexpr ::std::uintptr_t rva = 0xC508410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAOCHKMFNPI"; using Fn = Fn_PAOCHKMFNPI; };
    ::System::Void PAOCHKMFNPI(::LCDEEKNHPBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKEEMJDHNG_PAOCHKMFNPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCDEEKNHPBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKEEMJDHNG_PAOCHKMFNPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAOCHKMFNPI(::LCDEEKNHPBG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AKJABINEGDJ = ::KOCHBCMDHOB* (*)(void*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0xC508900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::KOCHBCMDHOB* AKJABINEGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKEEMJDHNG_AKJABINEGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KOCHBCMDHOB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKEEMJDHNG_AKJABINEGDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KOCHBCMDHOB* CallVirtual_AKJABINEGDJ() {
        return ::unitysdk::invoke_virtual<::KOCHBCMDHOB*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HJHFDEPFEED = ::Il2CppDictionary<::System::String*, ::LCDEEKNHPBG*>* (*)(::Il2CppArray<::LCDEEKNHPBG*>*, const ::MethodInfo*);
    struct Hook_HJHFDEPFEED { static constexpr ::std::uintptr_t rva = 0xC508990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJHFDEPFEED"; using Fn = Fn_HJHFDEPFEED; };
    static ::Il2CppDictionary<::System::String*, ::LCDEEKNHPBG*>* HJHFDEPFEED(::Il2CppArray<::LCDEEKNHPBG*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOKEEMJDHNG_HJHFDEPFEED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::LCDEEKNHPBG*>* (*)(::Il2CppArray<::LCDEEKNHPBG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOKEEMJDHNG_HJHFDEPFEED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOKEEMJDHNG) == 0x18, "KOKEEMJDHNG size mismatch");
static_assert(offsetof(KOKEEMJDHNG, EEMPAAFDLAP) == 0x10, "KOKEEMJDHNG.EEMPAAFDLAP offset mismatch");
UNITYSDK_DIAG_POP
