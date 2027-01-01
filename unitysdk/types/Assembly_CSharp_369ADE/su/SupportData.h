#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SUPPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5F8520)
#define RPG_CLIENT_SUPPORTDATA_GETDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xF5F8600)
#define RPG_CLIENT_SUPPORTDATA_GET_UID_OFFSET UNITYSDK_OFFSET(0xF5F8A60)
#define RPG_CLIENT_SUPPORTDATA_GET_PERSONALCARDID_OFFSET UNITYSDK_OFFSET(0xF5F8AB0)
#define RPG_CLIENT_SUPPORTDATA_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0xF5F89F0)
#define RPG_CLIENT_SUPPORTDATA_GET_HEADFRAMEINFO_OFFSET UNITYSDK_OFFSET(0xF5F8B00)
#define RPG_CLIENT_SUPPORTDATA_GET_REMARKNAME_OFFSET UNITYSDK_OFFSET(0xF5F88A0)
#define RPG_CLIENT_SUPPORTDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF5F8BD0)
#define RPG_CLIENT_SUPPORTDATA_GET_SUPPORTCOUNT_OFFSET UNITYSDK_OFFSET(0xF5F8C20)
#define RPG_CLIENT_SUPPORTDATA_GET_PLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xF5F8C70)
#define RPG_CLIENT_SUPPORTDATA_SET_PLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xF5F8C80)
#define RPG_CLIENT_SUPPORTDATA_GET_HASREMARKNAME_OFFSET UNITYSDK_OFFSET(0xF5F8C90)
#define RPG_CLIENT_SUPPORTDATA_GET_HEADICONID_OFFSET UNITYSDK_OFFSET(0xF5F8CF0)

namespace RPG::Client {
namespace offsets {
struct SupportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66888u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RowInfo = 0x10u;
    static constexpr ::std::size_t kField_m_PlatformInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HeadFrameInfo = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5F8520u;
    static constexpr ::std::uintptr_t kRva_GetDisplayName = 0xF5F8600u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xF5F8A60u;
    static constexpr ::std::uintptr_t kRva_get_PersonalCardID = 0xF5F8AB0u;
    static constexpr ::std::uintptr_t kRva_get_NickName = 0xF5F89F0u;
    static constexpr ::std::uintptr_t kRva_get_HeadFrameInfo = 0xF5F8B00u;
    static constexpr ::std::uintptr_t kRva_get_RemarkName = 0xF5F88A0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF5F8BD0u;
    static constexpr ::std::uintptr_t kRva_get_SupportCount = 0xF5F8C20u;
    static constexpr ::std::uintptr_t kRva_get_PlatformInfo = 0xF5F8C70u;
    static constexpr ::std::uintptr_t kRva_set_PlatformInfo = 0xF5F8C80u;
    static constexpr ::std::uintptr_t kRva_get_HasRemarkName = 0xF5F8C90u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconID = 0xF5F8CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SupportData_TypeDefinitionIndex = 66888u;
#pragma pack(push, 1)
class SupportData : public ::Il2CppObject {
public:
    ::KAODLPJMEFE* m_RowInfo; // 0x10
    ::RPG::Client::PlayerPlatformInfo* m_PlatformInfo_k_u_BackingField; // 0x18
    ::RPG::Client::HeadFrameInfo* m_HeadFrameInfo; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KAODLPJMEFE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5F8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KAODLPJMEFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAODLPJMEFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPPORTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDisplayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayName { static constexpr ::std::uintptr_t rva = 0xF5F8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayName"; using Fn = Fn_GetDisplayName; };
    ::System::String* GetDisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPPORTDATA_GETDISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPPORTDATA_GETDISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xF5F8A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPPORTDATA_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPPORTDATA_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PersonalCardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PersonalCardID { static constexpr ::std::uintptr_t rva = 0xF5F8AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PersonalCardID"; using Fn = Fn_get_PersonalCardID; };
    ::System::UInt32 get_PersonalCardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPPORTDATA_GET_PERSONALCARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPPORTDATA_GET_PERSONALCARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NickName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NickName { static constexpr ::std::uintptr_t rva = 0xF5F89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NickName"; using Fn = Fn_get_NickName; };
    ::System::String* get_NickName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPPORTDATA_GET_NICKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPPORTDATA_GET_NICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadFrameInfo = ::RPG::Client::HeadFrameInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadFrameInfo { static constexpr ::std::uintptr_t rva = 0xF5F8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadFrameInfo"; using Fn = Fn_get_HeadFrameInfo; };
    ::RPG::Client::HeadFrameInfo* get_HeadFrameInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPPORTDATA_GET_HEADFRAMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HeadFrameInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPPORTDATA_GET_HEADFRAMEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemarkName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemarkName { static constexpr ::std::uintptr_t rva = 0xF5F88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemarkName"; using Fn = Fn_get_RemarkName; };
    ::System::String* get_RemarkName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPPORTDATA_GET_REMARKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPPORTDATA_GET_REMARKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF5F8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPPORTDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPPORTDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SupportCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportCount { static constexpr ::std::uintptr_t rva = 0xF5F8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupportCount"; using Fn = Fn_get_SupportCount; };
    ::System::UInt32 get_SupportCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPPORTDATA_GET_SUPPORTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPPORTDATA_GET_SUPPORTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlatformInfo { static constexpr ::std::uintptr_t rva = 0xF5F8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlatformInfo"; using Fn = Fn_get_PlatformInfo; };
    ::RPG::Client::PlayerPlatformInfo* get_PlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPPORTDATA_GET_PLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPPORTDATA_GET_PLATFORMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlatformInfo = ::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*);
    struct Hook_set_PlatformInfo { static constexpr ::std::uintptr_t rva = 0xF5F8C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlatformInfo"; using Fn = Fn_set_PlatformInfo; };
    ::System::Void set_PlatformInfo(::RPG::Client::PlayerPlatformInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPPORTDATA_SET_PLATFORMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerPlatformInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPPORTDATA_SET_PLATFORMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasRemarkName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRemarkName { static constexpr ::std::uintptr_t rva = 0xF5F8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRemarkName"; using Fn = Fn_get_HasRemarkName; };
    ::System::Boolean get_HasRemarkName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPPORTDATA_GET_HASREMARKNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPPORTDATA_GET_HASREMARKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIconID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconID { static constexpr ::std::uintptr_t rva = 0xF5F8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconID"; using Fn = Fn_get_HeadIconID; };
    ::System::UInt32 get_HeadIconID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUPPORTDATA_GET_HEADICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUPPORTDATA_GET_HEADICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SupportData) == 0x28, "SupportData size mismatch");
static_assert(offsetof(SupportData, m_RowInfo) == 0x10, "SupportData.m_RowInfo offset mismatch");
static_assert(offsetof(SupportData, m_PlatformInfo_k_u_BackingField) == 0x18, "SupportData.m_PlatformInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(SupportData, m_HeadFrameInfo) == 0x20, "SupportData.m_HeadFrameInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
