#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYOVERVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE44BE70)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYOVERVIEW_CCTOR_OFFSET UNITYSDK_OFFSET(0xE44C030)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYOVERVIEW_GET_OVERVIEWPROPERTYCOUNT_OFFSET UNITYSDK_OFFSET(0xE44BE80)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYOVERVIEW_GETPROPERTY_OFFSET UNITYSDK_OFFSET(0xE44BF30)

namespace RPG::Client {
namespace offsets {
struct GridFightElationTraitEffectPropertyOverview_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68358u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Provider = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_PropertyTypes = 0x767B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE44BE70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE44C030u;
    static constexpr ::std::uintptr_t kRva_get_OverviewPropertyCount = 0xE44BE80u;
    static constexpr int kSlot_get_OverviewPropertyCount = 4;
    static constexpr ::std::uintptr_t kRva_GetProperty = 0xE44BF30u;
    static constexpr int kSlot_GetProperty = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationTraitEffectPropertyOverview_TypeDefinitionIndex = 68358u;
#pragma pack(push, 1)
class GridFightElationTraitEffectPropertyOverview : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightTraitEffectElationProperty* m_Provider; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::AvatarPropertyType>** StaticGet_m_PropertyTypes() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::AvatarPropertyType>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationTraitEffectPropertyOverview_TypeDefinitionIndex, 0x767B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitEffectElationProperty*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE44BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTraitEffectElationProperty* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYOVERVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitEffectElationProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYOVERVIEW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE44C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYOVERVIEW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYOVERVIEW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_OverviewPropertyCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverviewPropertyCount { static constexpr ::std::uintptr_t rva = 0xE44BE80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OverviewPropertyCount"; using Fn = Fn_get_OverviewPropertyCount; };
    ::System::Int32 get_OverviewPropertyCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYOVERVIEW_GET_OVERVIEWPROPERTYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYOVERVIEW_GET_OVERVIEWPROPERTYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_OverviewPropertyCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetProperty = ::RPG::Client::GridFightRoleProperty* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetProperty { static constexpr ::std::uintptr_t rva = 0xE44BF30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetProperty"; using Fn = Fn_GetProperty; };
    ::RPG::Client::GridFightRoleProperty* GetProperty(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYOVERVIEW_GETPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleProperty* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEFFECTPROPERTYOVERVIEW_GETPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightRoleProperty* CallVirtual_GetProperty(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightRoleProperty*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationTraitEffectPropertyOverview) == 0x18, "GridFightElationTraitEffectPropertyOverview size mismatch");
static_assert(offsetof(GridFightElationTraitEffectPropertyOverview, m_Provider) == 0x10, "GridFightElationTraitEffectPropertyOverview.m_Provider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
