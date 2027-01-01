#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KEHEOOAKMBP_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F17E0)
#define KEHEOOAKMBP_GET_FACTORY_OFFSET UNITYSDK_OFFSET(0xC2F16B0)
#define KEHEOOAKMBP_SET_FACTORY_OFFSET UNITYSDK_OFFSET(0xC2F16C0)
#define KEHEOOAKMBP_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC2F16D0)

namespace offsets {
struct KEHEOOAKMBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65351u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Factory_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_HPHMLKJONAM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F17E0u;
    static constexpr ::std::uintptr_t kRva_get_Factory = 0xC2F16B0u;
    static constexpr ::std::uintptr_t kRva_set_Factory = 0xC2F16C0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC2F16D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEHEOOAKMBP_TypeDefinitionIndex = 65351u;
#pragma pack(push, 1)
class KEHEOOAKMBP : public ::Il2CppObject {
public:
    ::NOBCAKJMGPH* m_Factory_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::LMNEKOLMGEM, ::RPG::AvatarSystem::AvatarPath*>* HPHMLKJONAM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F17E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHEOOAKMBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHEOOAKMBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Factory = ::NOBCAKJMGPH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Factory { static constexpr ::std::uintptr_t rva = 0xC2F16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Factory"; using Fn = Fn_get_Factory; };
    ::NOBCAKJMGPH* get_Factory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHEOOAKMBP_GET_FACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NOBCAKJMGPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHEOOAKMBP_GET_FACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Factory = ::System::Void (*)(void*, ::NOBCAKJMGPH*, const ::MethodInfo*);
    struct Hook_set_Factory { static constexpr ::std::uintptr_t rva = 0xC2F16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Factory"; using Fn = Fn_set_Factory; };
    ::System::Void set_Factory(::NOBCAKJMGPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHEOOAKMBP_SET_FACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NOBCAKJMGPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHEOOAKMBP_SET_FACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::RPG::AvatarSystem::AvatarPath* (*)(void*, ::LMNEKOLMGEM*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC2F16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::RPG::AvatarSystem::AvatarPath* ACMKLFOMPFC(::LMNEKOLMGEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEHEOOAKMBP_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(void*, ::LMNEKOLMGEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEHEOOAKMBP_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEHEOOAKMBP) == 0x20, "KEHEOOAKMBP size mismatch");
static_assert(offsetof(KEHEOOAKMBP, m_Factory_k_u_BackingField) == 0x10, "KEHEOOAKMBP.m_Factory_k_u_BackingField offset mismatch");
static_assert(offsetof(KEHEOOAKMBP, HPHMLKJONAM) == 0x18, "KEHEOOAKMBP.HPHMLKJONAM offset mismatch");
UNITYSDK_DIAG_POP
