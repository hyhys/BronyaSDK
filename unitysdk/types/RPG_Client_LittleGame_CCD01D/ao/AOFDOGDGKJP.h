#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOFDOGDGKJP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E865240)

namespace offsets {
struct AOFDOGDGKJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43885u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPINIPOAODJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E865240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOFDOGDGKJP_TypeDefinitionIndex = 43885u;
#pragma pack(push, 1)
class AOFDOGDGKJP : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* OPINIPOAODJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E865240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOFDOGDGKJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOFDOGDGKJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOFDOGDGKJP) == 0x18, "AOFDOGDGKJP size mismatch");
static_assert(offsetof(AOFDOGDGKJP, OPINIPOAODJ) == 0x10, "AOFDOGDGKJP.OPINIPOAODJ offset mismatch");
UNITYSDK_DIAG_POP
