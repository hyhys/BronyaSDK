#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF280800)
#define RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF2807A0)
#define RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF2807B0)
#define RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0xF2807C0)
#define RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0xF2807D0)
#define RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xF27E260)
#define RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_GET_RELICSUITLIST_OFFSET UNITYSDK_OFFSET(0xF2807E0)
#define RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_SET_RELICSUITLIST_OFFSET UNITYSDK_OFFSET(0xF2807F0)
#define RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF27F220)
#define RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_CREATERELICSUITLIST_OFFSET UNITYSDK_OFFSET(0xF280810)

namespace RPG::Client::Recommend {
namespace offsets {
struct RelicRecommendBigData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77849u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelicSuitList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TimeStamp = 0x18u;
    static constexpr ::std::size_t kField_m_Enabled_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF280800u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF2807A0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xF2807B0u;
    static constexpr ::std::uintptr_t kRva_get_Enabled = 0xF2807C0u;
    static constexpr ::std::uintptr_t kRva_set_Enabled = 0xF2807D0u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xF27E260u;
    static constexpr ::std::uintptr_t kRva_get_RelicSuitList = 0xF2807E0u;
    static constexpr ::std::uintptr_t kRva_set_RelicSuitList = 0xF2807F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF27F220u;
    static constexpr ::std::uintptr_t kRva_m_CreateRelicSuitList = 0xF280810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicRecommendBigData_TypeDefinitionIndex = 77849u;
#pragma pack(push, 1)
class RelicRecommendBigData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::Recommend::RelicSuitBigData*>* m_RelicSuitList_k_u_BackingField; // 0x10
    ::System::UInt32 m_TimeStamp; // 0x18
    ::System::Boolean m_Enabled_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF280800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF2807A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xF2807B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enabled { static constexpr ::std::uintptr_t rva = 0xF2807C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enabled"; using Fn = Fn_get_Enabled; };
    ::System::Boolean get_Enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Enabled { static constexpr ::std::uintptr_t rva = 0xF2807D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Enabled"; using Fn = Fn_set_Enabled; };
    ::System::Void set_Enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xF27E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelicSuitList = ::Il2CppList<::RPG::Client::Recommend::RelicSuitBigData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicSuitList { static constexpr ::std::uintptr_t rva = 0xF2807E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicSuitList"; using Fn = Fn_get_RelicSuitList; };
    ::Il2CppList<::RPG::Client::Recommend::RelicSuitBigData*>* get_RelicSuitList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_GET_RELICSUITLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Recommend::RelicSuitBigData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_GET_RELICSUITLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelicSuitList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Recommend::RelicSuitBigData*>*, const ::MethodInfo*);
    struct Hook_set_RelicSuitList { static constexpr ::std::uintptr_t rva = 0xF2807F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicSuitList"; using Fn = Fn_set_RelicSuitList; };
    ::System::Void set_RelicSuitList(::Il2CppList<::RPG::Client::Recommend::RelicSuitBigData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_SET_RELICSUITLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Recommend::RelicSuitBigData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_SET_RELICSUITLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Recommend::RelicRecommendBigData* (*)(::BGGIHLHFPGA*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF27F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::Recommend::RelicRecommendBigData* Create(::BGGIHLHFPGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Recommend::RelicRecommendBigData* (*)(::BGGIHLHFPGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateRelicSuitList = ::Il2CppList<::RPG::Client::Recommend::RelicSuitBigData*>* (*)(::LAABPKPBJEG*, const ::MethodInfo*);
    struct Hook_m_CreateRelicSuitList { static constexpr ::std::uintptr_t rva = 0xF280810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRelicSuitList"; using Fn = Fn_m_CreateRelicSuitList; };
    static ::Il2CppList<::RPG::Client::Recommend::RelicSuitBigData*>* m_CreateRelicSuitList(::LAABPKPBJEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_CREATERELICSUITLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Recommend::RelicSuitBigData*>* (*)(::LAABPKPBJEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOMMEND_RELICRECOMMENDBIGDATA_CREATERELICSUITLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicRecommendBigData) == 0x28, "RelicRecommendBigData size mismatch");
static_assert(offsetof(RelicRecommendBigData, m_RelicSuitList_k_u_BackingField) == 0x10, "RelicRecommendBigData.m_RelicSuitList_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicRecommendBigData, m_TimeStamp) == 0x18, "RelicRecommendBigData.m_TimeStamp offset mismatch");
static_assert(offsetof(RelicRecommendBigData, m_Enabled_k_u_BackingField) == 0x1C, "RelicRecommendBigData.m_Enabled_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicRecommendBigData, m_AvatarID_k_u_BackingField) == 0x20, "RelicRecommendBigData.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Recommend
