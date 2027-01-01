#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_OFFERINGUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE2DFA0)
#define RPG_CLIENT_OFFERINGUIDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEE310F0)
#define RPG_CLIENT_OFFERINGUIDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xEE31100)
#define RPG_CLIENT_OFFERINGUIDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEE31110)
#define RPG_CLIENT_OFFERINGUIDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEE31170)
#define RPG_CLIENT_OFFERINGUIDATA_GET_LEVELTITLE_OFFSET UNITYSDK_OFFSET(0xEE31230)
#define RPG_CLIENT_OFFERINGUIDATA_GET_COSTTITLE_OFFSET UNITYSDK_OFFSET(0xEE312F0)
#define RPG_CLIENT_OFFERINGUIDATA_GET_SUBMITBTNNAME_OFFSET UNITYSDK_OFFSET(0xEE313B0)
#define RPG_CLIENT_OFFERINGUIDATA_GET_MAXTIP_OFFSET UNITYSDK_OFFSET(0xEE30230)
#define RPG_CLIENT_OFFERINGUIDATA_GET_LONGTAILTITLE_OFFSET UNITYSDK_OFFSET(0xEE31470)
#define RPG_CLIENT_OFFERINGUIDATA_GET_LONGTAILDESC_OFFSET UNITYSDK_OFFSET(0xEE31530)

namespace RPG::Client {
namespace offsets {
struct OfferingUIData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69513u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE2DFA0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEE310F0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xEE31100u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xEE31110u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEE31170u;
    static constexpr ::std::uintptr_t kRva_get_LevelTitle = 0xEE31230u;
    static constexpr ::std::uintptr_t kRva_get_CostTitle = 0xEE312F0u;
    static constexpr ::std::uintptr_t kRva_get_SubmitBtnName = 0xEE313B0u;
    static constexpr ::std::uintptr_t kRva_get_MaxTip = 0xEE30230u;
    static constexpr ::std::uintptr_t kRva_get_LongTailTitle = 0xEE31470u;
    static constexpr ::std::uintptr_t kRva_get_LongTailDesc = 0xEE31530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OfferingUIData_TypeDefinitionIndex = 69513u;
#pragma pack(push, 1)
class OfferingUIData : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE2DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGUIDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEE310F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGUIDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGUIDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xEE31100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGUIDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGUIDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::OfferingUIPageConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xEE31110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::OfferingUIPageConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGUIDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::OfferingUIPageConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGUIDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEE31170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGUIDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGUIDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelTitle { static constexpr ::std::uintptr_t rva = 0xEE31230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelTitle"; using Fn = Fn_get_LevelTitle; };
    ::RPG::Client::TextID get_LevelTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGUIDATA_GET_LEVELTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGUIDATA_GET_LEVELTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostTitle { static constexpr ::std::uintptr_t rva = 0xEE312F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostTitle"; using Fn = Fn_get_CostTitle; };
    ::RPG::Client::TextID get_CostTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGUIDATA_GET_COSTTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGUIDATA_GET_COSTTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubmitBtnName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubmitBtnName { static constexpr ::std::uintptr_t rva = 0xEE313B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubmitBtnName"; using Fn = Fn_get_SubmitBtnName; };
    ::RPG::Client::TextID get_SubmitBtnName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGUIDATA_GET_SUBMITBTNNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGUIDATA_GET_SUBMITBTNNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxTip = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxTip { static constexpr ::std::uintptr_t rva = 0xEE30230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTip"; using Fn = Fn_get_MaxTip; };
    ::RPG::Client::TextID get_MaxTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGUIDATA_GET_MAXTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGUIDATA_GET_MAXTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LongTailTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongTailTitle { static constexpr ::std::uintptr_t rva = 0xEE31470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongTailTitle"; using Fn = Fn_get_LongTailTitle; };
    ::RPG::Client::TextID get_LongTailTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGUIDATA_GET_LONGTAILTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGUIDATA_GET_LONGTAILTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LongTailDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongTailDesc { static constexpr ::std::uintptr_t rva = 0xEE31530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongTailDesc"; using Fn = Fn_get_LongTailDesc; };
    ::RPG::Client::TextID get_LongTailDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OFFERINGUIDATA_GET_LONGTAILDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OFFERINGUIDATA_GET_LONGTAILDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OfferingUIData) == 0x18, "OfferingUIData size mismatch");
static_assert(offsetof(OfferingUIData, m_ID_k_u_BackingField) == 0x10, "OfferingUIData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
