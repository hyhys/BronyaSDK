#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLNKDOGGCOA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90D060)

namespace offsets {
struct LLNKDOGGCOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45479u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x10u;
    static constexpr ::std::size_t kField_KGKEPIJIABL = 0x18u;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90D060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLNKDOGGCOA_TypeDefinitionIndex = 45479u;
#pragma pack(push, 1)
class LLNKDOGGCOA : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* PBLPLDJKPEI; // 0x10
    ::Il2CppList<::System::Int32>* KGKEPIJIABL; // 0x18
    ::System::Int32 BBMMBAKDJBC; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLNKDOGGCOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLNKDOGGCOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLNKDOGGCOA) == 0x28, "LLNKDOGGCOA size mismatch");
static_assert(offsetof(LLNKDOGGCOA, PBLPLDJKPEI) == 0x10, "LLNKDOGGCOA.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(LLNKDOGGCOA, KGKEPIJIABL) == 0x18, "LLNKDOGGCOA.KGKEPIJIABL offset mismatch");
static_assert(offsetof(LLNKDOGGCOA, BBMMBAKDJBC) == 0x20, "LLNKDOGGCOA.BBMMBAKDJBC offset mismatch");
UNITYSDK_DIAG_POP
