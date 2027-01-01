#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJJIMLDMCNG_CTOR_OFFSET UNITYSDK_OFFSET(0xCCAAF40)
#define NJJIMLDMCNG_KPKCFMCJBCF_OFFSET UNITYSDK_OFFSET(0xCCAA9C0)
#define NJJIMLDMCNG_JAGPJGOOALH_OFFSET UNITYSDK_OFFSET(0xCCAACF0)
#define NJJIMLDMCNG_HFIDHKKOEOA_OFFSET UNITYSDK_OFFSET(0xCCAAD40)
#define NJJIMLDMCNG_KBMJGBPKCFF_OFFSET UNITYSDK_OFFSET(0xCCAAA30)

namespace offsets {
struct NJJIMLDMCNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68689u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDCALMBAIHH = 0x10u;
    static constexpr ::std::size_t kField_JAPKCFJEKCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCAAF40u;
    static constexpr ::std::uintptr_t kRva_KPKCFMCJBCF = 0xCCAA9C0u;
    static constexpr int kSlot_KPKCFMCJBCF = 4;
    static constexpr ::std::uintptr_t kRva_JAGPJGOOALH = 0xCCAACF0u;
    static constexpr int kSlot_JAGPJGOOALH = 5;
    static constexpr ::std::uintptr_t kRva_HFIDHKKOEOA = 0xCCAAD40u;
    static constexpr int kSlot_HFIDHKKOEOA = 6;
    static constexpr ::std::uintptr_t kRva_KBMJGBPKCFF = 0xCCAAA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJJIMLDMCNG_TypeDefinitionIndex = 68689u;
#pragma pack(push, 1)
class NJJIMLDMCNG : public ::Il2CppObject {
public:
    ::RPG::Client::BaseGachaPoolData* PDCALMBAIHH; // 0x10
    ::FJIFFMGIAHL* JAPKCFJEKCH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCAAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJIMLDMCNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJIMLDMCNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPKCFMCJBCF = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::FJIFFMGIAHL*, const ::MethodInfo*);
    struct Hook_KPKCFMCJBCF { static constexpr ::std::uintptr_t rva = 0xCCAA9C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPKCFMCJBCF"; using Fn = Fn_KPKCFMCJBCF; };
    ::System::Void KPKCFMCJBCF(::RPG::AvatarSystem::IAvatar* a1, ::FJIFFMGIAHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJIMLDMCNG_KPKCFMCJBCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::FJIFFMGIAHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJIMLDMCNG_KPKCFMCJBCF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPKCFMCJBCF(::RPG::AvatarSystem::IAvatar* a1, ::FJIFFMGIAHL* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_JAGPJGOOALH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JAGPJGOOALH { static constexpr ::std::uintptr_t rva = 0xCCAACF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JAGPJGOOALH"; using Fn = Fn_JAGPJGOOALH; };
    ::System::Boolean JAGPJGOOALH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJIMLDMCNG_JAGPJGOOALH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJIMLDMCNG_JAGPJGOOALH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JAGPJGOOALH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HFIDHKKOEOA = ::PIHNNIFOPOC* (*)(void*, const ::MethodInfo*);
    struct Hook_HFIDHKKOEOA { static constexpr ::std::uintptr_t rva = 0xCCAAD40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HFIDHKKOEOA"; using Fn = Fn_HFIDHKKOEOA; };
    ::PIHNNIFOPOC* HFIDHKKOEOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJIMLDMCNG_HFIDHKKOEOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PIHNNIFOPOC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJIMLDMCNG_HFIDHKKOEOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PIHNNIFOPOC* CallVirtual_HFIDHKKOEOA() {
        return ::unitysdk::invoke_virtual<::PIHNNIFOPOC*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KBMJGBPKCFF = ::RPG::Client::BaseGachaPoolData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KBMJGBPKCFF { static constexpr ::std::uintptr_t rva = 0xCCAAA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBMJGBPKCFF"; using Fn = Fn_KBMJGBPKCFF; };
    ::RPG::Client::BaseGachaPoolData* KBMJGBPKCFF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJIMLDMCNG_KBMJGBPKCFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseGachaPoolData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJIMLDMCNG_KBMJGBPKCFF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJJIMLDMCNG) == 0x20, "NJJIMLDMCNG size mismatch");
static_assert(offsetof(NJJIMLDMCNG, PDCALMBAIHH) == 0x10, "NJJIMLDMCNG.PDCALMBAIHH offset mismatch");
static_assert(offsetof(NJJIMLDMCNG, JAPKCFJEKCH) == 0x18, "NJJIMLDMCNG.JAPKCFJEKCH offset mismatch");
UNITYSDK_DIAG_POP
