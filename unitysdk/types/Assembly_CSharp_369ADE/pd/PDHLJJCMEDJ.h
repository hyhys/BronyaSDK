#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PDHLJJCMEDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x31D10)
#define PDHLJJCMEDJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x31D50)

namespace offsets {
struct PDHLJJCMEDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74305u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKLPGEPGCMJ = 0x0u;
    static constexpr ::std::size_t kField_IFGJPKOKNIA = 0x8u;
    static constexpr ::std::size_t kField_OCHGICLKACD = 0x10u;
    static constexpr ::std::size_t kField_DDCGEBOHHPB = 0x1Cu;
    static constexpr ::std::size_t kField_DJPGKCGAECB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x31D10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x31D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDHLJJCMEDJ_TypeDefinitionIndex = 74305u;
#pragma pack(push, 1)
struct PDHLJJCMEDJ {
    ::RPG::GameCore::GameEntity* CKLPGEPGCMJ; // 0x0
    ::UnityEngine::Collider* IFGJPKOKNIA; // 0x8
    ::UnityEngine::Vector3 OCHGICLKACD; // 0x10
    ::System::UInt32 DDCGEBOHHPB; // 0x1C
    ::System::Int32 DJPGKCGAECB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x31D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Collider* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDHLJJCMEDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDHLJJCMEDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x31D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Collider* a2, ::UnityEngine::Vector3 a3, ::System::UInt32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDHLJJCMEDJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDHLJJCMEDJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDHLJJCMEDJ) == 0x28, "PDHLJJCMEDJ size mismatch");
static_assert(offsetof(PDHLJJCMEDJ, CKLPGEPGCMJ) == 0x0, "PDHLJJCMEDJ.CKLPGEPGCMJ offset mismatch");
static_assert(offsetof(PDHLJJCMEDJ, IFGJPKOKNIA) == 0x8, "PDHLJJCMEDJ.IFGJPKOKNIA offset mismatch");
static_assert(offsetof(PDHLJJCMEDJ, OCHGICLKACD) == 0x10, "PDHLJJCMEDJ.OCHGICLKACD offset mismatch");
static_assert(offsetof(PDHLJJCMEDJ, DDCGEBOHHPB) == 0x1C, "PDHLJJCMEDJ.DDCGEBOHHPB offset mismatch");
static_assert(offsetof(PDHLJJCMEDJ, DJPGKCGAECB) == 0x20, "PDHLJJCMEDJ.DJPGKCGAECB offset mismatch");
UNITYSDK_DIAG_POP
