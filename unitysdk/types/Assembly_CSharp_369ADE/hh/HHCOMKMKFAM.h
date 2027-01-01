#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHCOMKMKFAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1777D1E0)

namespace offsets {
struct HHCOMKMKFAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58755u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFAKIFNIDPO = 0x10u;
    static constexpr ::std::size_t kField_GEOPPFCKACN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1777D1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHCOMKMKFAM_TypeDefinitionIndex = 58755u;
#pragma pack(push, 1)
class HHCOMKMKFAM : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::TurnState>* OFAKIFNIDPO; // 0x10
    ::System::Boolean GEOPPFCKACN; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1777D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHCOMKMKFAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHCOMKMKFAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHCOMKMKFAM) == 0x20, "HHCOMKMKFAM size mismatch");
static_assert(offsetof(HHCOMKMKFAM, OFAKIFNIDPO) == 0x10, "HHCOMKMKFAM.OFAKIFNIDPO offset mismatch");
static_assert(offsetof(HHCOMKMKFAM, GEOPPFCKACN) == 0x18, "HHCOMKMKFAM.GEOPPFCKACN offset mismatch");
UNITYSDK_DIAG_POP
