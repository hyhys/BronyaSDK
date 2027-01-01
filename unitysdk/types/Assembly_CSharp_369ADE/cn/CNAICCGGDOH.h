#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNAICCGGDOH_CTOR_OFFSET UNITYSDK_OFFSET(0xEFE94E0)
#define CNAICCGGDOH_MMFIOKJJMJO_OFFSET UNITYSDK_OFFSET(0xEFE8EE0)
#define CNAICCGGDOH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEFE9450)
#define CNAICCGGDOH_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEFE94F0)
#define CNAICCGGDOH_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEFE9500)
#define CNAICCGGDOH_GET_AVATARLEVEL_OFFSET UNITYSDK_OFFSET(0xEFE9510)
#define CNAICCGGDOH_SET_AVATARLEVEL_OFFSET UNITYSDK_OFFSET(0xEFE9520)

namespace offsets {
struct CNAICCGGDOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69893u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarLevel_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarId_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFE94E0u;
    static constexpr ::std::uintptr_t kRva_MMFIOKJJMJO = 0xEFE8EE0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xEFE9450u;
    static constexpr ::std::uintptr_t kRva_get_AvatarId = 0xEFE94F0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarId = 0xEFE9500u;
    static constexpr ::std::uintptr_t kRva_get_AvatarLevel = 0xEFE9510u;
    static constexpr ::std::uintptr_t kRva_set_AvatarLevel = 0xEFE9520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNAICCGGDOH_TypeDefinitionIndex = 69893u;
#pragma pack(push, 1)
class CNAICCGGDOH : public ::Il2CppObject {
public:
    ::System::UInt32 m_AvatarLevel_k_u_BackingField; // 0x10
    ::System::UInt32 m_AvatarId_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFE94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNAICCGGDOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNAICCGGDOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMFIOKJJMJO = ::Il2CppList<::CNAICCGGDOH*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MMFIOKJJMJO { static constexpr ::std::uintptr_t rva = 0xEFE8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFIOKJJMJO"; using Fn = Fn_MMFIOKJJMJO; };
    static ::Il2CppList<::CNAICCGGDOH*>* MMFIOKJJMJO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNAICCGGDOH_MMFIOKJJMJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CNAICCGGDOH*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNAICCGGDOH_MMFIOKJJMJO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CNAICCGGDOH* (*)(::GOFFDNPBHIK*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xEFE9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CNAICCGGDOH* BPLPBPMEODA(::GOFFDNPBHIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNAICCGGDOH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CNAICCGGDOH* (*)(::GOFFDNPBHIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNAICCGGDOH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AvatarId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarId { static constexpr ::std::uintptr_t rva = 0xEFE94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarId"; using Fn = Fn_get_AvatarId; };
    ::System::UInt32 get_AvatarId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNAICCGGDOH_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNAICCGGDOH_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarId { static constexpr ::std::uintptr_t rva = 0xEFE9500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarId"; using Fn = Fn_set_AvatarId; };
    ::System::Void set_AvatarId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNAICCGGDOH_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNAICCGGDOH_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarLevel { static constexpr ::std::uintptr_t rva = 0xEFE9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarLevel"; using Fn = Fn_get_AvatarLevel; };
    ::System::UInt32 get_AvatarLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNAICCGGDOH_GET_AVATARLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNAICCGGDOH_GET_AVATARLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarLevel { static constexpr ::std::uintptr_t rva = 0xEFE9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarLevel"; using Fn = Fn_set_AvatarLevel; };
    ::System::Void set_AvatarLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNAICCGGDOH_SET_AVATARLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNAICCGGDOH_SET_AVATARLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNAICCGGDOH) == 0x18, "CNAICCGGDOH size mismatch");
static_assert(offsetof(CNAICCGGDOH, m_AvatarLevel_k_u_BackingField) == 0x10, "CNAICCGGDOH.m_AvatarLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(CNAICCGGDOH, m_AvatarId_k_u_BackingField) == 0x14, "CNAICCGGDOH.m_AvatarId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
