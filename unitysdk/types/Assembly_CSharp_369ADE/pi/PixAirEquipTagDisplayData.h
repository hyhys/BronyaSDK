#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirEquipTag.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF55B90)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEF4E0D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_GET_TAGTYPE_OFFSET UNITYSDK_OFFSET(0xEF55BA0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_SET_TAGTYPE_OFFSET UNITYSDK_OFFSET(0xEF55BB0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEF55BC0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xEF55BD0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipTagDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83994u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TagType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF55B90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF4E0D0u;
    static constexpr ::std::uintptr_t kRva_get_TagType = 0xEF55BA0u;
    static constexpr ::std::uintptr_t kRva_set_TagType = 0xEF55BB0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEF55BC0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xEF55BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipTagDisplayData_TypeDefinitionIndex = 83994u;
#pragma pack(push, 1)
class PixAirEquipTagDisplayData : public ::Il2CppObject {
public:
    ::RPG::GameCore::PixAirEquipTag m_TagType_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF55B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirEquipTagDisplayData* (*)(::RPG::GameCore::PixAirEquipTag, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF4E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirEquipTagDisplayData* Create(::RPG::GameCore::PixAirEquipTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipTagDisplayData* (*)(::RPG::GameCore::PixAirEquipTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TagType = ::RPG::GameCore::PixAirEquipTag (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagType { static constexpr ::std::uintptr_t rva = 0xEF55BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagType"; using Fn = Fn_get_TagType; };
    ::RPG::GameCore::PixAirEquipTag get_TagType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_GET_TAGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PixAirEquipTag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_GET_TAGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TagType = ::System::Void (*)(void*, ::RPG::GameCore::PixAirEquipTag, const ::MethodInfo*);
    struct Hook_set_TagType { static constexpr ::std::uintptr_t rva = 0xEF55BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TagType"; using Fn = Fn_set_TagType; };
    ::System::Void set_TagType(::RPG::GameCore::PixAirEquipTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_SET_TAGTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PixAirEquipTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_SET_TAGTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEF55BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xEF55BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPTAGDISPLAYDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipTagDisplayData) == 0x28, "PixAirEquipTagDisplayData size mismatch");
static_assert(offsetof(PixAirEquipTagDisplayData, m_TagType_k_u_BackingField) == 0x10, "PixAirEquipTagDisplayData.m_TagType_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipTagDisplayData, m_Name_k_u_BackingField) == 0x18, "PixAirEquipTagDisplayData.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
