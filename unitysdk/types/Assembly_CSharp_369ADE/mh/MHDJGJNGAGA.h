#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHDJGJNGAGA_DCJLCKGOCJM_OFFSET UNITYSDK_OFFSET(0xC96F6D0)
#define MHDJGJNGAGA_DNHFHGPAHLM_OFFSET UNITYSDK_OFFSET(0xC96F870)

namespace offsets {
struct MHDJGJNGAGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73323u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DCJLCKGOCJM = 0xC96F6D0u;
    static constexpr ::std::uintptr_t kRva_DNHFHGPAHLM = 0xC96F870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHDJGJNGAGA_TypeDefinitionIndex = 73323u;
#pragma pack(push, 1)
class MHDJGJNGAGA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DCJLCKGOCJM = ::System::Void (*)(::RPG::Client::MonoEffect*, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*);
    struct Hook_DCJLCKGOCJM { static constexpr ::std::uintptr_t rva = 0xC96F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCJLCKGOCJM"; using Fn = Fn_DCJLCKGOCJM; };
    static ::System::Void DCJLCKGOCJM(::RPG::Client::MonoEffect* a1, ::UnityEngine::ParticleSystemForceField* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDJGJNGAGA_DCJLCKGOCJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MonoEffect*, ::UnityEngine::ParticleSystemForceField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDJGJNGAGA_DCJLCKGOCJM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DNHFHGPAHLM = ::System::Void (*)(::RPG::GameCore::MaterialPropertyConfig*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_DNHFHGPAHLM { static constexpr ::std::uintptr_t rva = 0xC96F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNHFHGPAHLM"; using Fn = Fn_DNHFHGPAHLM; };
    static ::System::Void DNHFHGPAHLM(::RPG::GameCore::MaterialPropertyConfig* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHDJGJNGAGA_DNHFHGPAHLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::MaterialPropertyConfig*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHDJGJNGAGA_DNHFHGPAHLM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHDJGJNGAGA) == 0x10, "MHDJGJNGAGA size mismatch");
UNITYSDK_DIAG_POP
