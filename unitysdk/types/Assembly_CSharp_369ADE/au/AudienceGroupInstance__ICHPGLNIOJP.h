#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudienceGroupInstance__FJBBJCJGFNF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AUDIENCEGROUPINSTANCE_ICHPGLNIOJP_CTOR_OFFSET UNITYSDK_OFFSET(0xD8FD9D0)
#define RPG_CLIENT_AUDIENCEGROUPINSTANCE_ICHPGLNIOJP_EEOOMIBEMNH_OFFSET UNITYSDK_OFFSET(0xD8FD9F0)

namespace RPG::Client {
namespace offsets {
struct AudienceGroupInstance__ICHPGLNIOJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72303u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_IBKFEHNBIFF = 0x18u;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8FD9D0u;
    static constexpr ::std::uintptr_t kRva_EEOOMIBEMNH = 0xD8FD9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceGroupInstance__ICHPGLNIOJP_TypeDefinitionIndex = 72303u;
#pragma pack(push, 1)
class AudienceGroupInstance__ICHPGLNIOJP : public ::RPG::Client::AudienceGroupInstance__FJBBJCJGFNF {
public:
    ::RPG::Client::AudienceLayoutConfig* EABKOHGCHFP; // 0x10
    ::UnityEngine::Vector2 IBKFEHNBIFF; // 0x18
    ::UnityEngine::Vector3 BHCMCMADHBF; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AudienceLayoutConfig*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8FD9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AudienceLayoutConfig* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEGROUPINSTANCE_ICHPGLNIOJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudienceLayoutConfig*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEGROUPINSTANCE_ICHPGLNIOJP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EEOOMIBEMNH = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EEOOMIBEMNH { static constexpr ::std::uintptr_t rva = 0xD8FD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEOOMIBEMNH"; using Fn = Fn_EEOOMIBEMNH; };
    ::System::Void EEOOMIBEMNH(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIENCEGROUPINSTANCE_ICHPGLNIOJP_EEOOMIBEMNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIENCEGROUPINSTANCE_ICHPGLNIOJP_EEOOMIBEMNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceGroupInstance__ICHPGLNIOJP) == 0x30, "AudienceGroupInstance__ICHPGLNIOJP size mismatch");
static_assert(offsetof(AudienceGroupInstance__ICHPGLNIOJP, EABKOHGCHFP) == 0x10, "AudienceGroupInstance__ICHPGLNIOJP.EABKOHGCHFP offset mismatch");
static_assert(offsetof(AudienceGroupInstance__ICHPGLNIOJP, IBKFEHNBIFF) == 0x18, "AudienceGroupInstance__ICHPGLNIOJP.IBKFEHNBIFF offset mismatch");
static_assert(offsetof(AudienceGroupInstance__ICHPGLNIOJP, BHCMCMADHBF) == 0x20, "AudienceGroupInstance__ICHPGLNIOJP.BHCMCMADHBF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
