#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FJLNFOKHJJO_CTOR_OFFSET UNITYSDK_OFFSET(0x17232A70)

namespace offsets {
struct FJLNFOKHJJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85269u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::size_t kField_FCJCAIDAKOH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17232A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJLNFOKHJJO_TypeDefinitionIndex = 85269u;
#pragma pack(push, 1)
class FJLNFOKHJJO : public ::Il2CppObject {
public:
    ::ECNEEKNHIOE* HNEOOKPBCNK; // 0x10
    ::System::Boolean FCJCAIDAKOH; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ECNEEKNHIOE*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17232A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ECNEEKNHIOE* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJLNFOKHJJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECNEEKNHIOE*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJLNFOKHJJO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJLNFOKHJJO) == 0x20, "FJLNFOKHJJO size mismatch");
static_assert(offsetof(FJLNFOKHJJO, HNEOOKPBCNK) == 0x10, "FJLNFOKHJJO.HNEOOKPBCNK offset mismatch");
static_assert(offsetof(FJLNFOKHJJO, FCJCAIDAKOH) == 0x18, "FJLNFOKHJJO.FCJCAIDAKOH offset mismatch");
UNITYSDK_DIAG_POP
