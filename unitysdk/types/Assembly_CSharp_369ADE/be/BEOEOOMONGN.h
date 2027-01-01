#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEOEOOMONGN_CTOR_OFFSET UNITYSDK_OFFSET(0xBF05570)
#define BEOEOOMONGN_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF05620)
#define BEOEOOMONGN_GET_SKINIDS_OFFSET UNITYSDK_OFFSET(0xBF05580)
#define BEOEOOMONGN_GET_DRESSEDSKIN_OFFSET UNITYSDK_OFFSET(0xBF05610)

namespace offsets {
struct BEOEOOMONGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54207u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DressedSkin_k_u_BackingField = 0x10u;
    static constexpr ::std::uint32_t kStatic_KHBPHNJPCMM = 0x4E190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF05570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF05620u;
    static constexpr ::std::uintptr_t kRva_get_SkinIDs = 0xBF05580u;
    static constexpr int kSlot_get_SkinIDs = 4;
    static constexpr ::std::uintptr_t kRva_get_DressedSkin = 0xBF05610u;
    static constexpr int kSlot_get_DressedSkin = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEOEOOMONGN_TypeDefinitionIndex = 54207u;
#pragma pack(push, 1)
class BEOEOOMONGN : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::AvatarSkin* m_DressedSkin_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_KHBPHNJPCMM() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BEOEOOMONGN_TypeDefinitionIndex, 0x4E190u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarSkin*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF05570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::AvatarSkin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEOEOOMONGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarSkin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEOEOOMONGN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF05620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEOEOOMONGN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEOEOOMONGN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_SkinIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinIDs { static constexpr ::std::uintptr_t rva = 0xBF05580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SkinIDs"; using Fn = Fn_get_SkinIDs; };
    ::Il2CppObject* get_SkinIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEOEOOMONGN_GET_SKINIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEOEOOMONGN_GET_SKINIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SkinIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_DressedSkin = ::RPG::AvatarSystem::AvatarSkin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DressedSkin { static constexpr ::std::uintptr_t rva = 0xBF05610u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_DressedSkin"; using Fn = Fn_get_DressedSkin; };
    ::RPG::AvatarSystem::AvatarSkin* get_DressedSkin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEOEOOMONGN_GET_DRESSEDSKIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarSkin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEOEOOMONGN_GET_DRESSEDSKIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AvatarSystem::AvatarSkin* CallVirtual_get_DressedSkin() {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::AvatarSkin*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEOEOOMONGN) == 0x18, "BEOEOOMONGN size mismatch");
static_assert(offsetof(BEOEOOMONGN, m_DressedSkin_k_u_BackingField) == 0x10, "BEOEOOMONGN.m_DressedSkin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
