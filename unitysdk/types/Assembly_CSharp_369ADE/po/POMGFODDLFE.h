#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POMGFODDLFE_CTOR_OFFSET UNITYSDK_OFFSET(0xD4D25C0)
#define POMGFODDLFE_JAGPJGOOALH_OFFSET UNITYSDK_OFFSET(0xD4D20B0)
#define POMGFODDLFE_HFIDHKKOEOA_OFFSET UNITYSDK_OFFSET(0xD4D23A0)
#define POMGFODDLFE_BPJGIAHDEHI_OFFSET UNITYSDK_OFFSET(0xD4D2240)

namespace offsets {
struct POMGFODDLFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68697u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4D25C0u;
    static constexpr ::std::uintptr_t kRva_JAGPJGOOALH = 0xD4D20B0u;
    static constexpr int kSlot_JAGPJGOOALH = 4;
    static constexpr ::std::uintptr_t kRva_HFIDHKKOEOA = 0xD4D23A0u;
    static constexpr int kSlot_HFIDHKKOEOA = 5;
    static constexpr ::std::uintptr_t kRva_BPJGIAHDEHI = 0xD4D2240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POMGFODDLFE_TypeDefinitionIndex = 68697u;
#pragma pack(push, 1)
class POMGFODDLFE : public ::Il2CppObject {
public:
    using u_u_c = ::POMGFODDLFE__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4D25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POMGFODDLFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POMGFODDLFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAGPJGOOALH = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_JAGPJGOOALH { static constexpr ::std::uintptr_t rva = 0xD4D20B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JAGPJGOOALH"; using Fn = Fn_JAGPJGOOALH; };
    ::System::Boolean JAGPJGOOALH(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POMGFODDLFE_JAGPJGOOALH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POMGFODDLFE_JAGPJGOOALH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JAGPJGOOALH(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HFIDHKKOEOA = ::NHPAANINLPK* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_HFIDHKKOEOA { static constexpr ::std::uintptr_t rva = 0xD4D23A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HFIDHKKOEOA"; using Fn = Fn_HFIDHKKOEOA; };
    ::NHPAANINLPK* HFIDHKKOEOA(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POMGFODDLFE_HFIDHKKOEOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NHPAANINLPK* (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POMGFODDLFE_HFIDHKKOEOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::NHPAANINLPK* CallVirtual_HFIDHKKOEOA(::RPG::AvatarSystem::IAvatar* a1) {
        return ::unitysdk::invoke_virtual<::NHPAANINLPK*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_BPJGIAHDEHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPJGIAHDEHI { static constexpr ::std::uintptr_t rva = 0xD4D2240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPJGIAHDEHI"; using Fn = Fn_BPJGIAHDEHI; };
    ::System::Boolean BPJGIAHDEHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POMGFODDLFE_BPJGIAHDEHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POMGFODDLFE_BPJGIAHDEHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POMGFODDLFE) == 0x10, "POMGFODDLFE size mismatch");
UNITYSDK_DIAG_POP
