#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAFPKLOGJKA_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F67D0)
#define KAFPKLOGJKA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xC1F67E0)
#define KAFPKLOGJKA_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xC1F67F0)
#define KAFPKLOGJKA_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xC1F6800)
#define KAFPKLOGJKA_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xC1F6810)
#define KAFPKLOGJKA_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xC1F6820)
#define KAFPKLOGJKA_SET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xC1F6830)
#define KAFPKLOGJKA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC1F6840)

namespace offsets {
struct KAFPKLOGJKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86009u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Weight_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F67D0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xC1F67E0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xC1F67F0u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xC1F6800u;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0xC1F6810u;
    static constexpr ::std::uintptr_t kRva_get_Weight = 0xC1F6820u;
    static constexpr ::std::uintptr_t kRva_set_Weight = 0xC1F6830u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC1F6840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAFPKLOGJKA_TypeDefinitionIndex = 86009u;
#pragma pack(push, 1)
class KAFPKLOGJKA : public ::Il2CppObject {
public:
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x10
    ::System::UInt32 m_Weight_k_u_BackingField; // 0x14
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFPKLOGJKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFPKLOGJKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xC1F67E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFPKLOGJKA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFPKLOGJKA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xC1F67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFPKLOGJKA_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFPKLOGJKA_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xC1F6800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFPKLOGJKA_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFPKLOGJKA_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0xC1F6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFPKLOGJKA_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFPKLOGJKA_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Weight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Weight { static constexpr ::std::uintptr_t rva = 0xC1F6820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Weight"; using Fn = Fn_get_Weight; };
    ::System::UInt32 get_Weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFPKLOGJKA_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFPKLOGJKA_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Weight = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Weight { static constexpr ::std::uintptr_t rva = 0xC1F6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Weight"; using Fn = Fn_set_Weight; };
    ::System::Void set_Weight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFPKLOGJKA_SET_WEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFPKLOGJKA_SET_WEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KAFPKLOGJKA* (*)(::CJPDKEFCJNI*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC1F6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KAFPKLOGJKA* BPLPBPMEODA(::CJPDKEFCJNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFPKLOGJKA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAFPKLOGJKA* (*)(::CJPDKEFCJNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFPKLOGJKA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAFPKLOGJKA) == 0x20, "KAFPKLOGJKA size mismatch");
static_assert(offsetof(KAFPKLOGJKA, m_SkillID_k_u_BackingField) == 0x10, "KAFPKLOGJKA.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(KAFPKLOGJKA, m_Weight_k_u_BackingField) == 0x14, "KAFPKLOGJKA.m_Weight_k_u_BackingField offset mismatch");
static_assert(offsetof(KAFPKLOGJKA, m_AvatarID_k_u_BackingField) == 0x18, "KAFPKLOGJKA.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
