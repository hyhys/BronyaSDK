#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD68B590)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_GET_NODEICON_OFFSET UNITYSDK_OFFSET(0xD68B550)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD68B560)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD68B570)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD68B580)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_GETNODEICON_OFFSET UNITYSDK_OFFSET(0xD68B600)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveBossData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78717u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NodeIcon_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD68B590u;
    static constexpr ::std::uintptr_t kRva_get_NodeIcon = 0xD68B550u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xD68B560u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD68B570u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD68B580u;
    static constexpr ::std::uintptr_t kRva_GetNodeIcon = 0xD68B600u;
    static constexpr int kSlot_GetNodeIcon = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveBossData_TypeDefinitionIndex = 78717u;
#pragma pack(push, 1)
class IdleLiveBossData : public ::Il2CppObject {
public:
    ::System::String* m_ImagePath_k_u_BackingField; // 0x10
    ::System::String* m_NodeIcon_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD68B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeIcon { static constexpr ::std::uintptr_t rva = 0xD68B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeIcon"; using Fn = Fn_get_NodeIcon; };
    ::System::String* get_NodeIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_GET_NODEICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_GET_NODEICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xD68B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD68B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD68B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNodeIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNodeIcon { static constexpr ::std::uintptr_t rva = 0xD68B600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetNodeIcon"; using Fn = Fn_GetNodeIcon; };
    ::System::String* GetNodeIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_GETNODEICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBOSSDATA_GETNODEICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetNodeIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveBossData) == 0x40, "IdleLiveBossData size mismatch");
static_assert(offsetof(IdleLiveBossData, m_ImagePath_k_u_BackingField) == 0x10, "IdleLiveBossData.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveBossData, m_NodeIcon_k_u_BackingField) == 0x18, "IdleLiveBossData.m_NodeIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveBossData, m_Name_k_u_BackingField) == 0x20, "IdleLiveBossData.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveBossData, m_Desc_k_u_BackingField) == 0x30, "IdleLiveBossData.m_Desc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
