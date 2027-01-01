#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BossHPStanceChangeType.h"

#define PMGOFCCJEDE_CTOR_OFFSET UNITYSDK_OFFSET(0xD4765C0)

namespace offsets {
struct PMGOFCCJEDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57671u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBFOHGMMHKL = 0x10u;
    static constexpr ::std::size_t kField_OJDKICBEIIP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4765C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMGOFCCJEDE_TypeDefinitionIndex = 57671u;
#pragma pack(push, 1)
class PMGOFCCJEDE : public ::Il2CppObject {
public:
    ::RPG::GameCore::BossHPStanceChangeType EBFOHGMMHKL; // 0x10
    ::System::Single OJDKICBEIIP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4765C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMGOFCCJEDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMGOFCCJEDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMGOFCCJEDE) == 0x18, "PMGOFCCJEDE size mismatch");
static_assert(offsetof(PMGOFCCJEDE, EBFOHGMMHKL) == 0x10, "PMGOFCCJEDE.EBFOHGMMHKL offset mismatch");
static_assert(offsetof(PMGOFCCJEDE, OJDKICBEIIP) == 0x14, "PMGOFCCJEDE.OJDKICBEIIP offset mismatch");
UNITYSDK_DIAG_POP
