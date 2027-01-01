#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE4AAC10)
#define RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0xE4AAB60)
#define RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE4AAC20)
#define RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE4AACF0)
#define RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE4AADC0)
#define RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xE4AAE30)

namespace RPG::Client {
namespace offsets {
struct GridFightGamePlayResConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67925u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConfigRow = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4AAC10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE4AAB60u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE4AAC20u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE4AACF0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE4AADC0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE4AAE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGamePlayResConfig_TypeDefinitionIndex = 67925u;
#pragma pack(push, 1)
class GridFightGamePlayResConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightGamePlayResConfigRow* m_ConfigRow; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4AAC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightGamePlayResConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE4AAB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightGamePlayResConfig* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGamePlayResConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE4AAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE4AACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE4AADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE4AAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEPLAYRESCONFIG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGamePlayResConfig) == 0x18, "GridFightGamePlayResConfig size mismatch");
static_assert(offsetof(GridFightGamePlayResConfig, m_ConfigRow) == 0x10, "GridFightGamePlayResConfig.m_ConfigRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
