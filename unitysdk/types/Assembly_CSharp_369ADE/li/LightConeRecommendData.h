#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIGHTCONERECOMMENDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE7763A0)
#define RPG_CLIENT_LIGHTCONERECOMMENDDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xE775AD0)
#define RPG_CLIENT_LIGHTCONERECOMMENDDATA_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xE775AE0)
#define RPG_CLIENT_LIGHTCONERECOMMENDDATA_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xE775AF0)
#define RPG_CLIENT_LIGHTCONERECOMMENDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE775C10)
#define RPG_CLIENT_LIGHTCONERECOMMENDDATA_CREATEBYCONFIGDATA_OFFSET UNITYSDK_OFFSET(0xE7763F0)
#define RPG_CLIENT_LIGHTCONERECOMMENDDATA_SORTLIGHTCONEBYUSAGERATE_OFFSET UNITYSDK_OFFSET(0xE7767B0)

namespace RPG::Client {
namespace offsets {
struct LightConeRecommendData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69949u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RecommendLightCones = 0x10u;
    static constexpr ::std::size_t kField_m_TimeStamp = 0x18u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7763A0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xE775AD0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xE775AE0u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xE775AF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE775C10u;
    static constexpr ::std::uintptr_t kRva_CreateByConfigData = 0xE7763F0u;
    static constexpr ::std::uintptr_t kRva_m_SortLightConeByUsageRate = 0xE7767B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeRecommendData_TypeDefinitionIndex = 69949u;
#pragma pack(push, 1)
class LightConeRecommendData : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::LightConeRecommendData__u_u_O;
    ::Il2CppList<::FJIFFMGIAHL*>* RecommendLightCones; // 0x10
    ::System::UInt32 m_TimeStamp; // 0x18
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7763A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONERECOMMENDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONERECOMMENDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xE775AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONERECOMMENDDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONERECOMMENDDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xE775AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONERECOMMENDDATA_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONERECOMMENDDATA_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xE775AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONERECOMMENDDATA_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONERECOMMENDDATA_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LightConeRecommendData* (*)(::BGGIHLHFPGA*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE775C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LightConeRecommendData* Create(::BGGIHLHFPGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONERECOMMENDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LightConeRecommendData* (*)(::BGGIHLHFPGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONERECOMMENDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateByConfigData = ::RPG::Client::LightConeRecommendData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateByConfigData { static constexpr ::std::uintptr_t rva = 0xE7763F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByConfigData"; using Fn = Fn_CreateByConfigData; };
    static ::RPG::Client::LightConeRecommendData* CreateByConfigData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONERECOMMENDDATA_CREATEBYCONFIGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LightConeRecommendData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONERECOMMENDDATA_CREATEBYCONFIGDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SortLightConeByUsageRate = ::System::Int32 (*)(::FJIFFMGIAHL*, ::FJIFFMGIAHL*, const ::MethodInfo*);
    struct Hook_m_SortLightConeByUsageRate { static constexpr ::std::uintptr_t rva = 0xE7767B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortLightConeByUsageRate"; using Fn = Fn_m_SortLightConeByUsageRate; };
    static ::System::Int32 m_SortLightConeByUsageRate(::FJIFFMGIAHL* a1, ::FJIFFMGIAHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONERECOMMENDDATA_SORTLIGHTCONEBYUSAGERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::FJIFFMGIAHL*, ::FJIFFMGIAHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONERECOMMENDDATA_SORTLIGHTCONEBYUSAGERATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeRecommendData) == 0x20, "LightConeRecommendData size mismatch");
static_assert(offsetof(LightConeRecommendData, RecommendLightCones) == 0x10, "LightConeRecommendData.RecommendLightCones offset mismatch");
static_assert(offsetof(LightConeRecommendData, m_TimeStamp) == 0x18, "LightConeRecommendData.m_TimeStamp offset mismatch");
static_assert(offsetof(LightConeRecommendData, m_AvatarID_k_u_BackingField) == 0x1C, "LightConeRecommendData.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
