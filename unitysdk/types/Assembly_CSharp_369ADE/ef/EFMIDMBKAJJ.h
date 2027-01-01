#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ELALAHMNKGK.h"

#define EFMIDMBKAJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x162F8A90)

namespace offsets {
struct EFMIDMBKAJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72911u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162F8A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFMIDMBKAJJ_TypeDefinitionIndex = 72911u;
#pragma pack(push, 1)
class EFMIDMBKAJJ : public ::ELALAHMNKGK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162F8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::PipelineCameraGlobalConfig* a2, ::RPG::Client::CameraModuleConfigCollection* a3, ::RPG::Client::CameraDataAndFlags* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFMIDMBKAJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFMIDMBKAJJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFMIDMBKAJJ) == 0xC8, "EFMIDMBKAJJ size mismatch");
UNITYSDK_DIAG_POP
