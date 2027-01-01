#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKBEOFIBACL_CTOR_OFFSET UNITYSDK_OFFSET(0xC813EB0)
#define BKBEOFIBACL_JAGPJGOOALH_OFFSET UNITYSDK_OFFSET(0xC813C00)
#define BKBEOFIBACL_HFIDHKKOEOA_OFFSET UNITYSDK_OFFSET(0xC813CA0)

namespace offsets {
struct BKBEOFIBACL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68682u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC813EB0u;
    static constexpr ::std::uintptr_t kRva_JAGPJGOOALH = 0xC813C00u;
    static constexpr int kSlot_JAGPJGOOALH = 4;
    static constexpr ::std::uintptr_t kRva_HFIDHKKOEOA = 0xC813CA0u;
    static constexpr int kSlot_HFIDHKKOEOA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKBEOFIBACL_TypeDefinitionIndex = 68682u;
#pragma pack(push, 1)
class BKBEOFIBACL : public ::Il2CppObject {
public:
    using u_u_c = ::BKBEOFIBACL__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC813EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKBEOFIBACL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKBEOFIBACL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAGPJGOOALH = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_JAGPJGOOALH { static constexpr ::std::uintptr_t rva = 0xC813C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JAGPJGOOALH"; using Fn = Fn_JAGPJGOOALH; };
    ::System::Boolean JAGPJGOOALH(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKBEOFIBACL_JAGPJGOOALH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKBEOFIBACL_JAGPJGOOALH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JAGPJGOOALH(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HFIDHKKOEOA = ::NHPAANINLPK* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_HFIDHKKOEOA { static constexpr ::std::uintptr_t rva = 0xC813CA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HFIDHKKOEOA"; using Fn = Fn_HFIDHKKOEOA; };
    ::NHPAANINLPK* HFIDHKKOEOA(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKBEOFIBACL_HFIDHKKOEOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NHPAANINLPK* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKBEOFIBACL_HFIDHKKOEOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::NHPAANINLPK* CallVirtual_HFIDHKKOEOA(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::NHPAANINLPK*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKBEOFIBACL) == 0x10, "BKBEOFIBACL size mismatch");
UNITYSDK_DIAG_POP
