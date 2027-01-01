#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"

#define JKIHKIMHPED_CTOR_OFFSET UNITYSDK_OFFSET(0xC132790)
#define JKIHKIMHPED_GET_ATTACKTYPE_OFFSET UNITYSDK_OFFSET(0xC1327B0)
#define JKIHKIMHPED_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC1327C0)
#define JKIHKIMHPED_ABNMKAPKMGF_OFFSET UNITYSDK_OFFSET(0xC1327D0)
#define JKIHKIMHPED_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC132880)

namespace offsets {
struct JKIHKIMHPED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75007u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AttackType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC132790u;
    static constexpr ::std::uintptr_t kRva_get_AttackType = 0xC1327B0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xC1327C0u;
    static constexpr int kSlot_get_IconPath = 4;
    static constexpr ::std::uintptr_t kRva_ABNMKAPKMGF = 0xC1327D0u;
    static constexpr int kSlot_ABNMKAPKMGF = 5;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC132880u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKIHKIMHPED_TypeDefinitionIndex = 75007u;
#pragma pack(push, 1)
class JKIHKIMHPED : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::RPG::GameCore::AttackType m_AttackType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AttackType, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC132790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AttackType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKIHKIMHPED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKIHKIMHPED_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AttackType = ::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackType { static constexpr ::std::uintptr_t rva = 0xC1327B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackType"; using Fn = Fn_get_AttackType; };
    ::RPG::GameCore::AttackType get_AttackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKIHKIMHPED_GET_ATTACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKIHKIMHPED_GET_ATTACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xC1327C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKIHKIMHPED_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKIHKIMHPED_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ABNMKAPKMGF = ::System::Boolean (*)(void*, ::KILLLKIAIDO*, const ::MethodInfo*);
    struct Hook_ABNMKAPKMGF { static constexpr ::std::uintptr_t rva = 0xC1327D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ABNMKAPKMGF"; using Fn = Fn_ABNMKAPKMGF; };
    ::System::Boolean ABNMKAPKMGF(::KILLLKIAIDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKIHKIMHPED_ABNMKAPKMGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KILLLKIAIDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKIHKIMHPED_ABNMKAPKMGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ABNMKAPKMGF(::KILLLKIAIDO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC132880u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKIHKIMHPED_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKIHKIMHPED_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKIHKIMHPED) == 0x20, "JKIHKIMHPED size mismatch");
static_assert(offsetof(JKIHKIMHPED, m_IconPath_k_u_BackingField) == 0x10, "JKIHKIMHPED.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(JKIHKIMHPED, m_AttackType_k_u_BackingField) == 0x18, "JKIHKIMHPED.m_AttackType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
