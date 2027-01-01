#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGJJINCINNA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x171B4AE0)

namespace offsets {
struct FGJJINCINNA__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86633u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enterStoryLevel = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171B4AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGJJINCINNA__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 86633u;
#pragma pack(push, 1)
class FGJJINCINNA__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* enterStoryLevel; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171B4AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGJJINCINNA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGJJINCINNA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGJJINCINNA__u_u_c_u_DisplayClass8_0) == 0x18, "FGJJINCINNA__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(FGJJINCINNA__u_u_c_u_DisplayClass8_0, enterStoryLevel) == 0x10, "FGJJINCINNA__u_u_c_u_DisplayClass8_0.enterStoryLevel offset mismatch");
UNITYSDK_DIAG_POP
