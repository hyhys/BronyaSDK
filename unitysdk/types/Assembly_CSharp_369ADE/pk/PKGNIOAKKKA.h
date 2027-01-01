#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdvEffectParamSource.h"

#define PKGNIOAKKKA_CTOR_OFFSET UNITYSDK_OFFSET(0xD40AE60)

namespace offsets {
struct PKGNIOAKKKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73086u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHHIOGFBMJK = 0x10u;
    static constexpr ::std::size_t kField_DDGHHBLOCLO = 0x14u;
    static constexpr ::std::size_t kField_NIKDDAOHOKL = 0x18u;
    static constexpr ::std::size_t kField_JJDDNOMCCLB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD40AE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKGNIOAKKKA_TypeDefinitionIndex = 73086u;
#pragma pack(push, 1)
class PKGNIOAKKKA : public ::Il2CppObject {
public:
    ::System::UInt32 IHHIOGFBMJK; // 0x10
    ::RPG::Client::AdvEffectParamSource DDGHHBLOCLO; // 0x14
    ::System::UInt32 NIKDDAOHOKL; // 0x18
    ::System::Boolean JJDDNOMCCLB; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD40AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKGNIOAKKKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKGNIOAKKKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKGNIOAKKKA) == 0x20, "PKGNIOAKKKA size mismatch");
static_assert(offsetof(PKGNIOAKKKA, IHHIOGFBMJK) == 0x10, "PKGNIOAKKKA.IHHIOGFBMJK offset mismatch");
static_assert(offsetof(PKGNIOAKKKA, DDGHHBLOCLO) == 0x14, "PKGNIOAKKKA.DDGHHBLOCLO offset mismatch");
static_assert(offsetof(PKGNIOAKKKA, NIKDDAOHOKL) == 0x18, "PKGNIOAKKKA.NIKDDAOHOKL offset mismatch");
static_assert(offsetof(PKGNIOAKKKA, JJDDNOMCCLB) == 0x1C, "PKGNIOAKKKA.JJDDNOMCCLB offset mismatch");
UNITYSDK_DIAG_POP
