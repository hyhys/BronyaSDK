#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD795AA0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xD795810)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_COST_OFFSET UNITYSDK_OFFSET(0xD795820)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD795870)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_ICON_OFFSET UNITYSDK_OFFSET(0xD7958E0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD795930)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_DESCPARAMS_OFFSET UNITYSDK_OFFSET(0xD7959A0)
#define RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_CREATEBYID_OFFSET UNITYSDK_OFFSET(0xD7959F0)

namespace RPG::Client {
namespace offsets {
struct ActivityStrongChallengeBuffData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64498u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CostRow = 0x10u;
    static constexpr ::std::size_t kField_m_MazeBuffRow = 0x18u;
    static constexpr ::std::size_t kField_m_BuffID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD795AA0u;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0xD795810u;
    static constexpr ::std::uintptr_t kRva_get_Cost = 0xD795820u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD795870u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0xD7958E0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD795930u;
    static constexpr ::std::uintptr_t kRva_get_DescParams = 0xD7959A0u;
    static constexpr ::std::uintptr_t kRva_CreateByID = 0xD7959F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityStrongChallengeBuffData_TypeDefinitionIndex = 64498u;
#pragma pack(push, 1)
class ActivityStrongChallengeBuffData : public ::Il2CppObject {
public:
    ::RPG::GameCore::StrongChallengeBuffRow* m_CostRow; // 0x10
    ::RPG::GameCore::MazeBuffRow* m_MazeBuffRow; // 0x18
    ::System::UInt32 m_BuffID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::StrongChallengeBuffRow*, ::RPG::GameCore::MazeBuffRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD795AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::StrongChallengeBuffRow* a1, ::RPG::GameCore::MazeBuffRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StrongChallengeBuffRow*, ::RPG::GameCore::MazeBuffRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0xD795810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::System::UInt32 get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cost { static constexpr ::std::uintptr_t rva = 0xD795820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cost"; using Fn = Fn_get_Cost; };
    ::System::UInt32 get_Cost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_COST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_COST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD795870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Icon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0xD7958E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::System::String* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD795930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParams { static constexpr ::std::uintptr_t rva = 0xD7959A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParams"; using Fn = Fn_get_DescParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_DescParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_DESCPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_GET_DESCPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateByID = ::RPG::Client::ActivityStrongChallengeBuffData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateByID { static constexpr ::std::uintptr_t rva = 0xD7959F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByID"; using Fn = Fn_CreateByID; };
    static ::RPG::Client::ActivityStrongChallengeBuffData* CreateByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_CREATEBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityStrongChallengeBuffData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYSTRONGCHALLENGEBUFFDATA_CREATEBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityStrongChallengeBuffData) == 0x28, "ActivityStrongChallengeBuffData size mismatch");
static_assert(offsetof(ActivityStrongChallengeBuffData, m_CostRow) == 0x10, "ActivityStrongChallengeBuffData.m_CostRow offset mismatch");
static_assert(offsetof(ActivityStrongChallengeBuffData, m_MazeBuffRow) == 0x18, "ActivityStrongChallengeBuffData.m_MazeBuffRow offset mismatch");
static_assert(offsetof(ActivityStrongChallengeBuffData, m_BuffID_k_u_BackingField) == 0x20, "ActivityStrongChallengeBuffData.m_BuffID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
