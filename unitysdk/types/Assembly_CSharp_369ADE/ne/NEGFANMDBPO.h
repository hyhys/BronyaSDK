#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEGFANMDBPO_CTOR_OFFSET UNITYSDK_OFFSET(0xCBDA000)
#define NEGFANMDBPO_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xCBD9A50)
#define NEGFANMDBPO_DPGCMNFJCOH_OFFSET UNITYSDK_OFFSET(0xCBD9D80)

namespace offsets {
struct NEGFANMDBPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72188u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBDA000u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xCBD9A50u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
    static constexpr ::std::uintptr_t kRva_DPGCMNFJCOH = 0xCBD9D80u;
    static constexpr int kSlot_DPGCMNFJCOH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEGFANMDBPO_TypeDefinitionIndex = 72188u;
#pragma pack(push, 1)
class NEGFANMDBPO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBDA000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGFANMDBPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGFANMDBPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::UnityEngine::Component*, ::RPG::GameCore::SpritePresetRecord*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xCBD9A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::UnityEngine::Component* a1, ::RPG::GameCore::SpritePresetRecord* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGFANMDBPO_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, ::RPG::GameCore::SpritePresetRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGFANMDBPO_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::UnityEngine::Component* a1, ::RPG::GameCore::SpritePresetRecord* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_DPGCMNFJCOH = ::RPG::GameCore::SpritePresetRecord* (*)(void*, ::UnityEngine::Component*, ::System::String**, const ::MethodInfo*);
    struct Hook_DPGCMNFJCOH { static constexpr ::std::uintptr_t rva = 0xCBD9D80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DPGCMNFJCOH"; using Fn = Fn_DPGCMNFJCOH; };
    ::RPG::GameCore::SpritePresetRecord* DPGCMNFJCOH(::UnityEngine::Component* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGFANMDBPO_DPGCMNFJCOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpritePresetRecord* (*)(void*, ::UnityEngine::Component*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGFANMDBPO_DPGCMNFJCOH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::SpritePresetRecord* CallVirtual_DPGCMNFJCOH(::UnityEngine::Component* a1, ::System::String** a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SpritePresetRecord*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEGFANMDBPO) == 0x10, "NEGFANMDBPO size mismatch");
UNITYSDK_DIAG_POP
