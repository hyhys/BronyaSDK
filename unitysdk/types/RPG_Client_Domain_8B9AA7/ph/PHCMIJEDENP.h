#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHCMIJEDENP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E532020)
#define PHCMIJEDENP_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0x1E5423D0)
#define PHCMIJEDENP_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1E5423E0)
#define PHCMIJEDENP_GET_TALENTPOINTS_OFFSET UNITYSDK_OFFSET(0x1E5423F0)
#define PHCMIJEDENP_MJDEIPBNMOB_OFFSET UNITYSDK_OFFSET(0x1E537240)
#define PHCMIJEDENP_KEAENOMHGIA_OFFSET UNITYSDK_OFFSET(0x1E535540)

namespace offsets {
struct PHCMIJEDENP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43495u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TalentPoints_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_KGJMIFOJIAF = 0x20u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E532020u;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0x1E5423D0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x1E5423E0u;
    static constexpr ::std::uintptr_t kRva_get_TalentPoints = 0x1E5423F0u;
    static constexpr ::std::uintptr_t kRva_MJDEIPBNMOB = 0x1E537240u;
    static constexpr ::std::uintptr_t kRva_KEAENOMHGIA = 0x1E535540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHCMIJEDENP_TypeDefinitionIndex = 43495u;
#pragma pack(push, 1)
class PHCMIJEDENP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass13_0 = ::PHCMIJEDENP__u_u_c_u_DisplayClass13_0;
    ::KNHCNPDALBB* m_Config_k_u_BackingField; // 0x10
    ::Il2CppObject* m_TalentPoints_k_u_BackingField; // 0x18
    ::CBCJHEDMHOK* KGJMIFOJIAF; // 0x20
    ::System::UInt32 m_Identifier_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::KNHCNPDALBB*, ::Il2CppObject*, ::CBCJHEDMHOK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E532020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::KNHCNPDALBB* a2, ::Il2CppObject* a3, ::CBCJHEDMHOK* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCMIJEDENP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::KNHCNPDALBB*, ::Il2CppObject*, ::CBCJHEDMHOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCMIJEDENP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Identifier = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0x1E5423D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::System::UInt32 get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCMIJEDENP_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCMIJEDENP_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::KNHCNPDALBB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x1E5423E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::KNHCNPDALBB* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCMIJEDENP_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNHCNPDALBB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCMIJEDENP_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalentPoints = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentPoints { static constexpr ::std::uintptr_t rva = 0x1E5423F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentPoints"; using Fn = Fn_get_TalentPoints; };
    ::Il2CppObject* get_TalentPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCMIJEDENP_GET_TALENTPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCMIJEDENP_GET_TALENTPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJDEIPBNMOB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MJDEIPBNMOB { static constexpr ::std::uintptr_t rva = 0x1E537240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJDEIPBNMOB"; using Fn = Fn_MJDEIPBNMOB; };
    ::System::Boolean MJDEIPBNMOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCMIJEDENP_MJDEIPBNMOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCMIJEDENP_MJDEIPBNMOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEAENOMHGIA = ::GMDIBFIGIEG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KEAENOMHGIA { static constexpr ::std::uintptr_t rva = 0x1E535540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEAENOMHGIA"; using Fn = Fn_KEAENOMHGIA; };
    ::GMDIBFIGIEG* KEAENOMHGIA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCMIJEDENP_KEAENOMHGIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GMDIBFIGIEG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCMIJEDENP_KEAENOMHGIA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHCMIJEDENP) == 0x30, "PHCMIJEDENP size mismatch");
static_assert(offsetof(PHCMIJEDENP, m_Config_k_u_BackingField) == 0x10, "PHCMIJEDENP.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(PHCMIJEDENP, m_TalentPoints_k_u_BackingField) == 0x18, "PHCMIJEDENP.m_TalentPoints_k_u_BackingField offset mismatch");
static_assert(offsetof(PHCMIJEDENP, KGJMIFOJIAF) == 0x20, "PHCMIJEDENP.KGJMIFOJIAF offset mismatch");
static_assert(offsetof(PHCMIJEDENP, m_Identifier_k_u_BackingField) == 0x28, "PHCMIJEDENP.m_Identifier_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
