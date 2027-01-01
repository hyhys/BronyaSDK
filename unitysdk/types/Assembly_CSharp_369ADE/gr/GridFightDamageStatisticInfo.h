#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE42B720)
#define RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE42B730)
#define RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_GET_DAMAGE_OFFSET UNITYSDK_OFFSET(0xE42B760)
#define RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_GET_DAMAGEPERCENT_OFFSET UNITYSDK_OFFSET(0xE42B770)
#define RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_GET_RELATEDDATAOBJECT_OFFSET UNITYSDK_OFFSET(0xE42B780)
#define RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_SET_RELATEDDATAOBJECT_OFFSET UNITYSDK_OFFSET(0xE42B790)
#define RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_COMPARETO_OFFSET UNITYSDK_OFFSET(0xE42B7A0)

namespace RPG::Client {
namespace offsets {
struct GridFightDamageStatisticInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67049u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelatedDataObject_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Damage_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DamagePercent_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE42B720u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE42B730u;
    static constexpr ::std::uintptr_t kRva_get_Damage = 0xE42B760u;
    static constexpr ::std::uintptr_t kRva_get_DamagePercent = 0xE42B770u;
    static constexpr ::std::uintptr_t kRva_get_RelatedDataObject = 0xE42B780u;
    static constexpr ::std::uintptr_t kRva_set_RelatedDataObject = 0xE42B790u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xE42B7A0u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightDamageStatisticInfo_TypeDefinitionIndex = 67049u;
#pragma pack(push, 1)
class GridFightDamageStatisticInfo : public ::Il2CppObject {
public:
    ::Il2CppObject* m_RelatedDataObject_k_u_BackingField; // 0x10
    ::System::Double m_Damage_k_u_BackingField; // 0x18
    ::System::Single m_DamagePercent_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Double, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE42B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Double a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE42B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Damage = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_Damage { static constexpr ::std::uintptr_t rva = 0xE42B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Damage"; using Fn = Fn_get_Damage; };
    ::System::Double get_Damage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_GET_DAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_GET_DAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamagePercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamagePercent { static constexpr ::std::uintptr_t rva = 0xE42B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamagePercent"; using Fn = Fn_get_DamagePercent; };
    ::System::Single get_DamagePercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_GET_DAMAGEPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_GET_DAMAGEPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelatedDataObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedDataObject { static constexpr ::std::uintptr_t rva = 0xE42B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedDataObject"; using Fn = Fn_get_RelatedDataObject; };
    ::Il2CppObject* get_RelatedDataObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_GET_RELATEDDATAOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_GET_RELATEDDATAOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelatedDataObject = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RelatedDataObject { static constexpr ::std::uintptr_t rva = 0xE42B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedDataObject"; using Fn = Fn_set_RelatedDataObject; };
    ::System::Void set_RelatedDataObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_SET_RELATEDDATAOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_SET_RELATEDDATAOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::GridFightDamageStatisticInfo*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xE42B7A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::GridFightDamageStatisticInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightDamageStatisticInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDAMAGESTATISTICINFO_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::GridFightDamageStatisticInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightDamageStatisticInfo) == 0x28, "GridFightDamageStatisticInfo size mismatch");
static_assert(offsetof(GridFightDamageStatisticInfo, m_RelatedDataObject_k_u_BackingField) == 0x10, "GridFightDamageStatisticInfo.m_RelatedDataObject_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDamageStatisticInfo, m_Damage_k_u_BackingField) == 0x18, "GridFightDamageStatisticInfo.m_Damage_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDamageStatisticInfo, m_DamagePercent_k_u_BackingField) == 0x20, "GridFightDamageStatisticInfo.m_DamagePercent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
