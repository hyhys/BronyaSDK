#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviromentClip.h"

#define ENVIROMENTSYSTEM_ENVIROFOGCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0x16FDB520)
#define ENVIROMENTSYSTEM_ENVIROFOGCLIP_LNNPIBBDGNM_OFFSET UNITYSDK_OFFSET(0x16FDB480)
#define ENVIROMENTSYSTEM_ENVIROFOGCLIP_PFIGNLEBGEH_OFFSET UNITYSDK_OFFSET(0x16FDB530)

namespace EnviromentSystem {
namespace offsets {
struct EnviroFogClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51508u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FDB520u;
    static constexpr ::std::uintptr_t kRva_LNNPIBBDGNM = 0x16FDB480u;
    static constexpr ::std::uintptr_t kRva_PFIGNLEBGEH = 0x16FDB530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroFogClip_TypeDefinitionIndex = 51508u;
#pragma pack(push, 1)
class EnviroFogClip : public ::EnviromentSystem::EnviromentClip {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FDB520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROFOGCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROFOGCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNNPIBBDGNM = ::EnviromentSystem::EnviroFogClip* (*)(::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*);
    struct Hook_LNNPIBBDGNM { static constexpr ::std::uintptr_t rva = 0x16FDB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNNPIBBDGNM"; using Fn = Fn_LNNPIBBDGNM; };
    static ::EnviromentSystem::EnviroFogClip* LNNPIBBDGNM(::EnviromentSystem::EnviromentProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROFOGCLIP_LNNPIBBDGNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EnviromentSystem::EnviroFogClip* (*)(::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROFOGCLIP_LNNPIBBDGNM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PFIGNLEBGEH = ::Il2CppList<::EnviromentSystem::EnviroProperty*>* (*)(::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*);
    struct Hook_PFIGNLEBGEH { static constexpr ::std::uintptr_t rva = 0x16FDB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFIGNLEBGEH"; using Fn = Fn_PFIGNLEBGEH; };
    static ::Il2CppList<::EnviromentSystem::EnviroProperty*>* PFIGNLEBGEH(::EnviromentSystem::EnviromentProfile* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEM_ENVIROFOGCLIP_PFIGNLEBGEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EnviromentSystem::EnviroProperty*>* (*)(::EnviromentSystem::EnviromentProfile*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEM_ENVIROFOGCLIP_PFIGNLEBGEH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroFogClip) == 0x30, "EnviroFogClip size mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
