#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF4E2D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEF4E230)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_GET_EQUIPID_OFFSET UNITYSDK_OFFSET(0xEF4E380)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEF4E3D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_GET_EQUIPDATA_OFFSET UNITYSDK_OFFSET(0xEF4E420)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_SET_EQUIPDATA_OFFSET UNITYSDK_OFFSET(0xEF4E430)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_GET_LEVELDATA_OFFSET UNITYSDK_OFFSET(0xEF4E440)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_SET_LEVELDATA_OFFSET UNITYSDK_OFFSET(0xEF4E450)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83990u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LevelData_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF4E2D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF4E230u;
    static constexpr ::std::uintptr_t kRva_get_EquipID = 0xEF4E380u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xEF4E3D0u;
    static constexpr ::std::uintptr_t kRva_get_EquipData = 0xEF4E420u;
    static constexpr ::std::uintptr_t kRva_set_EquipData = 0xEF4E430u;
    static constexpr ::std::uintptr_t kRva_get_LevelData = 0xEF4E440u;
    static constexpr ::std::uintptr_t kRva_set_LevelData = 0xEF4E450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipDisplayData_TypeDefinitionIndex = 83990u;
#pragma pack(push, 1)
class PixAirEquipDisplayData : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirEquipData* m_EquipData_k_u_BackingField; // 0x10
    ::RPG::Client::PixAir::PixAirEquipLevelData* m_LevelData_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF4E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirEquipDisplayData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF4E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirEquipDisplayData* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipDisplayData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_EquipID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipID { static constexpr ::std::uintptr_t rva = 0xEF4E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipID"; using Fn = Fn_get_EquipID; };
    ::System::UInt32 get_EquipID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_GET_EQUIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_GET_EQUIPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xEF4E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipData = ::RPG::Client::PixAir::PixAirEquipData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipData { static constexpr ::std::uintptr_t rva = 0xEF4E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipData"; using Fn = Fn_get_EquipData; };
    ::RPG::Client::PixAir::PixAirEquipData* get_EquipData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_GET_EQUIPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_GET_EQUIPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipData = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipData*, const ::MethodInfo*);
    struct Hook_set_EquipData { static constexpr ::std::uintptr_t rva = 0xEF4E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipData"; using Fn = Fn_set_EquipData; };
    ::System::Void set_EquipData(::RPG::Client::PixAir::PixAirEquipData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_SET_EQUIPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_SET_EQUIPDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelData = ::RPG::Client::PixAir::PixAirEquipLevelData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelData { static constexpr ::std::uintptr_t rva = 0xEF4E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelData"; using Fn = Fn_get_LevelData; };
    ::RPG::Client::PixAir::PixAirEquipLevelData* get_LevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_GET_LEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipLevelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_GET_LEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelData = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipLevelData*, const ::MethodInfo*);
    struct Hook_set_LevelData { static constexpr ::std::uintptr_t rva = 0xEF4E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelData"; using Fn = Fn_set_LevelData; };
    ::System::Void set_LevelData(::RPG::Client::PixAir::PixAirEquipLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_SET_LEVELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPDISPLAYDATA_SET_LEVELDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipDisplayData) == 0x20, "PixAirEquipDisplayData size mismatch");
static_assert(offsetof(PixAirEquipDisplayData, m_EquipData_k_u_BackingField) == 0x10, "PixAirEquipDisplayData.m_EquipData_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipDisplayData, m_LevelData_k_u_BackingField) == 0x18, "PixAirEquipDisplayData.m_LevelData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
