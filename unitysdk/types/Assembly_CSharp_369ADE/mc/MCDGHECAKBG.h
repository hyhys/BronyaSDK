#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"

#define MCDGHECAKBG_CTOR_OFFSET UNITYSDK_OFFSET(0xC89E970)
#define MCDGHECAKBG_GET_OWNERTYPE_OFFSET UNITYSDK_OFFSET(0xC89E910)
#define MCDGHECAKBG_SET_OWNERTYPE_OFFSET UNITYSDK_OFFSET(0xC89E920)
#define MCDGHECAKBG_GET_FATERINAVATARROW_OFFSET UNITYSDK_OFFSET(0xC89E930)
#define MCDGHECAKBG_SET_FATERINAVATARROW_OFFSET UNITYSDK_OFFSET(0xC89E940)
#define MCDGHECAKBG_GET_AVATARSOURCEROW_OFFSET UNITYSDK_OFFSET(0xC89E950)
#define MCDGHECAKBG_SET_AVATARSOURCEROW_OFFSET UNITYSDK_OFFSET(0xC89E960)

namespace offsets {
struct MCDGHECAKBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85921u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FateRinAvatarRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarSourceRow_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OwnerType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC89E970u;
    static constexpr ::std::uintptr_t kRva_get_OwnerType = 0xC89E910u;
    static constexpr ::std::uintptr_t kRva_set_OwnerType = 0xC89E920u;
    static constexpr ::std::uintptr_t kRva_get_FateRinAvatarRow = 0xC89E930u;
    static constexpr ::std::uintptr_t kRva_set_FateRinAvatarRow = 0xC89E940u;
    static constexpr ::std::uintptr_t kRva_get_AvatarSourceRow = 0xC89E950u;
    static constexpr ::std::uintptr_t kRva_set_AvatarSourceRow = 0xC89E960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCDGHECAKBG_TypeDefinitionIndex = 85921u;
#pragma pack(push, 1)
class MCDGHECAKBG : public ::Il2CppObject {
public:
    ::CEKGGHILKPC* m_FateRinAvatarRow_k_u_BackingField; // 0x10
    ::RPG::GameCore::AvatarSourceConfigRow* m_AvatarSourceRow_k_u_BackingField; // 0x18
    ::RPG::GameCore::FateRinHouguOwnerType m_OwnerType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC89E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDGHECAKBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDGHECAKBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerType = ::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerType { static constexpr ::std::uintptr_t rva = 0xC89E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerType"; using Fn = Fn_get_OwnerType; };
    ::RPG::GameCore::FateRinHouguOwnerType get_OwnerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDGHECAKBG_GET_OWNERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDGHECAKBG_GET_OWNERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerType = ::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_set_OwnerType { static constexpr ::std::uintptr_t rva = 0xC89E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerType"; using Fn = Fn_set_OwnerType; };
    ::System::Void set_OwnerType(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDGHECAKBG_SET_OWNERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDGHECAKBG_SET_OWNERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FateRinAvatarRow = ::CEKGGHILKPC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FateRinAvatarRow { static constexpr ::std::uintptr_t rva = 0xC89E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FateRinAvatarRow"; using Fn = Fn_get_FateRinAvatarRow; };
    ::CEKGGHILKPC* get_FateRinAvatarRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDGHECAKBG_GET_FATERINAVATARROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEKGGHILKPC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDGHECAKBG_GET_FATERINAVATARROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FateRinAvatarRow = ::System::Void (*)(void*, ::CEKGGHILKPC*, const ::MethodInfo*);
    struct Hook_set_FateRinAvatarRow { static constexpr ::std::uintptr_t rva = 0xC89E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FateRinAvatarRow"; using Fn = Fn_set_FateRinAvatarRow; };
    ::System::Void set_FateRinAvatarRow(::CEKGGHILKPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDGHECAKBG_SET_FATERINAVATARROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEKGGHILKPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDGHECAKBG_SET_FATERINAVATARROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarSourceRow = ::RPG::GameCore::AvatarSourceConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarSourceRow { static constexpr ::std::uintptr_t rva = 0xC89E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarSourceRow"; using Fn = Fn_get_AvatarSourceRow; };
    ::RPG::GameCore::AvatarSourceConfigRow* get_AvatarSourceRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDGHECAKBG_GET_AVATARSOURCEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSourceConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDGHECAKBG_GET_AVATARSOURCEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarSourceRow = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSourceConfigRow*, const ::MethodInfo*);
    struct Hook_set_AvatarSourceRow { static constexpr ::std::uintptr_t rva = 0xC89E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarSourceRow"; using Fn = Fn_set_AvatarSourceRow; };
    ::System::Void set_AvatarSourceRow(::RPG::GameCore::AvatarSourceConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCDGHECAKBG_SET_AVATARSOURCEROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSourceConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCDGHECAKBG_SET_AVATARSOURCEROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCDGHECAKBG) == 0x28, "MCDGHECAKBG size mismatch");
static_assert(offsetof(MCDGHECAKBG, m_FateRinAvatarRow_k_u_BackingField) == 0x10, "MCDGHECAKBG.m_FateRinAvatarRow_k_u_BackingField offset mismatch");
static_assert(offsetof(MCDGHECAKBG, m_AvatarSourceRow_k_u_BackingField) == 0x18, "MCDGHECAKBG.m_AvatarSourceRow_k_u_BackingField offset mismatch");
static_assert(offsetof(MCDGHECAKBG, m_OwnerType_k_u_BackingField) == 0x20, "MCDGHECAKBG.m_OwnerType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
