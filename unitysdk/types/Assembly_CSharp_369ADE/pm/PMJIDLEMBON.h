#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMJIDLEMBON_CTOR_OFFSET UNITYSDK_OFFSET(0xD47D8A0)
#define PMJIDLEMBON_JAGPJGOOALH_OFFSET UNITYSDK_OFFSET(0xD47D4A0)
#define PMJIDLEMBON_HFIDHKKOEOA_OFFSET UNITYSDK_OFFSET(0xD47D710)
#define PMJIDLEMBON_JLDCFHKIMIP_OFFSET UNITYSDK_OFFSET(0xD47D510)

namespace offsets {
struct PMJIDLEMBON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68678u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD47D8A0u;
    static constexpr ::std::uintptr_t kRva_JAGPJGOOALH = 0xD47D4A0u;
    static constexpr int kSlot_JAGPJGOOALH = 4;
    static constexpr ::std::uintptr_t kRva_HFIDHKKOEOA = 0xD47D710u;
    static constexpr int kSlot_HFIDHKKOEOA = 5;
    static constexpr ::std::uintptr_t kRva_JLDCFHKIMIP = 0xD47D510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMJIDLEMBON_TypeDefinitionIndex = 68678u;
#pragma pack(push, 1)
class PMJIDLEMBON : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::PMJIDLEMBON__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD47D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJIDLEMBON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJIDLEMBON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAGPJGOOALH = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_JAGPJGOOALH { static constexpr ::std::uintptr_t rva = 0xD47D4A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JAGPJGOOALH"; using Fn = Fn_JAGPJGOOALH; };
    ::System::Boolean JAGPJGOOALH(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJIDLEMBON_JAGPJGOOALH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJIDLEMBON_JAGPJGOOALH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JAGPJGOOALH(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HFIDHKKOEOA = ::NHPAANINLPK* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_HFIDHKKOEOA { static constexpr ::std::uintptr_t rva = 0xD47D710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HFIDHKKOEOA"; using Fn = Fn_HFIDHKKOEOA; };
    ::NHPAANINLPK* HFIDHKKOEOA(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJIDLEMBON_HFIDHKKOEOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NHPAANINLPK* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJIDLEMBON_HFIDHKKOEOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::NHPAANINLPK* CallVirtual_HFIDHKKOEOA(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::NHPAANINLPK*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JLDCFHKIMIP = ::System::UInt32 (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*);
    struct Hook_JLDCFHKIMIP { static constexpr ::std::uintptr_t rva = 0xD47D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLDCFHKIMIP"; using Fn = Fn_JLDCFHKIMIP; };
    ::System::UInt32 JLDCFHKIMIP(::RPG::Client::EquipmentItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJIDLEMBON_JLDCFHKIMIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::EquipmentItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJIDLEMBON_JLDCFHKIMIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMJIDLEMBON) == 0x10, "PMJIDLEMBON size mismatch");
UNITYSDK_DIAG_POP
