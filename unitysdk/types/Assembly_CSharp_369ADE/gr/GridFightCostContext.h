#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xE42AFE0)
#define RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0xE42B480)
#define RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_GET_COST_OFFSET UNITYSDK_OFFSET(0xE42AF60)
#define RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_SET_COST_OFFSET UNITYSDK_OFFSET(0xE42AF70)
#define RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE42AF80)
#define RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE42AF90)
#define RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_GET_ISENOUGH_OFFSET UNITYSDK_OFFSET(0xE42AFA0)
#define RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_SET_ISENOUGH_OFFSET UNITYSDK_OFFSET(0xE42AFB0)
#define RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_GET_NOTENOUGHTEXTID_OFFSET UNITYSDK_OFFSET(0xE42AFC0)
#define RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_SET_NOTENOUGHTEXTID_OFFSET UNITYSDK_OFFSET(0xE42AFD0)
#define RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_FORGOLD_OFFSET UNITYSDK_OFFSET(0xE42B000)
#define RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_FORHP_OFFSET UNITYSDK_OFFSET(0xE42B200)

namespace RPG::Client {
namespace offsets {
struct GridFightCostContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67598u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Cost_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsEnough_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_NotEnoughTextID_k_u_BackingField = 0x20u;
    static constexpr ::std::uint32_t kStatic_m_GoldNotEnoughTextID = 0x15F10u;
    static constexpr ::std::uint32_t kStatic_m_HPNotEnoughTextID = 0x15F20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE42AFE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE42B480u;
    static constexpr ::std::uintptr_t kRva_get_Cost = 0xE42AF60u;
    static constexpr ::std::uintptr_t kRva_set_Cost = 0xE42AF70u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE42AF80u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xE42AF90u;
    static constexpr ::std::uintptr_t kRva_get_IsEnough = 0xE42AFA0u;
    static constexpr ::std::uintptr_t kRva_set_IsEnough = 0xE42AFB0u;
    static constexpr ::std::uintptr_t kRva_get_NotEnoughTextID = 0xE42AFC0u;
    static constexpr ::std::uintptr_t kRva_set_NotEnoughTextID = 0xE42AFD0u;
    static constexpr ::std::uintptr_t kRva_ForGold = 0xE42B000u;
    static constexpr ::std::uintptr_t kRva_ForHP = 0xE42B200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightCostContext_TypeDefinitionIndex = 67598u;
#pragma pack(push, 1)
class GridFightCostContext : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::System::UInt32 m_Cost_k_u_BackingField; // 0x18
    ::System::Boolean m_IsEnough_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::Client::TextID m_NotEnoughTextID_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_GoldNotEnoughTextID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightCostContext_TypeDefinitionIndex, 0x15F10u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_HPNotEnoughTextID() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightCostContext_TypeDefinitionIndex, 0x15F20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::Boolean, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE42AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::String* a2, ::System::Boolean a3, ::RPG::Client::TextID a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, ::System::Boolean, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE42B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Cost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cost { static constexpr ::std::uintptr_t rva = 0xE42AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cost"; using Fn = Fn_get_Cost; };
    ::System::UInt32 get_Cost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_GET_COST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_GET_COST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Cost { static constexpr ::std::uintptr_t rva = 0xE42AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cost"; using Fn = Fn_set_Cost; };
    ::System::Void set_Cost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_SET_COST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_SET_COST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE42AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xE42AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnough = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnough { static constexpr ::std::uintptr_t rva = 0xE42AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnough"; using Fn = Fn_get_IsEnough; };
    ::System::Boolean get_IsEnough(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_GET_ISENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_GET_ISENOUGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEnough = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnough { static constexpr ::std::uintptr_t rva = 0xE42AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnough"; using Fn = Fn_set_IsEnough; };
    ::System::Void set_IsEnough(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_SET_ISENOUGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_SET_ISENOUGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NotEnoughTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NotEnoughTextID { static constexpr ::std::uintptr_t rva = 0xE42AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NotEnoughTextID"; using Fn = Fn_get_NotEnoughTextID; };
    ::RPG::Client::TextID get_NotEnoughTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_GET_NOTENOUGHTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_GET_NOTENOUGHTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NotEnoughTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_NotEnoughTextID { static constexpr ::std::uintptr_t rva = 0xE42AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NotEnoughTextID"; using Fn = Fn_set_NotEnoughTextID; };
    ::System::Void set_NotEnoughTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_SET_NOTENOUGHTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_SET_NOTENOUGHTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForGold = ::RPG::Client::GridFightCostContext* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ForGold { static constexpr ::std::uintptr_t rva = 0xE42B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForGold"; using Fn = Fn_ForGold; };
    static ::RPG::Client::GridFightCostContext* ForGold(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_FORGOLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightCostContext* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_FORGOLD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ForHP = ::RPG::Client::GridFightCostContext* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ForHP { static constexpr ::std::uintptr_t rva = 0xE42B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForHP"; using Fn = Fn_ForHP; };
    static ::RPG::Client::GridFightCostContext* ForHP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_FORHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightCostContext* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCOSTCONTEXT_FORHP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightCostContext) == 0x30, "GridFightCostContext size mismatch");
static_assert(offsetof(GridFightCostContext, m_IconPath_k_u_BackingField) == 0x10, "GridFightCostContext.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightCostContext, m_Cost_k_u_BackingField) == 0x18, "GridFightCostContext.m_Cost_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightCostContext, m_IsEnough_k_u_BackingField) == 0x1C, "GridFightCostContext.m_IsEnough_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightCostContext, m_NotEnoughTextID_k_u_BackingField) == 0x20, "GridFightCostContext.m_NotEnoughTextID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
