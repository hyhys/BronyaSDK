#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_JSONSUPPORT_INITJSONDATAPOOL_OFFSET UNITYSDK_OFFSET(0xE3C5170)
#define RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_JSONSUPPORT_ALLOCATEJSONDATA_OFFSET UNITYSDK_OFFSET(0xE3C5200)
#define RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_JSONSUPPORT_RECYCLEJSONDATA_OFFSET UNITYSDK_OFFSET(0xE3C9FE0)
#define RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_JSONSUPPORT_CLEARJSONDATA_OFFSET UNITYSDK_OFFSET(0xE3C61F0)
#define RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_JSONSUPPORT_EXCHANGEJSONDATA_OFFSET UNITYSDK_OFFSET(0xE3C5330)

namespace RPG::Client::GameStateService {
namespace offsets {
struct AndroidGameStateServiceManager__JsonSupport_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79197u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__stringJsonNodePool = 0x6D7B0u;
    static constexpr ::std::uintptr_t kRva_InitJsonDataPool = 0xE3C5170u;
    static constexpr ::std::uintptr_t kRva_AllocateJsonData = 0xE3C5200u;
    static constexpr ::std::uintptr_t kRva_RecycleJsonData = 0xE3C9FE0u;
    static constexpr ::std::uintptr_t kRva_ClearJsonData = 0xE3C61F0u;
    static constexpr ::std::uintptr_t kRva_ExchangeJsonData = 0xE3C5330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AndroidGameStateServiceManager__JsonSupport_TypeDefinitionIndex = 79197u;
#pragma pack(push, 1)
class AndroidGameStateServiceManager__JsonSupport : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__stringJsonNodePool() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AndroidGameStateServiceManager__JsonSupport_TypeDefinitionIndex, 0x6D7B0u));
    }
    using Fn_InitJsonDataPool = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitJsonDataPool { static constexpr ::std::uintptr_t rva = 0xE3C5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitJsonDataPool"; using Fn = Fn_InitJsonDataPool; };
    static ::System::Void InitJsonDataPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_JSONSUPPORT_INITJSONDATAPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_JSONSUPPORT_INITJSONDATAPOOL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AllocateJsonData = ::SimpleJSON::JSONData* (*)(const ::MethodInfo*);
    struct Hook_AllocateJsonData { static constexpr ::std::uintptr_t rva = 0xE3C5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocateJsonData"; using Fn = Fn_AllocateJsonData; };
    static ::SimpleJSON::JSONData* AllocateJsonData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_JSONSUPPORT_ALLOCATEJSONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_JSONSUPPORT_ALLOCATEJSONDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RecycleJsonData = ::System::Void (*)(::SimpleJSON::JSONData*, const ::MethodInfo*);
    struct Hook_RecycleJsonData { static constexpr ::std::uintptr_t rva = 0xE3C9FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecycleJsonData"; using Fn = Fn_RecycleJsonData; };
    static ::System::Void RecycleJsonData(::SimpleJSON::JSONData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_JSONSUPPORT_RECYCLEJSONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_JSONSUPPORT_RECYCLEJSONDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearJsonData = ::System::Void (*)(::SimpleJSON::JSONClass*, const ::MethodInfo*);
    struct Hook_ClearJsonData { static constexpr ::std::uintptr_t rva = 0xE3C61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearJsonData"; using Fn = Fn_ClearJsonData; };
    static ::System::Void ClearJsonData(::SimpleJSON::JSONClass* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_JSONSUPPORT_CLEARJSONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONClass*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_JSONSUPPORT_CLEARJSONDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExchangeJsonData = ::System::Void (*)(::SimpleJSON::JSONClass*, ::SimpleJSON::JSONClass*, const ::MethodInfo*);
    struct Hook_ExchangeJsonData { static constexpr ::std::uintptr_t rva = 0xE3C5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExchangeJsonData"; using Fn = Fn_ExchangeJsonData; };
    static ::System::Void ExchangeJsonData(::SimpleJSON::JSONClass* a1, ::SimpleJSON::JSONClass* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_JSONSUPPORT_EXCHANGEJSONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONClass*, ::SimpleJSON::JSONClass*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMESTATESERVICE_ANDROIDGAMESTATESERVICEMANAGER_JSONSUPPORT_EXCHANGEJSONDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AndroidGameStateServiceManager__JsonSupport) == 0x10, "AndroidGameStateServiceManager__JsonSupport size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::GameStateService
