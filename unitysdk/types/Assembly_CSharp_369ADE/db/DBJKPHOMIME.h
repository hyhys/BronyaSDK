#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DBJKPHOMIME_CTOR_OFFSET UNITYSDK_OFFSET(0xF841EE0)
#define DBJKPHOMIME_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xF841E10)
#define DBJKPHOMIME_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xF841E20)
#define DBJKPHOMIME_GET_PREFDESC_OFFSET UNITYSDK_OFFSET(0xF841E30)
#define DBJKPHOMIME_SET_PREFDESC_OFFSET UNITYSDK_OFFSET(0xF841E40)
#define DBJKPHOMIME_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF841E50)

namespace offsets {
struct DBJKPHOMIME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84867u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PrefDesc_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF841EE0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xF841E10u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xF841E20u;
    static constexpr ::std::uintptr_t kRva_get_PrefDesc = 0xF841E30u;
    static constexpr ::std::uintptr_t kRva_set_PrefDesc = 0xF841E40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF841E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBJKPHOMIME_TypeDefinitionIndex = 84867u;
#pragma pack(push, 1)
class DBJKPHOMIME : public ::Il2CppObject {
public:
    ::BCFAKEGJPKN* m_Config_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_PrefDesc_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BCFAKEGJPKN*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF841EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BCFAKEGJPKN* a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJKPHOMIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCFAKEGJPKN*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJKPHOMIME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Config = ::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xF841E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::BCFAKEGJPKN* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJKPHOMIME_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCFAKEGJPKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJKPHOMIME_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::BCFAKEGJPKN*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xF841E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::BCFAKEGJPKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJKPHOMIME_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCFAKEGJPKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJKPHOMIME_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrefDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefDesc { static constexpr ::std::uintptr_t rva = 0xF841E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefDesc"; using Fn = Fn_get_PrefDesc; };
    ::RPG::Client::TextID get_PrefDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJKPHOMIME_GET_PREFDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJKPHOMIME_GET_PREFDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrefDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PrefDesc { static constexpr ::std::uintptr_t rva = 0xF841E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrefDesc"; using Fn = Fn_set_PrefDesc; };
    ::System::Void set_PrefDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJKPHOMIME_SET_PREFDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJKPHOMIME_SET_PREFDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DBJKPHOMIME* (*)(::BCFAKEGJPKN*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF841E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DBJKPHOMIME* BPLPBPMEODA(::BCFAKEGJPKN* a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBJKPHOMIME_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBJKPHOMIME* (*)(::BCFAKEGJPKN*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBJKPHOMIME_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBJKPHOMIME) == 0x28, "DBJKPHOMIME size mismatch");
static_assert(offsetof(DBJKPHOMIME, m_Config_k_u_BackingField) == 0x10, "DBJKPHOMIME.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(DBJKPHOMIME, m_PrefDesc_k_u_BackingField) == 0x18, "DBJKPHOMIME.m_PrefDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
