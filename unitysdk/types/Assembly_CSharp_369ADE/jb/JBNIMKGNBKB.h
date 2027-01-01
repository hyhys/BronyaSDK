#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBNIMKGNBKB_CTOR_OFFSET UNITYSDK_OFFSET(0xBF8BA30)

namespace offsets {
struct JBNIMKGNBKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54489u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJOACMMCHJP = 0x10u;
    static constexpr ::std::size_t kField_MIDIBFPDDMO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF8BA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBNIMKGNBKB_TypeDefinitionIndex = 54489u;
#pragma pack(push, 1)
class JBNIMKGNBKB : public ::Il2CppObject {
public:
    ::System::String* CJOACMMCHJP; // 0x10
    ::System::Boolean MIDIBFPDDMO; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF8BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBNIMKGNBKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBNIMKGNBKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBNIMKGNBKB) == 0x20, "JBNIMKGNBKB size mismatch");
static_assert(offsetof(JBNIMKGNBKB, CJOACMMCHJP) == 0x10, "JBNIMKGNBKB.CJOACMMCHJP offset mismatch");
static_assert(offsetof(JBNIMKGNBKB, MIDIBFPDDMO) == 0x18, "JBNIMKGNBKB.MIDIBFPDDMO offset mismatch");
UNITYSDK_DIAG_POP
