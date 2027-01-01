#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPAFDJKBJEO_CTOR_OFFSET UNITYSDK_OFFSET(0xBF23810)

namespace offsets {
struct IPAFDJKBJEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85248u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF23810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPAFDJKBJEO_TypeDefinitionIndex = 85248u;
#pragma pack(push, 1)
class IPAFDJKBJEO : public ::Il2CppObject {
public:
    ::IEODIJJGAGM* HNEOOKPBCNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IEODIJJGAGM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF23810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IEODIJJGAGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPAFDJKBJEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEODIJJGAGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPAFDJKBJEO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPAFDJKBJEO) == 0x18, "IPAFDJKBJEO size mismatch");
static_assert(offsetof(IPAFDJKBJEO, HNEOOKPBCNK) == 0x10, "IPAFDJKBJEO.HNEOOKPBCNK offset mismatch");
UNITYSDK_DIAG_POP
