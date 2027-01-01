#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/el/ELookAtTargetSource.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LODKHMFCLOG_CTOR_OFFSET UNITYSDK_OFFSET(0x22830)

namespace offsets {
struct LODKHMFCLOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59664u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x0u;
    static constexpr ::std::size_t kField_PGJJCGGBCKK = 0x8u;
    static constexpr ::std::size_t kField_PAECPMJCOGB = 0x14u;
    static constexpr ::std::size_t kField_IJJJEKGCLBD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x22830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LODKHMFCLOG_TypeDefinitionIndex = 59664u;
#pragma pack(push, 1)
struct LODKHMFCLOG {
    ::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x0
    ::UnityEngine::Vector3 PGJJCGGBCKK; // 0x8
    ::RPG::GameCore::ELookAtTargetSource PAECPMJCOGB; // 0x14
    ::System::String* IJJJEKGCLBD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::RPG::GameCore::ELookAtTargetSource, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x22830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::RPG::GameCore::ELookAtTargetSource a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODKHMFCLOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::RPG::GameCore::ELookAtTargetSource, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODKHMFCLOG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LODKHMFCLOG) == 0x20, "LODKHMFCLOG size mismatch");
static_assert(offsetof(LODKHMFCLOG, BBMMBAKDJBC) == 0x0, "LODKHMFCLOG.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(LODKHMFCLOG, PGJJCGGBCKK) == 0x8, "LODKHMFCLOG.PGJJCGGBCKK offset mismatch");
static_assert(offsetof(LODKHMFCLOG, PAECPMJCOGB) == 0x14, "LODKHMFCLOG.PAECPMJCOGB offset mismatch");
static_assert(offsetof(LODKHMFCLOG, IJJJEKGCLBD) == 0x18, "LODKHMFCLOG.IJJJEKGCLBD offset mismatch");
UNITYSDK_DIAG_POP
