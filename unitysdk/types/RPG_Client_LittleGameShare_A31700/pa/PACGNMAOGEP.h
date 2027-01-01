#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PACGNMAOGEP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7AB270)

namespace offsets {
struct PACGNMAOGEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38025u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x10u;
    static constexpr ::std::size_t kField_NKGDAAOPLJK = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7AB270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PACGNMAOGEP_TypeDefinitionIndex = 38025u;
#pragma pack(push, 1)
class PACGNMAOGEP : public ::Il2CppObject {
public:
    ::System::UInt32 GMPGDEINODK; // 0x10
    ::System::UInt32 NKGDAAOPLJK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7AB270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACGNMAOGEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACGNMAOGEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PACGNMAOGEP) == 0x18, "PACGNMAOGEP size mismatch");
static_assert(offsetof(PACGNMAOGEP, GMPGDEINODK) == 0x10, "PACGNMAOGEP.GMPGDEINODK offset mismatch");
static_assert(offsetof(PACGNMAOGEP, NKGDAAOPLJK) == 0x14, "PACGNMAOGEP.NKGDAAOPLJK offset mismatch");
UNITYSDK_DIAG_POP
