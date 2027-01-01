#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAPPLLICPIN.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NADDFHBPAGM.h"

#define MMLFLECBDOA_JPKADCJGGKE_CTOR_OFFSET UNITYSDK_OFFSET(0xCA28870)
#define MMLFLECBDOA_JPKADCJGGKE_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0xCA288C0)
#define MMLFLECBDOA_JPKADCJGGKE_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xCA288D0)
#define MMLFLECBDOA_JPKADCJGGKE_GET_STAR_OFFSET UNITYSDK_OFFSET(0xCA288E0)
#define MMLFLECBDOA_JPKADCJGGKE_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xCA288F0)
#define MMLFLECBDOA_JPKADCJGGKE_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0xCA28900)
#define MMLFLECBDOA_JPKADCJGGKE_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xCA28920)
#define MMLFLECBDOA_JPKADCJGGKE_GET_FALLBACKLANEINDEX_OFFSET UNITYSDK_OFFSET(0xCA28930)
#define MMLFLECBDOA_JPKADCJGGKE_GET_FALLBACKCELLINDEX_OFFSET UNITYSDK_OFFSET(0xCA28940)
#define MMLFLECBDOA_JPKADCJGGKE_HFBJHIIBNCN_OFFSET UNITYSDK_OFFSET(0xCA25BB0)

