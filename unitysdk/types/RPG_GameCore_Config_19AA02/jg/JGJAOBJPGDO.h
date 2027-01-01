#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGJAOBJPGDO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0A3B90)

namespace offsets {
struct JGJAOBJPGDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15991u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0A3B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGJAOBJPGDO_TypeDefinitionIndex = 15991u;
#pragma pack(push, 1)
class JGJAOBJPGDO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0_1 = ::JGJAOBJPGDO__u_u_c_u_DisplayClass2_0_1;
    using m_GetLines_d_u_1_1 = ::JGJAOBJPGDO__m_GetLines_d_u_1_1;
    using m_ToString_d_u_0_1 = ::JGJAOBJPGDO__m_ToString_d_u_0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0A3B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGJAOBJPGDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGJAOBJPGDO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGJAOBJPGDO) == 0x10, "JGJAOBJPGDO size mismatch");
UNITYSDK_DIAG_POP
