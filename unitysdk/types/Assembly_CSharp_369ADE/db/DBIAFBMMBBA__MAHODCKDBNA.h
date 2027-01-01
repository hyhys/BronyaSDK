#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBIAFBMMBBA_MAHODCKDBNA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D7390)
#define DBIAFBMMBBA_MAHODCKDBNA_GET_TARGETFACTORY_OFFSET UNITYSDK_OFFSET(0xF5D7270)
#define DBIAFBMMBBA_MAHODCKDBNA_SET_TARGETFACTORY_OFFSET UNITYSDK_OFFSET(0xF5D7280)
#define DBIAFBMMBBA_MAHODCKDBNA_GET_RADARFACTORY_OFFSET UNITYSDK_OFFSET(0xF5D7290)
#define DBIAFBMMBBA_MAHODCKDBNA_SET_RADARFACTORY_OFFSET UNITYSDK_OFFSET(0xF5D72A0)
#define DBIAFBMMBBA_MAHODCKDBNA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF5D72B0)

namespace offsets {
struct DBIAFBMMBBA__MAHODCKDBNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84242u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RadarFactory_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TargetFactory_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D7390u;
    static constexpr ::std::uintptr_t kRva_get_TargetFactory = 0xF5D7270u;
    static constexpr ::std::uintptr_t kRva_set_TargetFactory = 0xF5D7280u;
    static constexpr ::std::uintptr_t kRva_get_RadarFactory = 0xF5D7290u;
    static constexpr ::std::uintptr_t kRva_set_RadarFactory = 0xF5D72A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF5D72B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBIAFBMMBBA__MAHODCKDBNA_TypeDefinitionIndex = 84242u;
#pragma pack(push, 1)
class DBIAFBMMBBA__MAHODCKDBNA : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel__Factory* m_RadarFactory_k_u_BackingField; // 0x10
    ::IOJNNBAILBC__MPNNNAHIOGD* m_TargetFactory_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_MAHODCKDBNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_MAHODCKDBNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetFactory = ::IOJNNBAILBC__MPNNNAHIOGD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetFactory { static constexpr ::std::uintptr_t rva = 0xF5D7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetFactory"; using Fn = Fn_get_TargetFactory; };
    ::IOJNNBAILBC__MPNNNAHIOGD* get_TargetFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_MAHODCKDBNA_GET_TARGETFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOJNNBAILBC__MPNNNAHIOGD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_MAHODCKDBNA_GET_TARGETFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetFactory = ::System::Void (*)(void*, ::IOJNNBAILBC__MPNNNAHIOGD*, const ::MethodInfo*);
    struct Hook_set_TargetFactory { static constexpr ::std::uintptr_t rva = 0xF5D7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetFactory"; using Fn = Fn_set_TargetFactory; };
    ::System::Void set_TargetFactory(::IOJNNBAILBC__MPNNNAHIOGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_MAHODCKDBNA_SET_TARGETFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOJNNBAILBC__MPNNNAHIOGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_MAHODCKDBNA_SET_TARGETFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RadarFactory = ::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel__Factory* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RadarFactory { static constexpr ::std::uintptr_t rva = 0xF5D7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RadarFactory"; using Fn = Fn_get_RadarFactory; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel__Factory* get_RadarFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_MAHODCKDBNA_GET_RADARFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel__Factory* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_MAHODCKDBNA_GET_RADARFACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RadarFactory = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel__Factory*, const ::MethodInfo*);
    struct Hook_set_RadarFactory { static constexpr ::std::uintptr_t rva = 0xF5D72A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RadarFactory"; using Fn = Fn_set_RadarFactory; };
    ::System::Void set_RadarFactory(::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel__Factory* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_MAHODCKDBNA_SET_RADARFACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel__Factory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_MAHODCKDBNA_SET_RADARFACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DBIAFBMMBBA* (*)(void*, ::FCNLPLHOACB*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF5D72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::DBIAFBMMBBA* BPLPBPMEODA(::FCNLPLHOACB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_MAHODCKDBNA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBIAFBMMBBA* (*)(void*, ::FCNLPLHOACB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_MAHODCKDBNA_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBIAFBMMBBA__MAHODCKDBNA) == 0x20, "DBIAFBMMBBA__MAHODCKDBNA size mismatch");
static_assert(offsetof(DBIAFBMMBBA__MAHODCKDBNA, m_RadarFactory_k_u_BackingField) == 0x10, "DBIAFBMMBBA__MAHODCKDBNA.m_RadarFactory_k_u_BackingField offset mismatch");
static_assert(offsetof(DBIAFBMMBBA__MAHODCKDBNA, m_TargetFactory_k_u_BackingField) == 0x18, "DBIAFBMMBBA__MAHODCKDBNA.m_TargetFactory_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
