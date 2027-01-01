#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENJKEDGCLJF_CTOR_OFFSET UNITYSDK_OFFSET(0x16F886D0)
#define ENJKEDGCLJF_ONBGNODKNPE_OFFSET UNITYSDK_OFFSET(0x16F886E0)
#define ENJKEDGCLJF_LLAPJFDEGNI_OFFSET UNITYSDK_OFFSET(0x16F887A0)
#define ENJKEDGCLJF_KAJCGACCDIG_OFFSET UNITYSDK_OFFSET(0x16F88820)
#define ENJKEDGCLJF_DGNILAMPKFC_OFFSET UNITYSDK_OFFSET(0x16F88880)
#define ENJKEDGCLJF_HKLIPCELMBG_OFFSET UNITYSDK_OFFSET(0x16F88900)
#define ENJKEDGCLJF_GET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET UNITYSDK_OFFSET(0x16F88980)
#define ENJKEDGCLJF_SET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET UNITYSDK_OFFSET(0x16F88990)

namespace offsets {
struct ENJKEDGCLJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64477u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerReturnTrialAvatarInfoProvider_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F886D0u;
    static constexpr ::std::uintptr_t kRva_ONBGNODKNPE = 0x16F886E0u;
    static constexpr ::std::uintptr_t kRva_LLAPJFDEGNI = 0x16F887A0u;
    static constexpr ::std::uintptr_t kRva_KAJCGACCDIG = 0x16F88820u;
    static constexpr ::std::uintptr_t kRva_DGNILAMPKFC = 0x16F88880u;
    static constexpr ::std::uintptr_t kRva_HKLIPCELMBG = 0x16F88900u;
    static constexpr ::std::uintptr_t kRva_get_PlayerReturnTrialAvatarInfoProvider = 0x16F88980u;
    static constexpr ::std::uintptr_t kRva_set_PlayerReturnTrialAvatarInfoProvider = 0x16F88990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENJKEDGCLJF_TypeDefinitionIndex = 64477u;
#pragma pack(push, 1)
class ENJKEDGCLJF : public ::Il2CppObject {
public:
    ::MGODMMLBALG* m_PlayerReturnTrialAvatarInfoProvider_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F886D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJKEDGCLJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJKEDGCLJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONBGNODKNPE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ONBGNODKNPE { static constexpr ::std::uintptr_t rva = 0x16F886E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONBGNODKNPE"; using Fn = Fn_ONBGNODKNPE; };
    ::System::Boolean ONBGNODKNPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJKEDGCLJF_ONBGNODKNPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJKEDGCLJF_ONBGNODKNPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLAPJFDEGNI = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LLAPJFDEGNI { static constexpr ::std::uintptr_t rva = 0x16F887A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLAPJFDEGNI"; using Fn = Fn_LLAPJFDEGNI; };
    ::RPG::AvatarSystem::IAvatar* LLAPJFDEGNI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJKEDGCLJF_LLAPJFDEGNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJKEDGCLJF_LLAPJFDEGNI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAJCGACCDIG = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KAJCGACCDIG { static constexpr ::std::uintptr_t rva = 0x16F88820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAJCGACCDIG"; using Fn = Fn_KAJCGACCDIG; };
    ::System::Boolean KAJCGACCDIG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJKEDGCLJF_KAJCGACCDIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJKEDGCLJF_KAJCGACCDIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGNILAMPKFC = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DGNILAMPKFC { static constexpr ::std::uintptr_t rva = 0x16F88880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGNILAMPKFC"; using Fn = Fn_DGNILAMPKFC; };
    ::System::Boolean DGNILAMPKFC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJKEDGCLJF_DGNILAMPKFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJKEDGCLJF_DGNILAMPKFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKLIPCELMBG = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_HKLIPCELMBG { static constexpr ::std::uintptr_t rva = 0x16F88900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKLIPCELMBG"; using Fn = Fn_HKLIPCELMBG; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* HKLIPCELMBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJKEDGCLJF_HKLIPCELMBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJKEDGCLJF_HKLIPCELMBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerReturnTrialAvatarInfoProvider = ::MGODMMLBALG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerReturnTrialAvatarInfoProvider { static constexpr ::std::uintptr_t rva = 0x16F88980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerReturnTrialAvatarInfoProvider"; using Fn = Fn_get_PlayerReturnTrialAvatarInfoProvider; };
    ::MGODMMLBALG* get_PlayerReturnTrialAvatarInfoProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJKEDGCLJF_GET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MGODMMLBALG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJKEDGCLJF_GET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerReturnTrialAvatarInfoProvider = ::System::Void (*)(void*, ::MGODMMLBALG*, const ::MethodInfo*);
    struct Hook_set_PlayerReturnTrialAvatarInfoProvider { static constexpr ::std::uintptr_t rva = 0x16F88990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerReturnTrialAvatarInfoProvider"; using Fn = Fn_set_PlayerReturnTrialAvatarInfoProvider; };
    ::System::Void set_PlayerReturnTrialAvatarInfoProvider(::MGODMMLBALG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENJKEDGCLJF_SET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGODMMLBALG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENJKEDGCLJF_SET_PLAYERRETURNTRIALAVATARINFOPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENJKEDGCLJF) == 0x18, "ENJKEDGCLJF size mismatch");
static_assert(offsetof(ENJKEDGCLJF, m_PlayerReturnTrialAvatarInfoProvider_k_u_BackingField) == 0x10, "ENJKEDGCLJF.m_PlayerReturnTrialAvatarInfoProvider_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
