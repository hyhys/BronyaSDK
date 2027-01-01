#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE5E3AA0)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GET_SEASONUID_OFFSET UNITYSDK_OFFSET(0xE5E3A90)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GET_TRAITS_OFFSET UNITYSDK_OFFSET(0xE5E54C0)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETTRAIT_OFFSET UNITYSDK_OFFSET(0xE5E5500)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETCURRENTACTIVATEDLAYER_OFFSET UNITYSDK_OFFSET(0xE5E5600)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETEXPIREDACTIVATEDLAYER_OFFSET UNITYSDK_OFFSET(0xE5E5660)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETLAYER_OFFSET UNITYSDK_OFFSET(0xE5E56C0)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETEXPIREDLAYER_OFFSET UNITYSDK_OFFSET(0xE5E5750)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_UPDATETRAITLAYER_OFFSET UNITYSDK_OFFSET(0xE5E4AC0)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_ADDTRAITLAYER_OFFSET UNITYSDK_OFFSET(0xE5E57E0)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_ADDEXPIREDTRAITLAYER_OFFSET UNITYSDK_OFFSET(0xE5E59B0)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETROLESWITCHROLE_OFFSET UNITYSDK_OFFSET(0xE5E47E0)

namespace RPG::Client {
namespace offsets {
struct GridFightRefTraitLayerCalculator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67549u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__traits = 0x10u;
    static constexpr ::std::size_t kField_m_SeasonUID_k_u_BackingField = 0x18u;
    static constexpr ::std::uint32_t kStatic_m_CachedSwitchRules = 0x19600u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5E3AA0u;
    static constexpr ::std::uintptr_t kRva_get_SeasonUID = 0xE5E3A90u;
    static constexpr ::std::uintptr_t kRva_get_Traits = 0xE5E54C0u;
    static constexpr ::std::uintptr_t kRva_GetTrait = 0xE5E5500u;
    static constexpr ::std::uintptr_t kRva_GetCurrentActivatedLayer = 0xE5E5600u;
    static constexpr ::std::uintptr_t kRva_GetExpiredActivatedLayer = 0xE5E5660u;
    static constexpr ::std::uintptr_t kRva_GetLayer = 0xE5E56C0u;
    static constexpr ::std::uintptr_t kRva_GetExpiredLayer = 0xE5E5750u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTraitLayer = 0xE5E4AC0u;
    static constexpr ::std::uintptr_t kRva_m_AddTraitLayer = 0xE5E57E0u;
    static constexpr ::std::uintptr_t kRva_m_AddExpiredTraitLayer = 0xE5E59B0u;
    static constexpr ::std::uintptr_t kRva_m_GetRoleSwitchRole = 0xE5E47E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRefTraitLayerCalculator_TypeDefinitionIndex = 67549u;
#pragma pack(push, 1)
class GridFightRefTraitLayerCalculator : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightRefTraitLayerCalculator__u_u_c;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass5_1 = ::RPG::Client::GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_1;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass8_0;
    ::Il2CppList<::RPG::Client::GridFightGameRefTrait*>* _traits; // 0x10
    ::System::UInt32 m_SeasonUID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::OABDFLPEHDO*>** StaticGet_m_CachedSwitchRules() noexcept {
        return reinterpret_cast<::Il2CppList<::OABDFLPEHDO*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRefTraitLayerCalculator_TypeDefinitionIndex, 0x19600u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5E3AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SeasonUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonUID { static constexpr ::std::uintptr_t rva = 0xE5E3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonUID"; using Fn = Fn_get_SeasonUID; };
    ::System::UInt32 get_SeasonUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GET_SEASONUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GET_SEASONUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Traits = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Traits { static constexpr ::std::uintptr_t rva = 0xE5E54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Traits"; using Fn = Fn_get_Traits; };
    ::Il2CppObject* get_Traits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GET_TRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GET_TRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrait = ::RPG::Client::GridFightGameRefTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTrait { static constexpr ::std::uintptr_t rva = 0xE5E5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrait"; using Fn = Fn_GetTrait; };
    ::RPG::Client::GridFightGameRefTrait* GetTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameRefTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentActivatedLayer = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCurrentActivatedLayer { static constexpr ::std::uintptr_t rva = 0xE5E5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentActivatedLayer"; using Fn = Fn_GetCurrentActivatedLayer; };
    ::System::UInt32 GetCurrentActivatedLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETCURRENTACTIVATEDLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETCURRENTACTIVATEDLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExpiredActivatedLayer = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetExpiredActivatedLayer { static constexpr ::std::uintptr_t rva = 0xE5E5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExpiredActivatedLayer"; using Fn = Fn_GetExpiredActivatedLayer; };
    ::System::UInt32 GetExpiredActivatedLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETEXPIREDACTIVATEDLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETEXPIREDACTIVATEDLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayer = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLayer { static constexpr ::std::uintptr_t rva = 0xE5E56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayer"; using Fn = Fn_GetLayer; };
    ::System::UInt32 GetLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExpiredLayer = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetExpiredLayer { static constexpr ::std::uintptr_t rva = 0xE5E5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExpiredLayer"; using Fn = Fn_GetExpiredLayer; };
    ::System::UInt32 GetExpiredLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETEXPIREDLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETEXPIREDLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateTraitLayer = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateTraitLayer { static constexpr ::std::uintptr_t rva = 0xE5E4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTraitLayer"; using Fn = Fn_m_UpdateTraitLayer; };
    ::System::Void m_UpdateTraitLayer(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_UPDATETRAITLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_UPDATETRAITLAYER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddTraitLayer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddTraitLayer { static constexpr ::std::uintptr_t rva = 0xE5E57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddTraitLayer"; using Fn = Fn_m_AddTraitLayer; };
    ::System::Void m_AddTraitLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_ADDTRAITLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_ADDTRAITLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddExpiredTraitLayer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddExpiredTraitLayer { static constexpr ::std::uintptr_t rva = 0xE5E59B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddExpiredTraitLayer"; using Fn = Fn_m_AddExpiredTraitLayer; };
    ::System::Void m_AddExpiredTraitLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_ADDEXPIREDTRAITLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_ADDEXPIREDTRAITLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRoleSwitchRole = ::Il2CppList<::OABDFLPEHDO*>* (*)(const ::MethodInfo*);
    struct Hook_m_GetRoleSwitchRole { static constexpr ::std::uintptr_t rva = 0xE5E47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRoleSwitchRole"; using Fn = Fn_m_GetRoleSwitchRole; };
    static ::Il2CppList<::OABDFLPEHDO*>* m_GetRoleSwitchRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETROLESWITCHROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OABDFLPEHDO*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_GETROLESWITCHROLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRefTraitLayerCalculator) == 0x20, "GridFightRefTraitLayerCalculator size mismatch");
static_assert(offsetof(GridFightRefTraitLayerCalculator, _traits) == 0x10, "GridFightRefTraitLayerCalculator._traits offset mismatch");
static_assert(offsetof(GridFightRefTraitLayerCalculator, m_SeasonUID_k_u_BackingField) == 0x18, "GridFightRefTraitLayerCalculator.m_SeasonUID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
