#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOLCFJNOKPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E78EE90)

namespace offsets {
struct NOLCFJNOKPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38925u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOGKJGBFFCI = 0x10u;
    static constexpr ::std::size_t kField_KDMPKIPAIDJ = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E78EE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOLCFJNOKPC_TypeDefinitionIndex = 38925u;
#pragma pack(push, 1)
class NOLCFJNOKPC : public ::Il2CppObject {
public:
    ::System::UInt32 OOGKJGBFFCI; // 0x10
    ::System::UInt32 KDMPKIPAIDJ; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E78EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOLCFJNOKPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOLCFJNOKPC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOLCFJNOKPC) == 0x18, "NOLCFJNOKPC size mismatch");
static_assert(offsetof(NOLCFJNOKPC, OOGKJGBFFCI) == 0x10, "NOLCFJNOKPC.OOGKJGBFFCI offset mismatch");
static_assert(offsetof(NOLCFJNOKPC, KDMPKIPAIDJ) == 0x14, "NOLCFJNOKPC.KDMPKIPAIDJ offset mismatch");
UNITYSDK_DIAG_POP
