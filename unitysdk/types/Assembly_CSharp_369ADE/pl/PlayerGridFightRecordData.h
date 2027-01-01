#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF041CE0)
#define RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF041BD0)
#define RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF041C70)
#define RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_ISVALIDTOSHOW_OFFSET UNITYSDK_OFFSET(0xF041CF0)
#define RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_GET_DIVISIONID_OFFSET UNITYSDK_OFFSET(0xF041EA0)
#define RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_SET_DIVISIONID_OFFSET UNITYSDK_OFFSET(0xF041EB0)
#define RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_GET_DIVISIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF041EC0)
#define RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_SET_DIVISIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF041ED0)

namespace RPG::Client {
namespace offsets {
struct PlayerGridFightRecordData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66917u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DivisionID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DivisionLevel_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF041CE0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF041BD0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF041C70u;
    static constexpr ::std::uintptr_t kRva_IsValidToShow = 0xF041CF0u;
    static constexpr ::std::uintptr_t kRva_get_DivisionID = 0xF041EA0u;
    static constexpr ::std::uintptr_t kRva_set_DivisionID = 0xF041EB0u;
    static constexpr ::std::uintptr_t kRva_get_DivisionLevel = 0xF041EC0u;
    static constexpr ::std::uintptr_t kRva_set_DivisionLevel = 0xF041ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerGridFightRecordData_TypeDefinitionIndex = 66917u;
#pragma pack(push, 1)
class PlayerGridFightRecordData : public ::Il2CppObject {
public:
    ::System::UInt32 m_DivisionID_k_u_BackingField; // 0x10
    ::System::UInt32 m_DivisionLevel_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF041CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::HBJDMDKKMFI*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF041BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::HBJDMDKKMFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBJDMDKKMFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlayerGridFightRecordData* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF041C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlayerGridFightRecordData* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerGridFightRecordData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsValidToShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValidToShow { static constexpr ::std::uintptr_t rva = 0xF041CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidToShow"; using Fn = Fn_IsValidToShow; };
    ::System::Boolean IsValidToShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_ISVALIDTOSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_ISVALIDTOSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DivisionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionID { static constexpr ::std::uintptr_t rva = 0xF041EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionID"; using Fn = Fn_get_DivisionID; };
    ::System::UInt32 get_DivisionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_GET_DIVISIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_GET_DIVISIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DivisionID { static constexpr ::std::uintptr_t rva = 0xF041EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionID"; using Fn = Fn_set_DivisionID; };
    ::System::Void set_DivisionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_SET_DIVISIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_SET_DIVISIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionLevel { static constexpr ::std::uintptr_t rva = 0xF041EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionLevel"; using Fn = Fn_get_DivisionLevel; };
    ::System::UInt32 get_DivisionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_GET_DIVISIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_GET_DIVISIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DivisionLevel { static constexpr ::std::uintptr_t rva = 0xF041ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionLevel"; using Fn = Fn_set_DivisionLevel; };
    ::System::Void set_DivisionLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_SET_DIVISIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERGRIDFIGHTRECORDDATA_SET_DIVISIONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerGridFightRecordData) == 0x18, "PlayerGridFightRecordData size mismatch");
static_assert(offsetof(PlayerGridFightRecordData, m_DivisionID_k_u_BackingField) == 0x10, "PlayerGridFightRecordData.m_DivisionID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerGridFightRecordData, m_DivisionLevel_k_u_BackingField) == 0x14, "PlayerGridFightRecordData.m_DivisionLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
