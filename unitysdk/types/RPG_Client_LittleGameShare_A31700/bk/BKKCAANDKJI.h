#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKKCAANDKJI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E55FED0)

namespace offsets {
struct BKKCAANDKJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38033u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIHJOPHPFHL = 0x10u;
    static constexpr ::std::size_t kField_AIIPGJNJJIC = 0x18u;
    static constexpr ::std::size_t kField_KKOCBDMBPBN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E55FED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKKCAANDKJI_TypeDefinitionIndex = 38033u;
#pragma pack(push, 1)
class BKKCAANDKJI : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* JIHJOPHPFHL; // 0x10
    ::Il2CppList<::GLPPDCIBMIH*>* AIIPGJNJJIC; // 0x18
    ::System::UInt32 KKOCBDMBPBN; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E55FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKKCAANDKJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKKCAANDKJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKKCAANDKJI) == 0x28, "BKKCAANDKJI size mismatch");
static_assert(offsetof(BKKCAANDKJI, JIHJOPHPFHL) == 0x10, "BKKCAANDKJI.JIHJOPHPFHL offset mismatch");
static_assert(offsetof(BKKCAANDKJI, AIIPGJNJJIC) == 0x18, "BKKCAANDKJI.AIIPGJNJJIC offset mismatch");
static_assert(offsetof(BKKCAANDKJI, KKOCBDMBPBN) == 0x20, "BKKCAANDKJI.KKOCBDMBPBN offset mismatch");
UNITYSDK_DIAG_POP
