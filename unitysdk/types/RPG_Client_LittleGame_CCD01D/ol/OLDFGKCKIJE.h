#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLDFGKCKIJE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BB040)

namespace offsets {
struct OLDFGKCKIJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43736u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADJHMOAMFCD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9BB040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLDFGKCKIJE_TypeDefinitionIndex = 43736u;
#pragma pack(push, 1)
class OLDFGKCKIJE : public ::Il2CppObject {
public:
    ::System::Boolean ADJHMOAMFCD; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9BB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLDFGKCKIJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLDFGKCKIJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLDFGKCKIJE) == 0x18, "OLDFGKCKIJE size mismatch");
static_assert(offsetof(OLDFGKCKIJE, ADJHMOAMFCD) == 0x10, "OLDFGKCKIJE.ADJHMOAMFCD offset mismatch");
UNITYSDK_DIAG_POP
