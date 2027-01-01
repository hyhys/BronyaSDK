#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECIKMEIPIGB_CTOR_OFFSET UNITYSDK_OFFSET(0x15229530)
#define ECIKMEIPIGB_KPKCFMCJBCF_OFFSET UNITYSDK_OFFSET(0x152291D0)
#define ECIKMEIPIGB_JAGPJGOOALH_OFFSET UNITYSDK_OFFSET(0x15229230)
#define ECIKMEIPIGB_HFIDHKKOEOA_OFFSET UNITYSDK_OFFSET(0x15229380)

namespace offsets {
struct ECIKMEIPIGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68688u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAPKCFJEKCH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15229530u;
    static constexpr ::std::uintptr_t kRva_KPKCFMCJBCF = 0x152291D0u;
    static constexpr int kSlot_KPKCFMCJBCF = 4;
    static constexpr ::std::uintptr_t kRva_JAGPJGOOALH = 0x15229230u;
    static constexpr int kSlot_JAGPJGOOALH = 5;
    static constexpr ::std::uintptr_t kRva_HFIDHKKOEOA = 0x15229380u;
    static constexpr int kSlot_HFIDHKKOEOA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECIKMEIPIGB_TypeDefinitionIndex = 68688u;
#pragma pack(push, 1)
class ECIKMEIPIGB : public ::Il2CppObject {
public:
    ::FJIFFMGIAHL* JAPKCFJEKCH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15229530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIKMEIPIGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIKMEIPIGB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPKCFMCJBCF = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::FJIFFMGIAHL*, const ::MethodInfo*);
    struct Hook_KPKCFMCJBCF { static constexpr ::std::uintptr_t rva = 0x152291D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPKCFMCJBCF"; using Fn = Fn_KPKCFMCJBCF; };
    ::System::Void KPKCFMCJBCF(::RPG::AvatarSystem::IAvatar* a1, ::FJIFFMGIAHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIKMEIPIGB_KPKCFMCJBCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::FJIFFMGIAHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIKMEIPIGB_KPKCFMCJBCF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPKCFMCJBCF(::RPG::AvatarSystem::IAvatar* a1, ::FJIFFMGIAHL* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_JAGPJGOOALH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JAGPJGOOALH { static constexpr ::std::uintptr_t rva = 0x15229230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAGPJGOOALH"; using Fn = Fn_JAGPJGOOALH; };
    ::System::Boolean JAGPJGOOALH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIKMEIPIGB_JAGPJGOOALH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIKMEIPIGB_JAGPJGOOALH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JAGPJGOOALH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HFIDHKKOEOA = ::PIHNNIFOPOC* (*)(void*, const ::MethodInfo*);
    struct Hook_HFIDHKKOEOA { static constexpr ::std::uintptr_t rva = 0x15229380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HFIDHKKOEOA"; using Fn = Fn_HFIDHKKOEOA; };
    ::PIHNNIFOPOC* HFIDHKKOEOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECIKMEIPIGB_HFIDHKKOEOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PIHNNIFOPOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECIKMEIPIGB_HFIDHKKOEOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PIHNNIFOPOC* CallVirtual_HFIDHKKOEOA() {
        return ::unitysdk::invoke_virtual<::PIHNNIFOPOC*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECIKMEIPIGB) == 0x18, "ECIKMEIPIGB size mismatch");
static_assert(offsetof(ECIKMEIPIGB, JAPKCFJEKCH) == 0x10, "ECIKMEIPIGB.JAPKCFJEKCH offset mismatch");
UNITYSDK_DIAG_POP
