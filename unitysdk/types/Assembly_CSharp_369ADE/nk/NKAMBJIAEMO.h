#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKAMBJIAEMO_CTOR_OFFSET UNITYSDK_OFFSET(0xCCBF480)

namespace offsets {
struct NKAMBJIAEMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81010u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCDIHIIMFPC = 0x10u;
    static constexpr ::std::size_t kField_DBINPDCAMEG = 0x18u;
    static constexpr ::std::size_t kField_NKKGNBBLJLB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCBF480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKAMBJIAEMO_TypeDefinitionIndex = 81010u;
#pragma pack(push, 1)
class NKAMBJIAEMO : public ::Il2CppObject {
public:
    ::Il2CppObject* MCDIHIIMFPC; // 0x10
    ::Il2CppObject* DBINPDCAMEG; // 0x18
    ::Il2CppDictionary<::System::Int32, ::FHICLGHAJLO*>* NKKGNBBLJLB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCBF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKAMBJIAEMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKAMBJIAEMO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKAMBJIAEMO) == 0x28, "NKAMBJIAEMO size mismatch");
static_assert(offsetof(NKAMBJIAEMO, MCDIHIIMFPC) == 0x10, "NKAMBJIAEMO.MCDIHIIMFPC offset mismatch");
static_assert(offsetof(NKAMBJIAEMO, DBINPDCAMEG) == 0x18, "NKAMBJIAEMO.DBINPDCAMEG offset mismatch");
static_assert(offsetof(NKAMBJIAEMO, NKKGNBBLJLB) == 0x20, "NKAMBJIAEMO.NKKGNBBLJLB offset mismatch");
UNITYSDK_DIAG_POP