namespace offsets {
struct MMLFLECBDOA__JPKADCJGGKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82720u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Identity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Parameters_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DefinitionID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_FallbackCellIndex_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_FallbackLaneIndex_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ProductID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA28870u;
    static constexpr ::std::uintptr_t kRva_get_ProductID = 0xCA288C0u;
    static constexpr ::std::uintptr_t kRva_get_DefinitionID = 0xCA288D0u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xCA288E0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xCA288F0u;
    static constexpr ::std::uintptr_t kRva_get_Identity = 0xCA28900u;
    static constexpr ::std::uintptr_t kRva_get_Parameters = 0xCA28920u;
    static constexpr ::std::uintptr_t kRva_get_FallbackLaneIndex = 0xCA28930u;
    static constexpr ::std::uintptr_t kRva_get_FallbackCellIndex = 0xCA28940u;
    static constexpr ::std::uintptr_t kRva_HFBJHIIBNCN = 0xCA25BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMLFLECBDOA__JPKADCJGGKE_TypeDefinitionIndex = 82720u;
#pragma pack(push, 1)
class MMLFLECBDOA__JPKADCJGGKE : public ::Il2CppObject {
public:
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* m_Config_k_u_BackingField; // 0x10
    ::DAPPLLICPIN m_Identity_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Parameters_k_u_BackingField; // 0x30
    ::System::UInt32 m_DefinitionID_k_u_BackingField; // 0x38
    ::System::Int32 m_FallbackCellIndex_k_u_BackingField; // 0x3C
    ::System::Int32 m_FallbackLaneIndex_k_u_BackingField; // 0x40
    ::System::Int32 m_ProductID_k_u_BackingField; // 0x44
    ::System::UInt32 m_Star_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::DAPPLLICPIN, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA28870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a4, ::DAPPLLICPIN a5, ::Il2CppObject* a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLFLECBDOA_JPKADCJGGKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::DAPPLLICPIN, ::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLFLECBDOA_JPKADCJGGKE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_get_ProductID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductID { static constexpr ::std::uintptr_t rva = 0xCA288C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductID"; using Fn = Fn_get_ProductID; };
    ::System::Int32 get_ProductID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLFLECBDOA_JPKADCJGGKE_GET_PRODUCTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLFLECBDOA_JPKADCJGGKE_GET_PRODUCTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefinitionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefinitionID { static constexpr ::std::uintptr_t rva = 0xCA288D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefinitionID"; using Fn = Fn_get_DefinitionID; };
    ::System::UInt32 get_DefinitionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLFLECBDOA_JPKADCJGGKE_GET_DEFINITIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLFLECBDOA_JPKADCJGGKE_GET_DEFINITIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xCA288E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLFLECBDOA_JPKADCJGGKE_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLFLECBDOA_JPKADCJGGKE_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xCA288F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLFLECBDOA_JPKADCJGGKE_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLFLECBDOA_JPKADCJGGKE_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Identity = ::DAPPLLICPIN (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identity { static constexpr ::std::uintptr_t rva = 0xCA28900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identity"; using Fn = Fn_get_Identity; };
    ::DAPPLLICPIN get_Identity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLFLECBDOA_JPKADCJGGKE_GET_IDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DAPPLLICPIN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLFLECBDOA_JPKADCJGGKE_GET_IDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parameters = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parameters { static constexpr ::std::uintptr_t rva = 0xCA28920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parameters"; using Fn = Fn_get_Parameters; };
    ::Il2CppObject* get_Parameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLFLECBDOA_JPKADCJGGKE_GET_PARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLFLECBDOA_JPKADCJGGKE_GET_PARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FallbackLaneIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FallbackLaneIndex { static constexpr ::std::uintptr_t rva = 0xCA28930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FallbackLaneIndex"; using Fn = Fn_get_FallbackLaneIndex; };
    ::System::Int32 get_FallbackLaneIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLFLECBDOA_JPKADCJGGKE_GET_FALLBACKLANEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLFLECBDOA_JPKADCJGGKE_GET_FALLBACKLANEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FallbackCellIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FallbackCellIndex { static constexpr ::std::uintptr_t rva = 0xCA28940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FallbackCellIndex"; using Fn = Fn_get_FallbackCellIndex; };
    ::System::Int32 get_FallbackCellIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLFLECBDOA_JPKADCJGGKE_GET_FALLBACKCELLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLFLECBDOA_JPKADCJGGKE_GET_FALLBACKCELLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFBJHIIBNCN = ::NADDFHBPAGM (*)(void*, const ::MethodInfo*);
    struct Hook_HFBJHIIBNCN { static constexpr ::std::uintptr_t rva = 0xCA25BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFBJHIIBNCN"; using Fn = Fn_HFBJHIIBNCN; };
    ::NADDFHBPAGM HFBJHIIBNCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLFLECBDOA_JPKADCJGGKE_HFBJHIIBNCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NADDFHBPAGM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLFLECBDOA_JPKADCJGGKE_HFBJHIIBNCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMLFLECBDOA__JPKADCJGGKE) == 0x50, "MMLFLECBDOA__JPKADCJGGKE size mismatch");
static_assert(offsetof(MMLFLECBDOA__JPKADCJGGKE, m_Config_k_u_BackingField) == 0x10, "MMLFLECBDOA__JPKADCJGGKE.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(MMLFLECBDOA__JPKADCJGGKE, m_Identity_k_u_BackingField) == 0x18, "MMLFLECBDOA__JPKADCJGGKE.m_Identity_k_u_BackingField offset mismatch");
static_assert(offsetof(MMLFLECBDOA__JPKADCJGGKE, m_Parameters_k_u_BackingField) == 0x30, "MMLFLECBDOA__JPKADCJGGKE.m_Parameters_k_u_BackingField offset mismatch");
static_assert(offsetof(MMLFLECBDOA__JPKADCJGGKE, m_DefinitionID_k_u_BackingField) == 0x38, "MMLFLECBDOA__JPKADCJGGKE.m_DefinitionID_k_u_BackingField offset mismatch");
static_assert(offsetof(MMLFLECBDOA__JPKADCJGGKE, m_FallbackCellIndex_k_u_BackingField) == 0x3C, "MMLFLECBDOA__JPKADCJGGKE.m_FallbackCellIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(MMLFLECBDOA__JPKADCJGGKE, m_FallbackLaneIndex_k_u_BackingField) == 0x40, "MMLFLECBDOA__JPKADCJGGKE.m_FallbackLaneIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(MMLFLECBDOA__JPKADCJGGKE, m_ProductID_k_u_BackingField) == 0x44, "MMLFLECBDOA__JPKADCJGGKE.m_ProductID_k_u_BackingField offset mismatch");
static_assert(offsetof(MMLFLECBDOA__JPKADCJGGKE, m_Star_k_u_BackingField) == 0x48, "MMLFLECBDOA__JPKADCJGGKE.m_Star_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
