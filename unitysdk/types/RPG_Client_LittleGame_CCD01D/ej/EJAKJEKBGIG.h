#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EJAKJEKBGIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA87A10)

namespace offsets {
struct EJAKJEKBGIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45521u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDEHOJGIEEP = 0x10u;
    static constexpr ::std::size_t kField_AJNIINMOEFO = 0x18u;
    static constexpr ::std::size_t kField_LFPBDLMKCMA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA87A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJAKJEKBGIG_TypeDefinitionIndex = 45521u;
#pragma pack(push, 1)
class EJAKJEKBGIG : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint MDEHOJGIEEP; // 0x10
    ::RPG::GameCore::FixPoint AJNIINMOEFO; // 0x18
    ::RPG::GameCore::FixPoint LFPBDLMKCMA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA87A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJAKJEKBGIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJAKJEKBGIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJAKJEKBGIG) == 0x28, "EJAKJEKBGIG size mismatch");
static_assert(offsetof(EJAKJEKBGIG, MDEHOJGIEEP) == 0x10, "EJAKJEKBGIG.MDEHOJGIEEP offset mismatch");
static_assert(offsetof(EJAKJEKBGIG, AJNIINMOEFO) == 0x18, "EJAKJEKBGIG.AJNIINMOEFO offset mismatch");
static_assert(offsetof(EJAKJEKBGIG, LFPBDLMKCMA) == 0x20, "EJAKJEKBGIG.LFPBDLMKCMA offset mismatch");
UNITYSDK_DIAG_POP
