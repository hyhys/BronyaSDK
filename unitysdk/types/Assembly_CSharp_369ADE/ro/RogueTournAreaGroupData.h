#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournAreaGroupID.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNAREAGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3EA7A0)
#define RPG_CLIENT_ROGUETOURNAREAGROUPDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3EABD0)
#define RPG_CLIENT_ROGUETOURNAREAGROUPDATA_GET_NULL_OFFSET UNITYSDK_OFFSET(0xF3EA7B0)
#define RPG_CLIENT_ROGUETOURNAREAGROUPDATA_GETDATA_OFFSET UNITYSDK_OFFSET(0xF3E91A0)
#define RPG_CLIENT_ROGUETOURNAREAGROUPDATA_CREATEDATA_OFFSET UNITYSDK_OFFSET(0xF3EA8B0)
#define RPG_CLIENT_ROGUETOURNAREAGROUPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF3EAA80)
#define RPG_CLIENT_ROGUETOURNAREAGROUPDATA_GET_AREAGROUP_OFFSET UNITYSDK_OFFSET(0xF3EAB70)
#define RPG_CLIENT_ROGUETOURNAREAGROUPDATA_SET_AREAGROUP_OFFSET UNITYSDK_OFFSET(0xF3EAB80)
#define RPG_CLIENT_ROGUETOURNAREAGROUPDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF3EAB90)
#define RPG_CLIENT_ROGUETOURNAREAGROUPDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF3EABA0)
#define RPG_CLIENT_ROGUETOURNAREAGROUPDATA_GET_NAMEWITHROGUEMODE_OFFSET UNITYSDK_OFFSET(0xF3EABB0)
#define RPG_CLIENT_ROGUETOURNAREAGROUPDATA_SET_NAMEWITHROGUEMODE_OFFSET UNITYSDK_OFFSET(0xF3EABC0)

namespace RPG::Client {
namespace offsets {
struct RogueTournAreaGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70643u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NameWithRogueMode_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AreaGroup_k_u_BackingField = 0x30u;
    static constexpr ::std::uint32_t kStatic_m_CacheManager = 0x76580u;
    static constexpr ::std::uint32_t kStatic_m_Null = 0x76588u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3EA7A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3EABD0u;
    static constexpr ::std::uintptr_t kRva_get_Null = 0xF3EA7B0u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xF3E91A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateData = 0xF3EA8B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF3EAA80u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_get_AreaGroup = 0xF3EAB70u;
    static constexpr ::std::uintptr_t kRva_set_AreaGroup = 0xF3EAB80u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF3EAB90u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF3EABA0u;
    static constexpr ::std::uintptr_t kRva_get_NameWithRogueMode = 0xF3EABB0u;
    static constexpr ::std::uintptr_t kRva_set_NameWithRogueMode = 0xF3EABC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournAreaGroupData_TypeDefinitionIndex = 70643u;
#pragma pack(push, 1)
class RogueTournAreaGroupData : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_NameWithRogueMode_k_u_BackingField; // 0x20
    ::RPG::GameCore::RogueTournAreaGroupID m_AreaGroup_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_CacheManager() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournAreaGroupData_TypeDefinitionIndex, 0x76580u));
    }
    [[nodiscard]] static ::RPG::Client::RogueTournAreaGroupData** StaticGet_m_Null() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournAreaGroupData**>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournAreaGroupData_TypeDefinitionIndex, 0x76588u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3EA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREAGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREAGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3EABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREAGROUPDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREAGROUPDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Null = ::RPG::Client::RogueTournAreaGroupData* (*)(const ::MethodInfo*);
    struct Hook_get_Null { static constexpr ::std::uintptr_t rva = 0xF3EA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Null"; using Fn = Fn_get_Null; };
    static ::RPG::Client::RogueTournAreaGroupData* get_Null(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREAGROUPDATA_GET_NULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournAreaGroupData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREAGROUPDATA_GET_NULL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::RogueTournAreaGroupData* (*)(::RPG::GameCore::RogueTournAreaGroupID, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xF3E91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::RPG::Client::RogueTournAreaGroupData* GetData(::RPG::GameCore::RogueTournAreaGroupID a1, ::RPG::GameCore::RogueTournMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREAGROUPDATA_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournAreaGroupData* (*)(::RPG::GameCore::RogueTournAreaGroupID, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREAGROUPDATA_GETDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateData = ::RPG::Client::RogueTournAreaGroupData* (*)(::RPG::GameCore::RogueTournAreaGroupID, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*);
    struct Hook_m_CreateData { static constexpr ::std::uintptr_t rva = 0xF3EA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateData"; using Fn = Fn_m_CreateData; };
    static ::RPG::Client::RogueTournAreaGroupData* m_CreateData(::RPG::GameCore::RogueTournAreaGroupID a1, ::RPG::GameCore::RogueTournMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREAGROUPDATA_CREATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournAreaGroupData* (*)(::RPG::GameCore::RogueTournAreaGroupID, ::RPG::GameCore::RogueTournMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREAGROUPDATA_CREATEDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF3EAA80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREAGROUPDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREAGROUPDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_get_AreaGroup = ::RPG::GameCore::RogueTournAreaGroupID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaGroup { static constexpr ::std::uintptr_t rva = 0xF3EAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaGroup"; using Fn = Fn_get_AreaGroup; };
    ::RPG::GameCore::RogueTournAreaGroupID get_AreaGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREAGROUPDATA_GET_AREAGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournAreaGroupID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREAGROUPDATA_GET_AREAGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaGroup = ::System::Void (*)(void*, ::RPG::GameCore::RogueTournAreaGroupID, const ::MethodInfo*);
    struct Hook_set_AreaGroup { static constexpr ::std::uintptr_t rva = 0xF3EAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaGroup"; using Fn = Fn_set_AreaGroup; };
    ::System::Void set_AreaGroup(::RPG::GameCore::RogueTournAreaGroupID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREAGROUPDATA_SET_AREAGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueTournAreaGroupID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREAGROUPDATA_SET_AREAGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF3EAB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREAGROUPDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREAGROUPDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF3EABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREAGROUPDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREAGROUPDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NameWithRogueMode = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameWithRogueMode { static constexpr ::std::uintptr_t rva = 0xF3EABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameWithRogueMode"; using Fn = Fn_get_NameWithRogueMode; };
    ::RPG::Client::TextID get_NameWithRogueMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREAGROUPDATA_GET_NAMEWITHROGUEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREAGROUPDATA_GET_NAMEWITHROGUEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NameWithRogueMode = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_NameWithRogueMode { static constexpr ::std::uintptr_t rva = 0xF3EABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NameWithRogueMode"; using Fn = Fn_set_NameWithRogueMode; };
    ::System::Void set_NameWithRogueMode(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNAREAGROUPDATA_SET_NAMEWITHROGUEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNAREAGROUPDATA_SET_NAMEWITHROGUEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournAreaGroupData) == 0x38, "RogueTournAreaGroupData size mismatch");
static_assert(offsetof(RogueTournAreaGroupData, m_Name_k_u_BackingField) == 0x10, "RogueTournAreaGroupData.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournAreaGroupData, m_NameWithRogueMode_k_u_BackingField) == 0x20, "RogueTournAreaGroupData.m_NameWithRogueMode_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournAreaGroupData, m_AreaGroup_k_u_BackingField) == 0x30, "RogueTournAreaGroupData.m_AreaGroup_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
