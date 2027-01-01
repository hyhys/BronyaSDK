#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviromentClip.h"

#define ENVIROMENTSYSTEM_ENVIROWEATHERCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0x1700F3B0)
#define ENVIROMENTSYSTEM_ENVIROWEATHERCLIP_LNNPIBBDGNM_OFFSET UNITYSDK_OFFSET(0x1700F310)
#define ENVIROMENTSYSTEM_ENVIROWEATHERCLIP_PFIGNLEBGEH_OFFSET UNITYSDK_OFFSET(0x1700F3C0)

namespace EnviromentSystem {
namespace offsets {
struct EnviroWeatherClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51514u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1700F3B0u;
    static constexpr ::std::uintptr_t kRva_LNNPIBBDGNM = 0x1700F310u;
    static constexpr ::std::uintptr_t kRva_PFIGNLEBGEH = 0x1700F3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroWeatherClip_TypeDefinitionIndex = 51514u;
#pragma pack(push, 1)
class EnviroWeatherClip : public ::EnviromentSystem::EnviromentClip {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1700F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROWEATHERCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROWEATHERCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNNPIBBDGNM = ::EnviromentSystem::EnviroWeatherClip* (*)(::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*);
    struct Hook_LNNPIBBDGNM { static constexpr ::std::uintptr_t rva = 0x1700F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNNPIBBDGNM"; using Fn = Fn_LNNPIBBDGNM; };
    static ::EnviromentSystem::EnviroWeatherClip* LNNPIBBDGNM(::EnviromentSystem::EnviromentProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROWEATHERCLIP_LNNPIBBDGNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EnviromentSystem::EnviroWeatherClip* (*)(::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROWEATHERCLIP_LNNPIBBDGNM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PFIGNLEBGEH = ::Il2CppList<::EnviromentSystem::EnviroProperty*>* (*)(::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*);
    struct Hook_PFIGNLEBGEH { static constexpr ::std::uintptr_t rva = 0x1700F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFIGNLEBGEH"; using Fn = Fn_PFIGNLEBGEH; };
    static ::Il2CppList<::EnviromentSystem::EnviroProperty*>* PFIGNLEBGEH(::EnviromentSystem::EnviromentProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROWEATHERCLIP_PFIGNLEBGEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EnviromentSystem::EnviroProperty*>* (*)(::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROWEATHERCLIP_PFIGNLEBGEH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroWeatherClip) == 0x30, "EnviroWeatherClip size mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
