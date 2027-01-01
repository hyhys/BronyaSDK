#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureAnimStateType.h"

#define LPFJALKEAKI_CTOR_OFFSET UNITYSDK_OFFSET(0xC7EFFB0)

namespace offsets {
struct LPFJALKEAKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58177u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x10u;
    static constexpr ::std::size_t kField_PGFKKJLJJDN = 0x18u;
    static constexpr ::std::size_t kField_LABNOBJEDBD = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7EFFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPFJALKEAKI_TypeDefinitionIndex = 58177u;
#pragma pack(push, 1)
class LPFJALKEAKI : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* EOBLJJBOBIN; // 0x10
    ::RPG::GameCore::AdventureAnimStateType PGFKKJLJJDN; // 0x18
    ::RPG::GameCore::AdventureAnimStateType LABNOBJEDBD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7EFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPFJALKEAKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPFJALKEAKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPFJALKEAKI) == 0x20, "LPFJALKEAKI size mismatch");
static_assert(offsetof(LPFJALKEAKI, EOBLJJBOBIN) == 0x10, "LPFJALKEAKI.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(LPFJALKEAKI, PGFKKJLJJDN) == 0x18, "LPFJALKEAKI.PGFKKJLJJDN offset mismatch");
static_assert(offsetof(LPFJALKEAKI, LABNOBJEDBD) == 0x1C, "LPFJALKEAKI.LABNOBJEDBD offset mismatch");
UNITYSDK_DIAG_POP
