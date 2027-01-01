#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEFFECTUTILS_SETPARTICLESYSTEMSPEEDINCHILDREN_OFFSET UNITYSDK_OFFSET(0xE441650)
#define RPG_CLIENT_GRIDFIGHTEFFECTUTILS_SETANIMSPEEDINCHILDREN_OFFSET UNITYSDK_OFFSET(0xE4417E0)

namespace RPG::Client {
namespace offsets {
struct GridFightEffectUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67198u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetParticleSystemSpeedInChildren = 0xE441650u;
    static constexpr ::std::uintptr_t kRva_SetAnimSpeedInChildren = 0xE4417E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEffectUtils_TypeDefinitionIndex = 67198u;
#pragma pack(push, 1)
class GridFightEffectUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetParticleSystemSpeedInChildren = ::System::Void (*)(::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetParticleSystemSpeedInChildren { static constexpr ::std::uintptr_t rva = 0xE441650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParticleSystemSpeedInChildren"; using Fn = Fn_SetParticleSystemSpeedInChildren; };
    static ::System::Void SetParticleSystemSpeedInChildren(::UnityEngine::Transform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTUTILS_SETPARTICLESYSTEMSPEEDINCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTUTILS_SETPARTICLESYSTEMSPEEDINCHILDREN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetAnimSpeedInChildren = ::System::Void (*)(::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAnimSpeedInChildren { static constexpr ::std::uintptr_t rva = 0xE4417E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimSpeedInChildren"; using Fn = Fn_SetAnimSpeedInChildren; };
    static ::System::Void SetAnimSpeedInChildren(::UnityEngine::Transform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEFFECTUTILS_SETANIMSPEEDINCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEFFECTUTILS_SETANIMSPEEDINCHILDREN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEffectUtils) == 0x10, "GridFightEffectUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
