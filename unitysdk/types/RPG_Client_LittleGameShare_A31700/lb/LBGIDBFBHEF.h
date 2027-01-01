#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBGIDBFBHEF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6E5200)

namespace offsets {
struct LBGIDBFBHEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38945u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHEJNGEKOLM = 0x10u;
    static constexpr ::std::size_t kField_BEANDICGEGD = 0x18u;
    static constexpr ::std::size_t kField_AOLDKFBGNKJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6E5200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBGIDBFBHEF_TypeDefinitionIndex = 38945u;
#pragma pack(push, 1)
class LBGIDBFBHEF : public ::Il2CppObject {
public:
    ::KAJJEJMHCGD* EHEJNGEKOLM; // 0x10
    ::System::Int32 BEANDICGEGD; // 0x18
    ::System::UInt32 AOLDKFBGNKJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6E5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBGIDBFBHEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBGIDBFBHEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBGIDBFBHEF) == 0x20, "LBGIDBFBHEF size mismatch");
static_assert(offsetof(LBGIDBFBHEF, EHEJNGEKOLM) == 0x10, "LBGIDBFBHEF.EHEJNGEKOLM offset mismatch");
static_assert(offsetof(LBGIDBFBHEF, BEANDICGEGD) == 0x18, "LBGIDBFBHEF.BEANDICGEGD offset mismatch");
static_assert(offsetof(LBGIDBFBHEF, AOLDKFBGNKJ) == 0x1C, "LBGIDBFBHEF.AOLDKFBGNKJ offset mismatch");
UNITYSDK_DIAG_POP
