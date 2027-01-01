#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE796400)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE796310)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE796370)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_GET_LOCATIONID_OFFSET UNITYSDK_OFFSET(0xE796410)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_SET_LOCATIONID_OFFSET UNITYSDK_OFFSET(0xE796420)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_GET_LOCATIONNAME_OFFSET UNITYSDK_OFFSET(0xE796430)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_SET_LOCATIONNAME_OFFSET UNITYSDK_OFFSET(0xE796440)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsLocationData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84973u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LocationName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LocationID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE796400u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE796310u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE796370u;
    static constexpr ::std::uintptr_t kRva_get_LocationID = 0xE796410u;
    static constexpr ::std::uintptr_t kRva_set_LocationID = 0xE796420u;
    static constexpr ::std::uintptr_t kRva_get_LocationName = 0xE796430u;
    static constexpr ::std::uintptr_t kRva_set_LocationName = 0xE796440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsLocationData_TypeDefinitionIndex = 84973u;
#pragma pack(push, 1)
class LimaoNewsLocationData : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_LocationName_k_u_BackingField; // 0x10
    ::System::UInt32 m_LocationID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE796400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsLocationData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE796310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsLocationData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsLocationData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::LimaoNews::LimaoNewsLocationData* (*)(::LNMKBIJDEJK*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE796370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::LimaoNews::LimaoNewsLocationData* Create_2(::LNMKBIJDEJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsLocationData* (*)(::LNMKBIJDEJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_LocationID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocationID { static constexpr ::std::uintptr_t rva = 0xE796410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocationID"; using Fn = Fn_get_LocationID; };
    ::System::UInt32 get_LocationID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_GET_LOCATIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_GET_LOCATIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocationID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LocationID { static constexpr ::std::uintptr_t rva = 0xE796420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocationID"; using Fn = Fn_set_LocationID; };
    ::System::Void set_LocationID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_SET_LOCATIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_SET_LOCATIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocationName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocationName { static constexpr ::std::uintptr_t rva = 0xE796430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocationName"; using Fn = Fn_get_LocationName; };
    ::RPG::Client::TextID get_LocationName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_GET_LOCATIONNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_GET_LOCATIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocationName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_LocationName { static constexpr ::std::uintptr_t rva = 0xE796440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocationName"; using Fn = Fn_set_LocationName; };
    ::System::Void set_LocationName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_SET_LOCATIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSLOCATIONDATA_SET_LOCATIONNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsLocationData) == 0x28, "LimaoNewsLocationData size mismatch");
static_assert(offsetof(LimaoNewsLocationData, m_LocationName_k_u_BackingField) == 0x10, "LimaoNewsLocationData.m_LocationName_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsLocationData, m_LocationID_k_u_BackingField) == 0x20, "LimaoNewsLocationData.m_LocationID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
