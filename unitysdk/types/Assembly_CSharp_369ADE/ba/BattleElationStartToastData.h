#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA1DFE0)
#define RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA1DCE0)
#define RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_GETPREFABPATH_OFFSET UNITYSDK_OFFSET(0xDA1E120)
#define RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_GETAUDIOEVENTNAME_OFFSET UNITYSDK_OFFSET(0xDA1E250)
#define RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_GETANIMATIONNAME_OFFSET UNITYSDK_OFFSET(0xDA1E410)
#define RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_GET_POINTNUM_OFFSET UNITYSDK_OFFSET(0xDA1DFF0)

namespace RPG::Client {
namespace offsets {
struct BattleElationStartToastData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75418u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelSetting = 0x10u;
    static constexpr ::std::size_t kField_m_ElationPointManager = 0x18u;
    static constexpr ::std::size_t kField_m_Strategy = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA1DFE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA1DCE0u;
    static constexpr ::std::uintptr_t kRva_GetPrefabPath = 0xDA1E120u;
    static constexpr ::std::uintptr_t kRva_GetAudioEventName = 0xDA1E250u;
    static constexpr ::std::uintptr_t kRva_GetAnimationName = 0xDA1E410u;
    static constexpr ::std::uintptr_t kRva_get_PointNum = 0xDA1DFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleElationStartToastData_TypeDefinitionIndex = 75418u;
#pragma pack(push, 1)
class BattleElationStartToastData : public ::Il2CppObject {
public:
    ::GMKKKHJMOCE* m_LevelSetting; // 0x10
    ::LCJPDOOLBEC* m_ElationPointManager; // 0x18
    ::MLLHPMHAAPL* m_Strategy; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA1DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleElationStartToastData* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA1DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleElationStartToastData* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleElationStartToastData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPrefabPath { static constexpr ::std::uintptr_t rva = 0xDA1E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrefabPath"; using Fn = Fn_GetPrefabPath; };
    ::System::String* GetPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_GETPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_GETPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAudioEventName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAudioEventName { static constexpr ::std::uintptr_t rva = 0xDA1E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAudioEventName"; using Fn = Fn_GetAudioEventName; };
    ::System::String* GetAudioEventName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_GETAUDIOEVENTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_GETAUDIOEVENTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAnimationName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAnimationName { static constexpr ::std::uintptr_t rva = 0xDA1E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimationName"; using Fn = Fn_GetAnimationName; };
    ::System::String* GetAnimationName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_GETANIMATIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_GETANIMATIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PointNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointNum { static constexpr ::std::uintptr_t rva = 0xDA1DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointNum"; using Fn = Fn_get_PointNum; };
    ::System::Int32 get_PointNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_GET_POINTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEELATIONSTARTTOASTDATA_GET_POINTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleElationStartToastData) == 0x28, "BattleElationStartToastData size mismatch");
static_assert(offsetof(BattleElationStartToastData, m_LevelSetting) == 0x10, "BattleElationStartToastData.m_LevelSetting offset mismatch");
static_assert(offsetof(BattleElationStartToastData, m_ElationPointManager) == 0x18, "BattleElationStartToastData.m_ElationPointManager offset mismatch");
static_assert(offsetof(BattleElationStartToastData, m_Strategy) == 0x20, "BattleElationStartToastData.m_Strategy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
