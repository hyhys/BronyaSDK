#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBBFAMMHKGC_CTOR_OFFSET UNITYSDK_OFFSET(0xCE4FFB0)
#define OBBFAMMHKGC_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xCE4FAE0)
#define OBBFAMMHKGC_DPGCMNFJCOH_OFFSET UNITYSDK_OFFSET(0xCE4FDB0)

namespace offsets {
struct OBBFAMMHKGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72187u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE4FFB0u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xCE4FAE0u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
    static constexpr ::std::uintptr_t kRva_DPGCMNFJCOH = 0xCE4FDB0u;
    static constexpr int kSlot_DPGCMNFJCOH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBBFAMMHKGC_TypeDefinitionIndex = 72187u;
#pragma pack(push, 1)
class OBBFAMMHKGC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE4FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBBFAMMHKGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBBFAMMHKGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::UnityEngine::Component*, ::RPG::GameCore::SpritePresetRecord*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xCE4FAE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::UnityEngine::Component* a1, ::RPG::GameCore::SpritePresetRecord* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBBFAMMHKGC_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, ::RPG::GameCore::SpritePresetRecord*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBBFAMMHKGC_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::UnityEngine::Component* a1, ::RPG::GameCore::SpritePresetRecord* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_DPGCMNFJCOH = ::RPG::GameCore::SpritePresetRecord* (*)(void*, ::UnityEngine::Component*, ::System::String**, const ::MethodInfo*);
    struct Hook_DPGCMNFJCOH { static constexpr ::std::uintptr_t rva = 0xCE4FDB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DPGCMNFJCOH"; using Fn = Fn_DPGCMNFJCOH; };
    ::RPG::GameCore::SpritePresetRecord* DPGCMNFJCOH(::UnityEngine::Component* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBBFAMMHKGC_DPGCMNFJCOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpritePresetRecord* (*)(void*, ::UnityEngine::Component*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBBFAMMHKGC_DPGCMNFJCOH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::SpritePresetRecord* CallVirtual_DPGCMNFJCOH(::UnityEngine::Component* a1, ::System::String** a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SpritePresetRecord*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBBFAMMHKGC) == 0x10, "OBBFAMMHKGC size mismatch");
UNITYSDK_DIAG_POP
