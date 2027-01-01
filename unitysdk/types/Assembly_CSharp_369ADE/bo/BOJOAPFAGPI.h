#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOJOAPFAGPI_MEGNJCHOGEE_OFFSET UNITYSDK_OFFSET(0xD144D80)

namespace offsets {
struct BOJOAPFAGPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59923u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MEGNJCHOGEE = 0xD144D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOJOAPFAGPI_TypeDefinitionIndex = 59923u;
#pragma pack(push, 1)
class BOJOAPFAGPI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MEGNJCHOGEE = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MEGNJCHOGEE { static constexpr ::std::uintptr_t rva = 0xD144D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEGNJCHOGEE"; using Fn = Fn_MEGNJCHOGEE; };
    static ::System::Void MEGNJCHOGEE(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJOAPFAGPI_MEGNJCHOGEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJOAPFAGPI_MEGNJCHOGEE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOJOAPFAGPI) == 0x10, "BOJOAPFAGPI size mismatch");
UNITYSDK_DIAG_POP
