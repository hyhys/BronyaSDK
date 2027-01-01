#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0xE42AD00)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNC_OFFSET UNITYSDK_OFFSET(0xE429D10)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNC_OFFSET_2 UNITYSDK_OFFSET(0xE42A080)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNC_OFFSET_3 UNITYSDK_OFFSET(0xE42A1F0)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNCELATIONTEMPLATEID_OFFSET UNITYSDK_OFFSET(0xE429EC0)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNCMOONGAMESUBTRAITID_OFFSET UNITYSDK_OFFSET(0xE42A380)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_UPDATE_OFFSET UNITYSDK_OFFSET(0xE42A3D0)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE42A860)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GET_VALUEMAP_OFFSET UNITYSDK_OFFSET(0xE42A9C0)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0xE42AA00)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xE42AAD0)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xE42ABB0)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GET_MOONGAMESUBTRAITID_OFFSET UNITYSDK_OFFSET(0xE42AC50)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SET_MOONGAMESUBTRAITID_OFFSET UNITYSDK_OFFSET(0xE42AC60)
#define RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GETTRAITTEMPLATEID_OFFSET UNITYSDK_OFFSET(0xE42AC70)

namespace RPG::Client {
namespace offsets {
struct GridFightContextValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68625u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BasicEquipConfigs = 0x10u;
    static constexpr ::std::size_t kField_m_TraitIDToTemplateID = 0x18u;
    static constexpr ::std::size_t kField_m_ValueMap = 0x20u;
    static constexpr ::std::size_t kField_m_MoonGameSubTraitId_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE42AD00u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE429D10u;
    static constexpr ::std::uintptr_t kRva_Sync_2 = 0xE42A080u;
    static constexpr ::std::uintptr_t kRva_Sync_3 = 0xE42A1F0u;
    static constexpr ::std::uintptr_t kRva_SyncElationTemplateID = 0xE429EC0u;
    static constexpr ::std::uintptr_t kRva_SyncMoonGameSubTraitId = 0xE42A380u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE42A3D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE42A860u;
    static constexpr ::std::uintptr_t kRva_get_ValueMap = 0xE42A9C0u;
    static constexpr ::std::uintptr_t kRva_TryGetValue = 0xE42AA00u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xE42AAD0u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0xE42ABB0u;
    static constexpr ::std::uintptr_t kRva_get_MoonGameSubTraitId = 0xE42AC50u;
    static constexpr ::std::uintptr_t kRva_set_MoonGameSubTraitId = 0xE42AC60u;
    static constexpr ::std::uintptr_t kRva_GetTraitTemplateID = 0xE42AC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightContextValue_TypeDefinitionIndex = 68625u;
#pragma pack(push, 1)
class GridFightContextValue : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightContextValue__u_u_c;
    ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* BasicEquipConfigs; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_TraitIDToTemplateID; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* m_ValueMap; // 0x20
    ::System::UInt32 m_MoonGameSubTraitId_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE42AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::FIIJNPBFJBG*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE429D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::FIIJNPBFJBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIIJNPBFJBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sync_2 { static constexpr ::std::uintptr_t rva = 0xE42A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_2; };
    ::System::Void Sync_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_3 = ::System::Void (*)(void*, ::FPGNLIEPKCA*, const ::MethodInfo*);
    struct Hook_Sync_3 { static constexpr ::std::uintptr_t rva = 0xE42A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_3; };
    ::System::Void Sync_3(::FPGNLIEPKCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNC_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPGNLIEPKCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNC_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncElationTemplateID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncElationTemplateID { static constexpr ::std::uintptr_t rva = 0xE429EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncElationTemplateID"; using Fn = Fn_SyncElationTemplateID; };
    ::System::Void SyncElationTemplateID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNCELATIONTEMPLATEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNCELATIONTEMPLATEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncMoonGameSubTraitId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncMoonGameSubTraitId { static constexpr ::std::uintptr_t rva = 0xE42A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMoonGameSubTraitId"; using Fn = Fn_SyncMoonGameSubTraitId; };
    ::System::Void SyncMoonGameSubTraitId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNCMOONGAMESUBTRAITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SYNCMOONGAMESUBTRAITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::FADHEIGJENF*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE42A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::FADHEIGJENF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FADHEIGJENF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE42A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ValueMap = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueMap { static constexpr ::std::uintptr_t rva = 0xE42A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueMap"; using Fn = Fn_get_ValueMap; };
    ::Il2CppObject* get_ValueMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GET_VALUEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GET_VALUEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetValue = ::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_TryGetValue { static constexpr ::std::uintptr_t rva = 0xE42AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetValue"; using Fn = Fn_TryGetValue; };
    ::System::Boolean TryGetValue(::System::String* a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_TRYGETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_TRYGETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Item = ::RPG::GameCore::FixPoint (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xE42AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::GameCore::FixPoint get_Item(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0xE42ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::String* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MoonGameSubTraitId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoonGameSubTraitId { static constexpr ::std::uintptr_t rva = 0xE42AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoonGameSubTraitId"; using Fn = Fn_get_MoonGameSubTraitId; };
    ::System::UInt32 get_MoonGameSubTraitId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GET_MOONGAMESUBTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GET_MOONGAMESUBTRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoonGameSubTraitId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MoonGameSubTraitId { static constexpr ::std::uintptr_t rva = 0xE42AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoonGameSubTraitId"; using Fn = Fn_set_MoonGameSubTraitId; };
    ::System::Void set_MoonGameSubTraitId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SET_MOONGAMESUBTRAITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_SET_MOONGAMESUBTRAITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraitTemplateID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTraitTemplateID { static constexpr ::std::uintptr_t rva = 0xE42AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitTemplateID"; using Fn = Fn_GetTraitTemplateID; };
    ::System::UInt32 GetTraitTemplateID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GETTRAITTEMPLATEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONTEXTVALUE_GETTRAITTEMPLATEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightContextValue) == 0x30, "GridFightContextValue size mismatch");
static_assert(offsetof(GridFightContextValue, BasicEquipConfigs) == 0x10, "GridFightContextValue.BasicEquipConfigs offset mismatch");
static_assert(offsetof(GridFightContextValue, m_TraitIDToTemplateID) == 0x18, "GridFightContextValue.m_TraitIDToTemplateID offset mismatch");
static_assert(offsetof(GridFightContextValue, m_ValueMap) == 0x20, "GridFightContextValue.m_ValueMap offset mismatch");
static_assert(offsetof(GridFightContextValue, m_MoonGameSubTraitId_k_u_BackingField) == 0x28, "GridFightContextValue.m_MoonGameSubTraitId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
