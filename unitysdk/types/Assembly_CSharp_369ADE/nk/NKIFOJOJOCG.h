#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NKIFOJOJOCG_CTOR_OFFSET UNITYSDK_OFFSET(0xCCC8340)

namespace offsets {
struct NKIFOJOJOCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57227u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKDKCLMLOME = 0x10u;
    static constexpr ::std::size_t kField_OELMOCMDEJI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCC8340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKIFOJOJOCG_TypeDefinitionIndex = 57227u;
#pragma pack(push, 1)
class NKIFOJOJOCG : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GKDKCLMLOME; // 0x10
    ::RPG::Client::TextID OELMOCMDEJI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCC8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIFOJOJOCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIFOJOJOCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKIFOJOJOCG) == 0x28, "NKIFOJOJOCG size mismatch");
static_assert(offsetof(NKIFOJOJOCG, GKDKCLMLOME) == 0x10, "NKIFOJOJOCG.GKDKCLMLOME offset mismatch");
static_assert(offsetof(NKIFOJOJOCG, OELMOCMDEJI) == 0x18, "NKIFOJOJOCG.OELMOCMDEJI offset mismatch");
UNITYSDK_DIAG_POP
