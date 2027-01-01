#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KADBJJAOMGI_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F16E0)
#define KADBJJAOMGI_NDHGLMHLLIJ_OFFSET UNITYSDK_OFFSET(0xC1F14A0)
#define KADBJJAOMGI_KPKCFMCJBCF_OFFSET UNITYSDK_OFFSET(0xC1F14F0)
#define KADBJJAOMGI_JAGPJGOOALH_OFFSET UNITYSDK_OFFSET(0xC1F1550)
#define KADBJJAOMGI_HFIDHKKOEOA_OFFSET UNITYSDK_OFFSET(0xC1F1590)

namespace offsets {
struct KADBJJAOMGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68690u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAPKCFJEKCH = 0x10u;
    static constexpr ::std::size_t kField_MHEAIOMEGCA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F16E0u;
    static constexpr ::std::uintptr_t kRva_NDHGLMHLLIJ = 0xC1F14A0u;
    static constexpr ::std::uintptr_t kRva_KPKCFMCJBCF = 0xC1F14F0u;
    static constexpr int kSlot_KPKCFMCJBCF = 4;
    static constexpr ::std::uintptr_t kRva_JAGPJGOOALH = 0xC1F1550u;
    static constexpr int kSlot_JAGPJGOOALH = 5;
    static constexpr ::std::uintptr_t kRva_HFIDHKKOEOA = 0xC1F1590u;
    static constexpr int kSlot_HFIDHKKOEOA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KADBJJAOMGI_TypeDefinitionIndex = 68690u;
#pragma pack(push, 1)
class KADBJJAOMGI : public ::Il2CppObject {
public:
    ::FJIFFMGIAHL* JAPKCFJEKCH; // 0x10
    ::System::Boolean MHEAIOMEGCA; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADBJJAOMGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADBJJAOMGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDHGLMHLLIJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NDHGLMHLLIJ { static constexpr ::std::uintptr_t rva = 0xC1F14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDHGLMHLLIJ"; using Fn = Fn_NDHGLMHLLIJ; };
    ::System::Void NDHGLMHLLIJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADBJJAOMGI_NDHGLMHLLIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADBJJAOMGI_NDHGLMHLLIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPKCFMCJBCF = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::FJIFFMGIAHL*, const ::MethodInfo*);
    struct Hook_KPKCFMCJBCF { static constexpr ::std::uintptr_t rva = 0xC1F14F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPKCFMCJBCF"; using Fn = Fn_KPKCFMCJBCF; };
    ::System::Void KPKCFMCJBCF(::RPG::AvatarSystem::IAvatar* a1, ::FJIFFMGIAHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADBJJAOMGI_KPKCFMCJBCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::FJIFFMGIAHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADBJJAOMGI_KPKCFMCJBCF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPKCFMCJBCF(::RPG::AvatarSystem::IAvatar* a1, ::FJIFFMGIAHL* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_JAGPJGOOALH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JAGPJGOOALH { static constexpr ::std::uintptr_t rva = 0xC1F1550u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAGPJGOOALH"; using Fn = Fn_JAGPJGOOALH; };
    ::System::Boolean JAGPJGOOALH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADBJJAOMGI_JAGPJGOOALH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADBJJAOMGI_JAGPJGOOALH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JAGPJGOOALH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HFIDHKKOEOA = ::PIHNNIFOPOC* (*)(void*, const ::MethodInfo*);
    struct Hook_HFIDHKKOEOA { static constexpr ::std::uintptr_t rva = 0xC1F1590u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HFIDHKKOEOA"; using Fn = Fn_HFIDHKKOEOA; };
    ::PIHNNIFOPOC* HFIDHKKOEOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADBJJAOMGI_HFIDHKKOEOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PIHNNIFOPOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADBJJAOMGI_HFIDHKKOEOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PIHNNIFOPOC* CallVirtual_HFIDHKKOEOA() {
        return ::unitysdk::invoke_virtual<::PIHNNIFOPOC*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KADBJJAOMGI) == 0x20, "KADBJJAOMGI size mismatch");
static_assert(offsetof(KADBJJAOMGI, JAPKCFJEKCH) == 0x10, "KADBJJAOMGI.JAPKCFJEKCH offset mismatch");
static_assert(offsetof(KADBJJAOMGI, MHEAIOMEGCA) == 0x18, "KADBJJAOMGI.MHEAIOMEGCA offset mismatch");
UNITYSDK_DIAG_POP
