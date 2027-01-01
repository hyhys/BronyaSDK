#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNPJHONJKGD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA634E0)

namespace offsets {
struct DNPJHONJKGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43905u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGCIBPJLOKM = 0x10u;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x14u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA634E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNPJHONJKGD_TypeDefinitionIndex = 43905u;
#pragma pack(push, 1)
class DNPJHONJKGD : public ::Il2CppObject {
public:
    ::System::Boolean EGCIBPJLOKM; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::std::uint8_t MIAJNJNECOG[0x8]; // 0x14 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::std::uint8_t MCLLALGABAB[0x8]; // 0x1C (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA634E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNPJHONJKGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNPJHONJKGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNPJHONJKGD) == 0x28, "DNPJHONJKGD size mismatch");
static_assert(offsetof(DNPJHONJKGD, EGCIBPJLOKM) == 0x10, "DNPJHONJKGD.EGCIBPJLOKM offset mismatch");
static_assert(offsetof(DNPJHONJKGD, MIAJNJNECOG) == 0x14, "DNPJHONJKGD.MIAJNJNECOG offset mismatch");
static_assert(offsetof(DNPJHONJKGD, MCLLALGABAB) == 0x1C, "DNPJHONJKGD.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
