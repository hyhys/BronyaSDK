#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFFOAHKGEGD_CTOR_OFFSET UNITYSDK_OFFSET(0xC9296D0)
#define MFFOAHKGEGD_GET_ICON_OFFSET UNITYSDK_OFFSET(0xC9296B0)
#define MFFOAHKGEGD_GET_LACKEQUIP_OFFSET UNITYSDK_OFFSET(0xC9296C0)
#define MFFOAHKGEGD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC929740)

namespace offsets {
struct MFFOAHKGEGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86876u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Icon_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LackEquip_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9296D0u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0xC9296B0u;
    static constexpr ::std::uintptr_t kRva_get_LackEquip = 0xC9296C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC929740u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFFOAHKGEGD_TypeDefinitionIndex = 86876u;
#pragma pack(push, 1)
class MFFOAHKGEGD : public ::Il2CppObject {
public:
    ::IJEFCGNGHBD* m_Icon_k_u_BackingField; // 0x10
    ::DPOAHFJILKN* m_LackEquip_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9296D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFOAHKGEGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFOAHKGEGD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Icon = ::IJEFCGNGHBD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0xC9296B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::IJEFCGNGHBD* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFOAHKGEGD_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJEFCGNGHBD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFOAHKGEGD_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LackEquip = ::DPOAHFJILKN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LackEquip { static constexpr ::std::uintptr_t rva = 0xC9296C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LackEquip"; using Fn = Fn_get_LackEquip; };
    ::DPOAHFJILKN* get_LackEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFOAHKGEGD_GET_LACKEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DPOAHFJILKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFOAHKGEGD_GET_LACKEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC929740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFOAHKGEGD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFOAHKGEGD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFFOAHKGEGD) == 0x20, "MFFOAHKGEGD size mismatch");
static_assert(offsetof(MFFOAHKGEGD, m_Icon_k_u_BackingField) == 0x10, "MFFOAHKGEGD.m_Icon_k_u_BackingField offset mismatch");
static_assert(offsetof(MFFOAHKGEGD, m_LackEquip_k_u_BackingField) == 0x18, "MFFOAHKGEGD.m_LackEquip_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
