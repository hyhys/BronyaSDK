#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFAGEHPLMJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6D3AA0)

namespace offsets {
struct KFAGEHPLMJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37993u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLKHDHGNABP = 0x10u;
    static constexpr ::std::size_t kField_LDNPEIDDIDI = 0x14u;
    static constexpr ::std::size_t kField_BHKINGNEKCO = 0x18u;
    static constexpr ::std::size_t kField_AMPNCBEFLNJ = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6D3AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFAGEHPLMJB_TypeDefinitionIndex = 37993u;
#pragma pack(push, 1)
class KFAGEHPLMJB : public ::Il2CppObject {
public:
    ::System::Int32 OLKHDHGNABP; // 0x10
    ::System::Single LDNPEIDDIDI; // 0x14
    ::System::Boolean BHKINGNEKCO; // 0x18
    ::System::Boolean AMPNCBEFLNJ; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6D3AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFAGEHPLMJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFAGEHPLMJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFAGEHPLMJB) == 0x20, "KFAGEHPLMJB size mismatch");
static_assert(offsetof(KFAGEHPLMJB, OLKHDHGNABP) == 0x10, "KFAGEHPLMJB.OLKHDHGNABP offset mismatch");
static_assert(offsetof(KFAGEHPLMJB, LDNPEIDDIDI) == 0x14, "KFAGEHPLMJB.LDNPEIDDIDI offset mismatch");
static_assert(offsetof(KFAGEHPLMJB, BHKINGNEKCO) == 0x18, "KFAGEHPLMJB.BHKINGNEKCO offset mismatch");
static_assert(offsetof(KFAGEHPLMJB, AMPNCBEFLNJ) == 0x19, "KFAGEHPLMJB.AMPNCBEFLNJ offset mismatch");
UNITYSDK_DIAG_POP
