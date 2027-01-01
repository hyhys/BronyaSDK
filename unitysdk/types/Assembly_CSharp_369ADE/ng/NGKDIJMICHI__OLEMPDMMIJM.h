#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGKDIJMICHI_OLEMPDMMIJM_CTOR_OFFSET UNITYSDK_OFFSET(0xCC30260)

namespace offsets {
struct NGKDIJMICHI__OLEMPDMMIJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74787u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKEACDBJCOD = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC30260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGKDIJMICHI__OLEMPDMMIJM_TypeDefinitionIndex = 74787u;
#pragma pack(push, 1)
class NGKDIJMICHI__OLEMPDMMIJM : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedGameMode* HKEACDBJCOD; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC30260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGKDIJMICHI_OLEMPDMMIJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGKDIJMICHI_OLEMPDMMIJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGKDIJMICHI__OLEMPDMMIJM) == 0x20, "NGKDIJMICHI__OLEMPDMMIJM size mismatch");
static_assert(offsetof(NGKDIJMICHI__OLEMPDMMIJM, HKEACDBJCOD) == 0x10, "NGKDIJMICHI__OLEMPDMMIJM.HKEACDBJCOD offset mismatch");
static_assert(offsetof(NGKDIJMICHI__OLEMPDMMIJM, GGKGFABFGFE) == 0x18, "NGKDIJMICHI__OLEMPDMMIJM.GGKGFABFGFE offset mismatch");
UNITYSDK_DIAG_POP
