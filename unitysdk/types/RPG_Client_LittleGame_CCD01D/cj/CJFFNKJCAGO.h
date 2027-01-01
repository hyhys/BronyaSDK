#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJFFNKJCAGO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA38E60)

namespace offsets {
struct CJFFNKJCAGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44587u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODPDOBEGCOE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA38E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJFFNKJCAGO_TypeDefinitionIndex = 44587u;
#pragma pack(push, 1)
class CJFFNKJCAGO : public ::Il2CppObject {
public:
    ::JKDLIBFIHAB* ODPDOBEGCOE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA38E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFFNKJCAGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFFNKJCAGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJFFNKJCAGO) == 0x18, "CJFFNKJCAGO size mismatch");
static_assert(offsetof(CJFFNKJCAGO, ODPDOBEGCOE) == 0x10, "CJFFNKJCAGO.ODPDOBEGCOE offset mismatch");
UNITYSDK_DIAG_POP
