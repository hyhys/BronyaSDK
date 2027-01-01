#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviromentClip.h"

#define ENVIROMENTSYSTEM_ENVIROSKYCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0x170091F0)
#define ENVIROMENTSYSTEM_ENVIROSKYCLIP_LNNPIBBDGNM_OFFSET UNITYSDK_OFFSET(0x17009150)
#define ENVIROMENTSYSTEM_ENVIROSKYCLIP_PFIGNLEBGEH_OFFSET UNITYSDK_OFFSET(0x17009200)

namespace EnviromentSystem {
namespace offsets {
struct EnviroSkyClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51513u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170091F0u;
    static constexpr ::std::uintptr_t kRva_LNNPIBBDGNM = 0x17009150u;
    static constexpr ::std::uintptr_t kRva_PFIGNLEBGEH = 0x17009200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroSkyClip_TypeDefinitionIndex = 51513u;
#pragma pack(push, 1)
class EnviroSkyClip : public ::EnviromentSystem::EnviromentClip {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170091F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROSKYCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROSKYCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNNPIBBDGNM = ::EnviromentSystem::EnviroSkyClip* (*)(::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*);
    struct Hook_LNNPIBBDGNM { static constexpr ::std::uintptr_t rva = 0x17009150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNNPIBBDGNM"; using Fn = Fn_LNNPIBBDGNM; };
    static ::EnviromentSystem::EnviroSkyClip* LNNPIBBDGNM(::EnviromentSystem::EnviromentProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROSKYCLIP_LNNPIBBDGNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EnviromentSystem::EnviroSkyClip* (*)(::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROSKYCLIP_LNNPIBBDGNM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PFIGNLEBGEH = ::Il2CppList<::EnviromentSystem::EnviroProperty*>* (*)(::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*);
    struct Hook_PFIGNLEBGEH { static constexpr ::std::uintptr_t rva = 0x17009200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFIGNLEBGEH"; using Fn = Fn_PFIGNLEBGEH; };
    static ::Il2CppList<::EnviromentSystem::EnviroProperty*>* PFIGNLEBGEH(::EnviromentSystem::EnviromentProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROSKYCLIP_PFIGNLEBGEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EnviromentSystem::EnviroProperty*>* (*)(::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROSKYCLIP_PFIGNLEBGEH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroSkyClip) == 0x30, "EnviroSkyClip size mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
