#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD657100)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD654090)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xD658330)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_FADETIME_OFFSET UNITYSDK_OFFSET(0xD658380)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD6587D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_REQUIRENUM_OFFSET UNITYSDK_OFFSET(0xD6540E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_CURNUM_OFFSET UNITYSDK_OFFSET(0xD658870)
#define RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_SET_CURNUM_OFFSET UNITYSDK_OFFSET(0xD658880)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct HipplenRequireGoodsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79166u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RowConfig = 0x10u;
    static constexpr ::std::size_t kField_m_CurNum_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD657100u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD654090u;
    static constexpr ::std::uintptr_t kRva_get_DisplayType = 0xD658330u;
    static constexpr ::std::uintptr_t kRva_get_FadeTime = 0xD658380u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD6587D0u;
    static constexpr ::std::uintptr_t kRva_get_RequireNum = 0xD6540E0u;
    static constexpr ::std::uintptr_t kRva_get_CurNum = 0xD658870u;
    static constexpr ::std::uintptr_t kRva_set_CurNum = 0xD658880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenRequireGoodsData_TypeDefinitionIndex = 79166u;
#pragma pack(push, 1)
class HipplenRequireGoodsData : public ::Il2CppObject {
public:
    ::RPG::GameCore::HipplenRequireGoodsConfig* m_RowConfig; // 0x10
    ::System::UInt32 m_CurNum_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::HipplenRequireGoodsConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD657100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::HipplenRequireGoodsConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenRequireGoodsConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD654090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayType = ::RPG::GameCore::HipplenPickingGoodsDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayType { static constexpr ::std::uintptr_t rva = 0xD658330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayType"; using Fn = Fn_get_DisplayType; };
    ::RPG::GameCore::HipplenPickingGoodsDisplayType get_DisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_DISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HipplenPickingGoodsDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_DISPLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FadeTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FadeTime { static constexpr ::std::uintptr_t rva = 0xD658380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FadeTime"; using Fn = Fn_get_FadeTime; };
    ::System::Single get_FadeTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_FADETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_FADETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD6587D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequireNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireNum { static constexpr ::std::uintptr_t rva = 0xD6540E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequireNum"; using Fn = Fn_get_RequireNum; };
    ::System::UInt32 get_RequireNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_REQUIRENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_REQUIRENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurNum { static constexpr ::std::uintptr_t rva = 0xD658870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurNum"; using Fn = Fn_get_CurNum; };
    ::System::UInt32 get_CurNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_CURNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_GET_CURNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurNum { static constexpr ::std::uintptr_t rva = 0xD658880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurNum"; using Fn = Fn_set_CurNum; };
    ::System::Void set_CurNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_SET_CURNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_HIPPLENREQUIREGOODSDATA_SET_CURNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenRequireGoodsData) == 0x20, "HipplenRequireGoodsData size mismatch");
static_assert(offsetof(HipplenRequireGoodsData, m_RowConfig) == 0x10, "HipplenRequireGoodsData.m_RowConfig offset mismatch");
static_assert(offsetof(HipplenRequireGoodsData, m_CurNum_k_u_BackingField) == 0x18, "HipplenRequireGoodsData.m_CurNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
