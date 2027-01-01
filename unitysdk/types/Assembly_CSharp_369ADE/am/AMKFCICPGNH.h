#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMKFCICPGNH_CTOR_OFFSET UNITYSDK_OFFSET(0x1709F3B0)
#define AMKFCICPGNH_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x1709F480)
#define AMKFCICPGNH_FOBELLNLIDL_OFFSET UNITYSDK_OFFSET(0x1709F5D0)

namespace offsets {
struct AMKFCICPGNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65163u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x10u;
    static constexpr ::std::size_t kField_LFCDDNKKIIK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1709F3B0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x1709F480u;
    static constexpr ::std::uintptr_t kRva_FOBELLNLIDL = 0x1709F5D0u;
    static constexpr int kSlot_FOBELLNLIDL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMKFCICPGNH_TypeDefinitionIndex = 65163u;
#pragma pack(push, 1)
class AMKFCICPGNH : public ::Il2CppObject {
public:
    ::CMLICLCEIOK* CEFLLELKFOP; // 0x10
    ::Il2CppDictionary<::DGMNKINFKFH, ::RPG::AvatarSystem::AvatarExEidolon*>* LFCDDNKKIIK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CMLICLCEIOK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1709F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CMLICLCEIOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMKFCICPGNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMLICLCEIOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMKFCICPGNH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::RPG::AvatarSystem::AvatarExEidolon* (*)(void*, ::DGMNKINFKFH*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x1709F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::RPG::AvatarSystem::AvatarExEidolon* ACMKLFOMPFC(::DGMNKINFKFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMKFCICPGNH_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarExEidolon* (*)(void*, ::DGMNKINFKFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMKFCICPGNH_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOBELLNLIDL = ::RPG::AvatarSystem::AvatarExEidolon* (*)(void*, ::DGMNKINFKFH*, const ::MethodInfo*);
    struct Hook_FOBELLNLIDL { static constexpr ::std::uintptr_t rva = 0x1709F5D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FOBELLNLIDL"; using Fn = Fn_FOBELLNLIDL; };
    ::RPG::AvatarSystem::AvatarExEidolon* FOBELLNLIDL(::DGMNKINFKFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMKFCICPGNH_FOBELLNLIDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarExEidolon* (*)(void*, ::DGMNKINFKFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMKFCICPGNH_FOBELLNLIDL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::AvatarExEidolon* CallVirtual_FOBELLNLIDL(::DGMNKINFKFH* a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::AvatarExEidolon*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMKFCICPGNH) == 0x20, "AMKFCICPGNH size mismatch");
static_assert(offsetof(AMKFCICPGNH, CEFLLELKFOP) == 0x10, "AMKFCICPGNH.CEFLLELKFOP offset mismatch");
static_assert(offsetof(AMKFCICPGNH, LFCDDNKKIIK) == 0x18, "AMKFCICPGNH.LFCDDNKKIIK offset mismatch");
UNITYSDK_DIAG_POP
