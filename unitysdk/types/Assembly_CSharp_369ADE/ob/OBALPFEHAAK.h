#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AimEntityInfoType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphAimIdentifyType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OBALPFEHAAK_CTOR_OFFSET UNITYSDK_OFFSET(0xCDFBDE0)
#define OBALPFEHAAK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCDFBE00)

namespace offsets {
struct OBALPFEHAAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63469u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_BJOANNFMNEO = 0x18u;
    static constexpr ::std::size_t kField_BDHPOJCKPIM = 0x20u;
    static constexpr ::std::size_t kField_KKLDLLOJEFN = 0x24u;
    static constexpr ::std::size_t kField_HGIABLHMGPB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDFBDE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCDFBE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBALPFEHAAK_TypeDefinitionIndex = 63469u;
#pragma pack(push, 1)
class OBALPFEHAAK : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::CIEHGAHJDFN* BJOANNFMNEO; // 0x18
    ::RPG::GameCore::PhotoGraphAimIdentifyType BDHPOJCKPIM; // 0x20
    ::UnityEngine::Vector3 KKLDLLOJEFN; // 0x24
    ::RPG::Client::AimEntityInfoType HGIABLHMGPB; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::RPG::GameCore::PhotoGraphAimIdentifyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDFBDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::RPG::GameCore::PhotoGraphAimIdentifyType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBALPFEHAAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::RPG::GameCore::PhotoGraphAimIdentifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBALPFEHAAK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CIEHGAHJDFN*, ::RPG::GameCore::PhotoGraphAimIdentifyType, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCDFBE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CIEHGAHJDFN* a1, ::RPG::GameCore::PhotoGraphAimIdentifyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBALPFEHAAK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIEHGAHJDFN*, ::RPG::GameCore::PhotoGraphAimIdentifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBALPFEHAAK_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBALPFEHAAK) == 0x38, "OBALPFEHAAK size mismatch");
static_assert(offsetof(OBALPFEHAAK, GGKGFABFGFE) == 0x10, "OBALPFEHAAK.GGKGFABFGFE offset mismatch");
static_assert(offsetof(OBALPFEHAAK, BJOANNFMNEO) == 0x18, "OBALPFEHAAK.BJOANNFMNEO offset mismatch");
static_assert(offsetof(OBALPFEHAAK, BDHPOJCKPIM) == 0x20, "OBALPFEHAAK.BDHPOJCKPIM offset mismatch");
static_assert(offsetof(OBALPFEHAAK, KKLDLLOJEFN) == 0x24, "OBALPFEHAAK.KKLDLLOJEFN offset mismatch");
static_assert(offsetof(OBALPFEHAAK, HGIABLHMGPB) == 0x30, "OBALPFEHAAK.HGIABLHMGPB offset mismatch");
UNITYSDK_DIAG_POP
