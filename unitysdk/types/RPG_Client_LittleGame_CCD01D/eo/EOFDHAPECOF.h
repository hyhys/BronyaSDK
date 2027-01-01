#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOFDHAPECOF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA95E50)

namespace offsets {
struct EOFDHAPECOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44859u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKIIFEACDJI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA95E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOFDHAPECOF_TypeDefinitionIndex = 44859u;
#pragma pack(push, 1)
class EOFDHAPECOF : public ::Il2CppObject {
public:
    ::JOGGBGBENHJ* JKIIFEACDJI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA95E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOFDHAPECOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOFDHAPECOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOFDHAPECOF) == 0x18, "EOFDHAPECOF size mismatch");
static_assert(offsetof(EOFDHAPECOF, JKIIFEACDJI) == 0x10, "EOFDHAPECOF.JKIIFEACDJI offset mismatch");
UNITYSDK_DIAG_POP
