#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MANONNCJAPN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E70CE50)

namespace offsets {
struct MANONNCJAPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37791u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMICNEFJMJN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E70CE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MANONNCJAPN_TypeDefinitionIndex = 37791u;
#pragma pack(push, 1)
class MANONNCJAPN : public ::Il2CppObject {
public:
    ::CJCHKDLALDN* IMICNEFJMJN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E70CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANONNCJAPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANONNCJAPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MANONNCJAPN) == 0x18, "MANONNCJAPN size mismatch");
static_assert(offsetof(MANONNCJAPN, IMICNEFJMJN) == 0x10, "MANONNCJAPN.IMICNEFJMJN offset mismatch");
UNITYSDK_DIAG_POP
