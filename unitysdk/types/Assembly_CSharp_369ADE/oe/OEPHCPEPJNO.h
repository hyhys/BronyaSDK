#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEPHCPEPJNO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF11AF0)
#define OEPHCPEPJNO_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCF11A90)
#define OEPHCPEPJNO_GET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0xCF11AA0)
#define OEPHCPEPJNO_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xCF11AB0)
#define OEPHCPEPJNO_GET_ENTITYCONFIG_OFFSET UNITYSDK_OFFSET(0xCF11AC0)
#define OEPHCPEPJNO_GET_REPLACEDUNITVIEW_OFFSET UNITYSDK_OFFSET(0xCF11AD0)
#define OEPHCPEPJNO_GET_UNITVIEW_OFFSET UNITYSDK_OFFSET(0xCF11AE0)
#define OEPHCPEPJNO_MCNBNBPKBFO_OFFSET UNITYSDK_OFFSET(0xCF11CE0)
#define OEPHCPEPJNO_FODJNGADFGK_OFFSET UNITYSDK_OFFSET(0xCF11D60)
#define OEPHCPEPJNO_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCF11E20)

namespace offsets {
struct OEPHCPEPJNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82775u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::size_t kField_m_UnitView_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ReplacedUnitView_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AssetName_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x30u;
    static constexpr ::std::size_t kField_m_EntityConfig_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Scale_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_GPMMJCPCHHE = 0x44u;
    static constexpr ::std::size_t kField_m_RuntimeID_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF11AF0u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeID = 0xCF11A90u;
    static constexpr ::std::uintptr_t kRva_get_AssetName = 0xCF11AA0u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0xCF11AB0u;
    static constexpr ::std::uintptr_t kRva_get_EntityConfig = 0xCF11AC0u;
    static constexpr ::std::uintptr_t kRva_get_ReplacedUnitView = 0xCF11AD0u;
    static constexpr ::std::uintptr_t kRva_get_UnitView = 0xCF11AE0u;
    static constexpr ::std::uintptr_t kRva_MCNBNBPKBFO = 0xCF11CE0u;
    static constexpr ::std::uintptr_t kRva_FODJNGADFGK = 0xCF11D60u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xCF11E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEPHCPEPJNO_TypeDefinitionIndex = 82775u;
#pragma pack(push, 1)
class OEPHCPEPJNO : public ::Il2CppObject {
public:
    ::APFLEBPPFBN* CFKHNPGEAJA; // 0x10
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* m_UnitView_k_u_BackingField; // 0x18
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* m_ReplacedUnitView_k_u_BackingField; // 0x20
    ::System::String* m_AssetName_k_u_BackingField; // 0x28
    ::AOPFJGOELGI* KAKEIDJDNHJ; // 0x30
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* m_EntityConfig_k_u_BackingField; // 0x38
    ::System::Single m_Scale_k_u_BackingField; // 0x40
    ::System::Boolean GPMMJCPCHHE; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Int32 m_RuntimeID_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APFLEBPPFBN*, ::AOPFJGOELGI*, ::System::Int32, ::System::String*, ::System::Single, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF11AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APFLEBPPFBN* a1, ::AOPFJGOELGI* a2, ::System::Int32 a3, ::System::String* a4, ::System::Single a5, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a6, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a7, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPHCPEPJNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APFLEBPPFBN*, ::AOPFJGOELGI*, ::System::Int32, ::System::String*, ::System::Single, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPHCPEPJNO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_get_RuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeID { static constexpr ::std::uintptr_t rva = 0xCF11A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeID"; using Fn = Fn_get_RuntimeID; };
    ::System::Int32 get_RuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPHCPEPJNO_GET_RUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPHCPEPJNO_GET_RUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetName { static constexpr ::std::uintptr_t rva = 0xCF11AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetName"; using Fn = Fn_get_AssetName; };
    ::System::String* get_AssetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPHCPEPJNO_GET_ASSETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPHCPEPJNO_GET_ASSETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Scale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0xCF11AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::System::Single get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPHCPEPJNO_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPHCPEPJNO_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntityConfig = ::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityConfig { static constexpr ::std::uintptr_t rva = 0xCF11AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityConfig"; using Fn = Fn_get_EntityConfig; };
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* get_EntityConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPHCPEPJNO_GET_ENTITYCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPHCPEPJNO_GET_ENTITYCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReplacedUnitView = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplacedUnitView { static constexpr ::std::uintptr_t rva = 0xCF11AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplacedUnitView"; using Fn = Fn_get_ReplacedUnitView; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* get_ReplacedUnitView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPHCPEPJNO_GET_REPLACEDUNITVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPHCPEPJNO_GET_REPLACEDUNITVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnitView = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitView { static constexpr ::std::uintptr_t rva = 0xCF11AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitView"; using Fn = Fn_get_UnitView; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* get_UnitView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPHCPEPJNO_GET_UNITVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPHCPEPJNO_GET_UNITVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCNBNBPKBFO = ::System::Boolean (*)(void*, ::APFLEBPPFBN*, ::AOPFJGOELGI*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MCNBNBPKBFO { static constexpr ::std::uintptr_t rva = 0xCF11CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCNBNBPKBFO"; using Fn = Fn_MCNBNBPKBFO; };
    ::System::Boolean MCNBNBPKBFO(::APFLEBPPFBN* a1, ::AOPFJGOELGI* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPHCPEPJNO_MCNBNBPKBFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::APFLEBPPFBN*, ::AOPFJGOELGI*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPHCPEPJNO_MCNBNBPKBFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FODJNGADFGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FODJNGADFGK { static constexpr ::std::uintptr_t rva = 0xCF11D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FODJNGADFGK"; using Fn = Fn_FODJNGADFGK; };
    ::System::Void FODJNGADFGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPHCPEPJNO_FODJNGADFGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPHCPEPJNO_FODJNGADFGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xCF11E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEPHCPEPJNO_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEPHCPEPJNO_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEPHCPEPJNO) == 0x50, "OEPHCPEPJNO size mismatch");
static_assert(offsetof(OEPHCPEPJNO, CFKHNPGEAJA) == 0x10, "OEPHCPEPJNO.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(OEPHCPEPJNO, m_UnitView_k_u_BackingField) == 0x18, "OEPHCPEPJNO.m_UnitView_k_u_BackingField offset mismatch");
static_assert(offsetof(OEPHCPEPJNO, m_ReplacedUnitView_k_u_BackingField) == 0x20, "OEPHCPEPJNO.m_ReplacedUnitView_k_u_BackingField offset mismatch");
static_assert(offsetof(OEPHCPEPJNO, m_AssetName_k_u_BackingField) == 0x28, "OEPHCPEPJNO.m_AssetName_k_u_BackingField offset mismatch");
static_assert(offsetof(OEPHCPEPJNO, KAKEIDJDNHJ) == 0x30, "OEPHCPEPJNO.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(OEPHCPEPJNO, m_EntityConfig_k_u_BackingField) == 0x38, "OEPHCPEPJNO.m_EntityConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(OEPHCPEPJNO, m_Scale_k_u_BackingField) == 0x40, "OEPHCPEPJNO.m_Scale_k_u_BackingField offset mismatch");
static_assert(offsetof(OEPHCPEPJNO, GPMMJCPCHHE) == 0x44, "OEPHCPEPJNO.GPMMJCPCHHE offset mismatch");
static_assert(offsetof(OEPHCPEPJNO, m_RuntimeID_k_u_BackingField) == 0x48, "OEPHCPEPJNO.m_RuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
