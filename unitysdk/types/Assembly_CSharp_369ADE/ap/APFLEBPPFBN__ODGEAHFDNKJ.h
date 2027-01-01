#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APFLEBPPFBN_ODGEAHFDNKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x307CDF0)
#define APFLEBPPFBN_ODGEAHFDNKJ_GET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0x1D30)
#define APFLEBPPFBN_ODGEAHFDNKJ_GET_UNITVIEW_OFFSET UNITYSDK_OFFSET(0x1D40)
#define APFLEBPPFBN_ODGEAHFDNKJ_GET_ISDESTROYING_OFFSET UNITYSDK_OFFSET(0xF44E0)
#define APFLEBPPFBN_ODGEAHFDNKJ_PNBNMHKAOAK_OFFSET UNITYSDK_OFFSET(0x307CE00)

namespace offsets {
struct APFLEBPPFBN__ODGEAHFDNKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82773u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AssetName_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_UnitView_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_IsDestroying_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x307CDF0u;
    static constexpr ::std::uintptr_t kRva_get_AssetName = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_UnitView = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_IsDestroying = 0xF44E0u;
    static constexpr ::std::uintptr_t kRva_PNBNMHKAOAK = 0x307CE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APFLEBPPFBN__ODGEAHFDNKJ_TypeDefinitionIndex = 82773u;
#pragma pack(push, 1)
struct APFLEBPPFBN__ODGEAHFDNKJ {
    ::System::String* m_AssetName_k_u_BackingField; // 0x0
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* m_UnitView_k_u_BackingField; // 0x8
    ::System::Boolean m_IsDestroying_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x307CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFLEBPPFBN_ODGEAHFDNKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFLEBPPFBN_ODGEAHFDNKJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_AssetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetName { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetName"; using Fn = Fn_get_AssetName; };
    ::System::String* get_AssetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFLEBPPFBN_ODGEAHFDNKJ_GET_ASSETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFLEBPPFBN_ODGEAHFDNKJ_GET_ASSETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnitView = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitView { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitView"; using Fn = Fn_get_UnitView; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* get_UnitView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFLEBPPFBN_ODGEAHFDNKJ_GET_UNITVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingUnitView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFLEBPPFBN_ODGEAHFDNKJ_GET_UNITVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDestroying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDestroying { static constexpr ::std::uintptr_t rva = 0xF44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDestroying"; using Fn = Fn_get_IsDestroying; };
    ::System::Boolean get_IsDestroying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFLEBPPFBN_ODGEAHFDNKJ_GET_ISDESTROYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFLEBPPFBN_ODGEAHFDNKJ_GET_ISDESTROYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNBNMHKAOAK = ::APFLEBPPFBN__ODGEAHFDNKJ (*)(void*, const ::MethodInfo*);
    struct Hook_PNBNMHKAOAK { static constexpr ::std::uintptr_t rva = 0x307CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNBNMHKAOAK"; using Fn = Fn_PNBNMHKAOAK; };
    ::APFLEBPPFBN__ODGEAHFDNKJ PNBNMHKAOAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APFLEBPPFBN_ODGEAHFDNKJ_PNBNMHKAOAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::APFLEBPPFBN__ODGEAHFDNKJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APFLEBPPFBN_ODGEAHFDNKJ_PNBNMHKAOAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APFLEBPPFBN__ODGEAHFDNKJ) == 0x18, "APFLEBPPFBN__ODGEAHFDNKJ size mismatch");
static_assert(offsetof(APFLEBPPFBN__ODGEAHFDNKJ, m_AssetName_k_u_BackingField) == 0x0, "APFLEBPPFBN__ODGEAHFDNKJ.m_AssetName_k_u_BackingField offset mismatch");
static_assert(offsetof(APFLEBPPFBN__ODGEAHFDNKJ, m_UnitView_k_u_BackingField) == 0x8, "APFLEBPPFBN__ODGEAHFDNKJ.m_UnitView_k_u_BackingField offset mismatch");
static_assert(offsetof(APFLEBPPFBN__ODGEAHFDNKJ, m_IsDestroying_k_u_BackingField) == 0x10, "APFLEBPPFBN__ODGEAHFDNKJ.m_IsDestroying_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
