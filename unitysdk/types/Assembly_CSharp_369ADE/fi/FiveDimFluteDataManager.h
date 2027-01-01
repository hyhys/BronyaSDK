#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE8668A0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE865990)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_GETFLUTEMATCHCALCULATOR_OFFSET UNITYSDK_OFFSET(0xE8659D0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_GETCURRENTVALIDGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xE865B30)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_ISVALIDGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xE865E40)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_HASGUIDEDATASEEN_OFFSET UNITYSDK_OFFSET(0xE865FE0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_GETFLUTENEWGUIDEDATA_OFFSET UNITYSDK_OFFSET(0xE865C00)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_GETFLUTEDATA_OFFSET UNITYSDK_OFFSET(0xE866190)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_GETUNLOCKFIVEDIMFLUTEDATA_OFFSET UNITYSDK_OFFSET(0xE8661E0)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimFluteDataManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80793u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8668A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE865990u;
    static constexpr ::std::uintptr_t kRva_GetFluteMatchCalculator = 0xE8659D0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentValidGuideData = 0xE865B30u;
    static constexpr ::std::uintptr_t kRva_m_IsValidGuideData = 0xE865E40u;
    static constexpr ::std::uintptr_t kRva_m_HasGuideDataSeen = 0xE865FE0u;
    static constexpr ::std::uintptr_t kRva_GetFluteNewGuideData = 0xE865C00u;
    static constexpr ::std::uintptr_t kRva_GetFluteData = 0xE866190u;
    static constexpr ::std::uintptr_t kRva_GetUnlockFiveDimFluteData = 0xE8661E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFluteDataManager_TypeDefinitionIndex = 80793u;
#pragma pack(push, 1)
class FiveDimFluteDataManager : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::LittleGame::FiveDim::FiveDimFluteDataManager__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8668A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE865990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFluteMatchCalculator = ::RPG::Client::LittleGame::FiveDim::FiveDimFluteMatchCalculator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFluteMatchCalculator { static constexpr ::std::uintptr_t rva = 0xE8659D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFluteMatchCalculator"; using Fn = Fn_GetFluteMatchCalculator; };
    ::RPG::Client::LittleGame::FiveDim::FiveDimFluteMatchCalculator* GetFluteMatchCalculator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_GETFLUTEMATCHCALCULATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimFluteMatchCalculator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_GETFLUTEMATCHCALCULATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentValidGuideData = ::RPG::Client::LittleGame::FiveDim::FiveDimFluteNewGuideData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentValidGuideData { static constexpr ::std::uintptr_t rva = 0xE865B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentValidGuideData"; using Fn = Fn_GetCurrentValidGuideData; };
    ::RPG::Client::LittleGame::FiveDim::FiveDimFluteNewGuideData* GetCurrentValidGuideData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_GETCURRENTVALIDGUIDEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimFluteNewGuideData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_GETCURRENTVALIDGUIDEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsValidGuideData = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimFluteNewGuideData*, const ::MethodInfo*);
    struct Hook_m_IsValidGuideData { static constexpr ::std::uintptr_t rva = 0xE865E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValidGuideData"; using Fn = Fn_m_IsValidGuideData; };
    ::System::Boolean m_IsValidGuideData(::RPG::Client::LittleGame::FiveDim::FiveDimFluteNewGuideData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_ISVALIDGUIDEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimFluteNewGuideData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_ISVALIDGUIDEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasGuideDataSeen = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimFluteNewGuideData*, const ::MethodInfo*);
    struct Hook_m_HasGuideDataSeen { static constexpr ::std::uintptr_t rva = 0xE865FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasGuideDataSeen"; using Fn = Fn_m_HasGuideDataSeen; };
    ::System::Boolean m_HasGuideDataSeen(::RPG::Client::LittleGame::FiveDim::FiveDimFluteNewGuideData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_HASGUIDEDATASEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimFluteNewGuideData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_HASGUIDEDATASEEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFluteNewGuideData = ::Il2CppList<::RPG::Client::LittleGame::FiveDim::FiveDimFluteNewGuideData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFluteNewGuideData { static constexpr ::std::uintptr_t rva = 0xE865C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFluteNewGuideData"; using Fn = Fn_GetFluteNewGuideData; };
    ::Il2CppList<::RPG::Client::LittleGame::FiveDim::FiveDimFluteNewGuideData*>* GetFluteNewGuideData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_GETFLUTENEWGUIDEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::FiveDim::FiveDimFluteNewGuideData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_GETFLUTENEWGUIDEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFluteData = ::RPG::Client::LittleGame::FiveDim::FiveDimFluteData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFluteData { static constexpr ::std::uintptr_t rva = 0xE866190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFluteData"; using Fn = Fn_GetFluteData; };
    ::RPG::Client::LittleGame::FiveDim::FiveDimFluteData* GetFluteData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_GETFLUTEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::FiveDimFluteData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_GETFLUTEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnlockFiveDimFluteData = ::Il2CppList<::RPG::Client::LittleGame::FiveDim::FiveDimFluteDataGroup*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockFiveDimFluteData { static constexpr ::std::uintptr_t rva = 0xE8661E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockFiveDimFluteData"; using Fn = Fn_GetUnlockFiveDimFluteData; };
    ::Il2CppList<::RPG::Client::LittleGame::FiveDim::FiveDimFluteDataGroup*>* GetUnlockFiveDimFluteData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_GETUNLOCKFIVEDIMFLUTEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LittleGame::FiveDim::FiveDimFluteDataGroup*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFLUTEDATAMANAGER_GETUNLOCKFIVEDIMFLUTEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFluteDataManager) == 0x10, "FiveDimFluteDataManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
