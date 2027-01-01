#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD728690)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_SETUPDESCCONTENT_OFFSET UNITYSDK_OFFSET(0xD7286B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GETDESCCONTENT_OFFSET UNITYSDK_OFFSET(0xD72BE40)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0xD72C050)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_SET_ID_OFFSET UNITYSDK_OFFSET(0xD72C060)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD72C070)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xD72C0D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD72C170)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD72C210)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD72BEF0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_DESCPARAMS_OFFSET UNITYSDK_OFFSET(0xD72BFB0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_UPDESCCONTENT_OFFSET UNITYSDK_OFFSET(0xD72C2D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_SET_UPDESCCONTENT_OFFSET UNITYSDK_OFFSET(0xD72C2E0)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleSealSkillInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79547u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UpDescContent_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD728690u;
    static constexpr ::std::uintptr_t kRva_SetUpDescContent = 0xD7286B0u;
    static constexpr ::std::uintptr_t kRva_GetDescContent = 0xD72BE40u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD72C050u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD72C060u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD72C070u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xD72C0D0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD72C170u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD72C210u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD72BEF0u;
    static constexpr ::std::uintptr_t kRva_get_DescParams = 0xD72BFB0u;
    static constexpr ::std::uintptr_t kRva_get_UpDescContent = 0xD72C2D0u;
    static constexpr ::std::uintptr_t kRva_set_UpDescContent = 0xD72C2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleSealSkillInfo_TypeDefinitionIndex = 79547u;
#pragma pack(push, 1)
class MarbleSealSkillInfo : public ::Il2CppObject {
public:
    ::System::String* m_UpDescContent_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD728690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUpDescContent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetUpDescContent { static constexpr ::std::uintptr_t rva = 0xD7286B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUpDescContent"; using Fn = Fn_SetUpDescContent; };
    ::System::Void SetUpDescContent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_SETUPDESCCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_SETUPDESCCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDescContent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescContent { static constexpr ::std::uintptr_t rva = 0xD72BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescContent"; using Fn = Fn_GetDescContent; };
    ::System::String* GetDescContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GETDESCCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GETDESCCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD72C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD72C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MarbleSealSkillConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD72C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MarbleSealSkillConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MarbleSealSkillConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xD72C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD72C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD72C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD72BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescParams = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParams { static constexpr ::std::uintptr_t rva = 0xD72BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParams"; using Fn = Fn_get_DescParams; };
    ::Il2CppArray<::System::UInt32>* get_DescParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_DESCPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_DESCPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpDescContent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpDescContent { static constexpr ::std::uintptr_t rva = 0xD72C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpDescContent"; using Fn = Fn_get_UpDescContent; };
    ::System::String* get_UpDescContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_UPDESCCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_GET_UPDESCCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpDescContent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UpDescContent { static constexpr ::std::uintptr_t rva = 0xD72C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpDescContent"; using Fn = Fn_set_UpDescContent; };
    ::System::Void set_UpDescContent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_SET_UPDESCCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALSKILLINFO_SET_UPDESCCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleSealSkillInfo) == 0x20, "MarbleSealSkillInfo size mismatch");
static_assert(offsetof(MarbleSealSkillInfo, m_UpDescContent_k_u_BackingField) == 0x10, "MarbleSealSkillInfo.m_UpDescContent_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleSealSkillInfo, m_ID_k_u_BackingField) == 0x18, "MarbleSealSkillInfo.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
