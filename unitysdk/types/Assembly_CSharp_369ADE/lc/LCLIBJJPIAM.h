#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nb/NBNNPCIIDAJ.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LCLIBJJPIAM_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F44B0)
#define LCLIBJJPIAM_BPMMLAJPPMH_OFFSET UNITYSDK_OFFSET(0xC5F4500)
#define LCLIBJJPIAM_LEJMCJJKENC_OFFSET UNITYSDK_OFFSET(0xC5F4980)
#define LCLIBJJPIAM_GET_REQUIRESTANDONGROUND_OFFSET UNITYSDK_OFFSET(0xC5F49D0)

namespace offsets {
struct LCLIBJJPIAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59452u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCCKBLNMHMO = 0x1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5F44B0u;
    static constexpr ::std::uintptr_t kRva_BPMMLAJPPMH = 0xC5F4500u;
    static constexpr int kSlot_BPMMLAJPPMH = 17;
    static constexpr ::std::uintptr_t kRva_LEJMCJJKENC = 0xC5F4980u;
    static constexpr ::std::uintptr_t kRva_get_RequireStandOnGround = 0xC5F49D0u;
    static constexpr int kSlot_get_RequireStandOnGround = 36;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCLIBJJPIAM_TypeDefinitionIndex = 59452u;
#pragma pack(push, 1)
class LCLIBJJPIAM : public ::NBNNPCIIDAJ {
public:
    ::System::Boolean KCCKBLNMHMO; // 0x1A0
    ::std::uint8_t _tail_pad_0x1A1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5F44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AdventureCharacterController* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCLIBJJPIAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCLIBJJPIAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPMMLAJPPMH = ::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::CharacterInputData*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BPMMLAJPPMH { static constexpr ::std::uintptr_t rva = 0xC5F4500u; static constexpr int slot = 17; static constexpr ::std::string_view name = "BPMMLAJPPMH"; using Fn = Fn_BPMMLAJPPMH; };
    ::UnityEngine::Vector3 BPMMLAJPPMH(::RPG::GameCore::CharacterInputData* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCLIBJJPIAM_BPMMLAJPPMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::CharacterInputData*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCLIBJJPIAM_BPMMLAJPPMH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_BPMMLAJPPMH(::RPG::GameCore::CharacterInputData* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_LEJMCJJKENC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LEJMCJJKENC { static constexpr ::std::uintptr_t rva = 0xC5F4980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEJMCJJKENC"; using Fn = Fn_LEJMCJJKENC; };
    ::System::Void LEJMCJJKENC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCLIBJJPIAM_LEJMCJJKENC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCLIBJJPIAM_LEJMCJJKENC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequireStandOnGround = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireStandOnGround { static constexpr ::std::uintptr_t rva = 0xC5F49D0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_RequireStandOnGround"; using Fn = Fn_get_RequireStandOnGround; };
    ::System::Boolean get_RequireStandOnGround(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCLIBJJPIAM_GET_REQUIRESTANDONGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCLIBJJPIAM_GET_REQUIRESTANDONGROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_RequireStandOnGround() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCLIBJJPIAM) == 0x1A8, "LCLIBJJPIAM size mismatch");
static_assert(offsetof(LCLIBJJPIAM, KCCKBLNMHMO) == 0x1A0, "LCLIBJJPIAM.KCCKBLNMHMO offset mismatch");
UNITYSDK_DIAG_POP
