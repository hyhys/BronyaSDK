#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLPBGLOIEHE_CJNPLONAGEB_CTOR_OFFSET UNITYSDK_OFFSET(0x172A7280)

namespace offsets {
struct FLPBGLOIEHE__CJNPLONAGEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74987u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKELNPKIIHF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A7280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLPBGLOIEHE__CJNPLONAGEB_TypeDefinitionIndex = 74987u;
#pragma pack(push, 1)
class FLPBGLOIEHE__CJNPLONAGEB : public ::Il2CppObject {
public:
    ::System::Boolean NKELNPKIIHF; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLPBGLOIEHE_CJNPLONAGEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLPBGLOIEHE_CJNPLONAGEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLPBGLOIEHE__CJNPLONAGEB) == 0x18, "FLPBGLOIEHE__CJNPLONAGEB size mismatch");
static_assert(offsetof(FLPBGLOIEHE__CJNPLONAGEB, NKELNPKIIHF) == 0x10, "FLPBGLOIEHE__CJNPLONAGEB.NKELNPKIIHF offset mismatch");
UNITYSDK_DIAG_POP
