#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCHJAAELIMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E909440)

namespace offsets {
struct LCHJAAELIMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45414u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFOOEFJNOIO = 0x10u;
    static constexpr ::std::size_t kField_MGFLFCHMGPA = 0x18u;
    static constexpr ::std::size_t kField_PMHMEGEJDGP = 0x20u;
    static constexpr ::std::size_t kField_PNJEGPAFNCI = 0x24u;
    static constexpr ::std::size_t kField_BBNEHDGPGGH = 0x28u;
    static constexpr ::std::size_t kField_MNBAGHPEFBC = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E909440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCHJAAELIMN_TypeDefinitionIndex = 45414u;
#pragma pack(push, 1)
class LCHJAAELIMN : public ::Il2CppObject {
public:
    ::System::Action* PFOOEFJNOIO; // 0x10
    ::System::Action* MGFLFCHMGPA; // 0x18
    ::System::Single PMHMEGEJDGP; // 0x20
    ::System::Single PNJEGPAFNCI; // 0x24
    ::System::Boolean BBNEHDGPGGH; // 0x28
    ::System::Boolean MNBAGHPEFBC; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E909440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCHJAAELIMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCHJAAELIMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCHJAAELIMN) == 0x30, "LCHJAAELIMN size mismatch");
static_assert(offsetof(LCHJAAELIMN, PFOOEFJNOIO) == 0x10, "LCHJAAELIMN.PFOOEFJNOIO offset mismatch");
static_assert(offsetof(LCHJAAELIMN, MGFLFCHMGPA) == 0x18, "LCHJAAELIMN.MGFLFCHMGPA offset mismatch");
static_assert(offsetof(LCHJAAELIMN, PMHMEGEJDGP) == 0x20, "LCHJAAELIMN.PMHMEGEJDGP offset mismatch");
static_assert(offsetof(LCHJAAELIMN, PNJEGPAFNCI) == 0x24, "LCHJAAELIMN.PNJEGPAFNCI offset mismatch");
static_assert(offsetof(LCHJAAELIMN, BBNEHDGPGGH) == 0x28, "LCHJAAELIMN.BBNEHDGPGGH offset mismatch");
static_assert(offsetof(LCHJAAELIMN, MNBAGHPEFBC) == 0x29, "LCHJAAELIMN.MNBAGHPEFBC offset mismatch");
UNITYSDK_DIAG_POP
