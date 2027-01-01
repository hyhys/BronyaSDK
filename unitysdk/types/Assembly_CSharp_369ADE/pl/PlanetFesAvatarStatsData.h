#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESAVATARSTATSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF91D20)
#define RPG_CLIENT_PLANETFESAVATARSTATSDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEF91BC0)
#define RPG_CLIENT_PLANETFESAVATARSTATSDATA_CREATEDISPLAY_OFFSET UNITYSDK_OFFSET(0xEF91DB0)
#define RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEF91E30)
#define RPG_CLIENT_PLANETFESAVATARSTATSDATA_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEF91E40)
#define RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_AVATARICON_OFFSET UNITYSDK_OFFSET(0xEF91E50)
#define RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_OUTPUTINCOME_OFFSET UNITYSDK_OFFSET(0xEF91ED0)
#define RPG_CLIENT_PLANETFESAVATARSTATSDATA_SET_OUTPUTINCOME_OFFSET UNITYSDK_OFFSET(0xEF91EE0)
#define RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_WORKTIME_OFFSET UNITYSDK_OFFSET(0xEF91EF0)
#define RPG_CLIENT_PLANETFESAVATARSTATSDATA_SET_WORKTIME_OFFSET UNITYSDK_OFFSET(0xEF91F00)
#define RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_PAMEVENTFINISHCOUNT_OFFSET UNITYSDK_OFFSET(0xEF91F10)
#define RPG_CLIENT_PLANETFESAVATARSTATSDATA_SET_PAMEVENTFINISHCOUNT_OFFSET UNITYSDK_OFFSET(0xEF91F20)
#define RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_TALKCOUNT_OFFSET UNITYSDK_OFFSET(0xEF91F30)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAvatarStatsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69689u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OutputIncome_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_WorkTime_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_PamEventFinishCount_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF91D20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF91BC0u;
    static constexpr ::std::uintptr_t kRva_CreateDisplay = 0xEF91DB0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xEF91E30u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xEF91E40u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIcon = 0xEF91E50u;
    static constexpr ::std::uintptr_t kRva_get_OutputIncome = 0xEF91ED0u;
    static constexpr ::std::uintptr_t kRva_set_OutputIncome = 0xEF91EE0u;
    static constexpr ::std::uintptr_t kRva_get_WorkTime = 0xEF91EF0u;
    static constexpr ::std::uintptr_t kRva_set_WorkTime = 0xEF91F00u;
    static constexpr ::std::uintptr_t kRva_get_PamEventFinishCount = 0xEF91F10u;
    static constexpr ::std::uintptr_t kRva_set_PamEventFinishCount = 0xEF91F20u;
    static constexpr ::std::uintptr_t kRva_get_TalkCount = 0xEF91F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarStatsData_TypeDefinitionIndex = 69689u;
#pragma pack(push, 1)
class PlanetFesAvatarStatsData : public ::Il2CppObject {
public:
    ::System::Numerics::BigInteger m_OutputIncome_k_u_BackingField; // 0x10
    ::System::UInt32 m_WorkTime_k_u_BackingField; // 0x20
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x24
    ::System::UInt32 m_PamEventFinishCount_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF91D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARSTATSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARSTATSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesAvatarStatsData* (*)(::GLECNCOBKCJ*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF91BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesAvatarStatsData* Create(::GLECNCOBKCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARSTATSDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarStatsData* (*)(::GLECNCOBKCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARSTATSDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDisplay = ::RPG::Client::PlanetFesAvatarStatsData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateDisplay { static constexpr ::std::uintptr_t rva = 0xEF91DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplay"; using Fn = Fn_CreateDisplay; };
    static ::RPG::Client::PlanetFesAvatarStatsData* CreateDisplay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARSTATSDATA_CREATEDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesAvatarStatsData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARSTATSDATA_CREATEDISPLAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xEF91E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xEF91E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARSTATSDATA_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARSTATSDATA_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIcon { static constexpr ::std::uintptr_t rva = 0xEF91E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIcon"; using Fn = Fn_get_AvatarIcon; };
    ::System::String* get_AvatarIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_AVATARICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_AVATARICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OutputIncome = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutputIncome { static constexpr ::std::uintptr_t rva = 0xEF91ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutputIncome"; using Fn = Fn_get_OutputIncome; };
    ::System::Numerics::BigInteger get_OutputIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_OUTPUTINCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_OUTPUTINCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OutputIncome = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_OutputIncome { static constexpr ::std::uintptr_t rva = 0xEF91EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OutputIncome"; using Fn = Fn_set_OutputIncome; };
    ::System::Void set_OutputIncome(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARSTATSDATA_SET_OUTPUTINCOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARSTATSDATA_SET_OUTPUTINCOME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkTime { static constexpr ::std::uintptr_t rva = 0xEF91EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkTime"; using Fn = Fn_get_WorkTime; };
    ::System::UInt32 get_WorkTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_WORKTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_WORKTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkTime = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorkTime { static constexpr ::std::uintptr_t rva = 0xEF91F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkTime"; using Fn = Fn_set_WorkTime; };
    ::System::Void set_WorkTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARSTATSDATA_SET_WORKTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARSTATSDATA_SET_WORKTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PamEventFinishCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PamEventFinishCount { static constexpr ::std::uintptr_t rva = 0xEF91F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PamEventFinishCount"; using Fn = Fn_get_PamEventFinishCount; };
    ::System::UInt32 get_PamEventFinishCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_PAMEVENTFINISHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_PAMEVENTFINISHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PamEventFinishCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PamEventFinishCount { static constexpr ::std::uintptr_t rva = 0xEF91F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PamEventFinishCount"; using Fn = Fn_set_PamEventFinishCount; };
    ::System::Void set_PamEventFinishCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARSTATSDATA_SET_PAMEVENTFINISHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARSTATSDATA_SET_PAMEVENTFINISHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkCount { static constexpr ::std::uintptr_t rva = 0xEF91F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkCount"; using Fn = Fn_get_TalkCount; };
    ::System::UInt32 get_TalkCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_TALKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESAVATARSTATSDATA_GET_TALKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarStatsData) == 0x30, "PlanetFesAvatarStatsData size mismatch");
static_assert(offsetof(PlanetFesAvatarStatsData, m_OutputIncome_k_u_BackingField) == 0x10, "PlanetFesAvatarStatsData.m_OutputIncome_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarStatsData, m_WorkTime_k_u_BackingField) == 0x20, "PlanetFesAvatarStatsData.m_WorkTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarStatsData, m_AvatarID_k_u_BackingField) == 0x24, "PlanetFesAvatarStatsData.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesAvatarStatsData, m_PamEventFinishCount_k_u_BackingField) == 0x28, "PlanetFesAvatarStatsData.m_PamEventFinishCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
