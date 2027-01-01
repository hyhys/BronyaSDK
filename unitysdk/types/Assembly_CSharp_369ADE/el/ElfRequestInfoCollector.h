#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE10F8D0)
#define RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_INIT_OFFSET UNITYSDK_OFFSET(0xE10E250)
#define RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE10E750)
#define RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONEVENTSTART_OFFSET UNITYSDK_OFFSET(0xE10E8A0)
#define RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_EVENTSTARTLOGHANDLER_OFFSET UNITYSDK_OFFSET(0xE10E8F0)
#define RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONEVENTFINISH_OFFSET UNITYSDK_OFFSET(0xE10EB20)
#define RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONSELECTEVENTFINISH_OFFSET UNITYSDK_OFFSET(0xE10EF20)
#define RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_EVENTFINISHLOGHANDLER_OFFSET UNITYSDK_OFFSET(0xE10EB90)
#define RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_EVENTFINISHREQUESTHANDLER_OFFSET UNITYSDK_OFFSET(0xE10EC60)
#define RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_SELECTEVENTFINISHREQUESTHANDLER_OFFSET UNITYSDK_OFFSET(0xE10EF90)
#define RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_INITRECIPELOG_OFFSET UNITYSDK_OFFSET(0xE10E2A0)
#define RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONORDERRECIPE_OFFSET UNITYSDK_OFFSET(0xE10F130)
#define RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONCOOKRECIPE_OFFSET UNITYSDK_OFFSET(0xE10F730)
#define RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONDELIVERRECIPE_OFFSET UNITYSDK_OFFSET(0xE10F800)

namespace RPG::Client {
namespace offsets {
struct ElfRequestInfoCollector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66358u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ElfEventLogDataDic = 0x10u;
    static constexpr ::std::size_t kField_ElfRecipeLogDataDic = 0x18u;
    static constexpr ::std::size_t kField_ElfSpecialEventRequests = 0x20u;
    static constexpr ::std::size_t kField_ElfNormalEventRequestDic = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE10F8D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE10E250u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE10E750u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OnEventStart = 0xE10E8A0u;
    static constexpr ::std::uintptr_t kRva_m_EventStartLogHandler = 0xE10E8F0u;
    static constexpr ::std::uintptr_t kRva_OnEventFinish = 0xE10EB20u;
    static constexpr ::std::uintptr_t kRva_OnSelectEventFinish = 0xE10EF20u;
    static constexpr ::std::uintptr_t kRva_m_EventFinishLogHandler = 0xE10EB90u;
    static constexpr ::std::uintptr_t kRva_m_EventFinishRequestHandler = 0xE10EC60u;
    static constexpr ::std::uintptr_t kRva_m_SelectEventFinishRequestHandler = 0xE10EF90u;
    static constexpr ::std::uintptr_t kRva_m_InitRecipeLog = 0xE10E2A0u;
    static constexpr ::std::uintptr_t kRva_OnOrderRecipe = 0xE10F130u;
    static constexpr ::std::uintptr_t kRva_OnCookRecipe = 0xE10F730u;
    static constexpr ::std::uintptr_t kRva_OnDeliverRecipe = 0xE10F800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRequestInfoCollector_TypeDefinitionIndex = 66358u;
#pragma pack(push, 1)
class ElfRequestInfoCollector : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::OEOOCCDLCKJ*>* ElfEventLogDataDic; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::JGLPCDOEHFG*>* ElfRecipeLogDataDic; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::MFDLKHMCCNN*>* ElfSpecialEventRequests; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::EFAPEFELCGM*>* ElfNormalEventRequestDic; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE10F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE10E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE10E750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEventStart = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantEventParams*, const ::MethodInfo*);
    struct Hook_OnEventStart { static constexpr ::std::uintptr_t rva = 0xE10E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEventStart"; using Fn = Fn_OnEventStart; };
    ::System::Void OnEventStart(::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantEventParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONEVENTSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantEventParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONEVENTSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EventStartLogHandler = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantEventParams*, const ::MethodInfo*);
    struct Hook_m_EventStartLogHandler { static constexpr ::std::uintptr_t rva = 0xE10E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EventStartLogHandler"; using Fn = Fn_m_EventStartLogHandler; };
    ::System::Void m_EventStartLogHandler(::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantEventParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_EVENTSTARTLOGHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantEventParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_EVENTSTARTLOGHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEventFinish = ::System::Void (*)(void*, ::RPG::GameCore::RestaurantNormalEventType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnEventFinish { static constexpr ::std::uintptr_t rva = 0xE10EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEventFinish"; using Fn = Fn_OnEventFinish; };
    ::System::Void OnEventFinish(::RPG::GameCore::RestaurantNormalEventType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONEVENTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RestaurantNormalEventType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONEVENTFINISH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnSelectEventFinish = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnSelectEventFinish { static constexpr ::std::uintptr_t rva = 0xE10EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSelectEventFinish"; using Fn = Fn_OnSelectEventFinish; };
    ::System::Void OnSelectEventFinish(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONSELECTEVENTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONSELECTEVENTFINISH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_EventFinishLogHandler = ::System::Void (*)(void*, ::RPG::GameCore::RestaurantNormalEventType, const ::MethodInfo*);
    struct Hook_m_EventFinishLogHandler { static constexpr ::std::uintptr_t rva = 0xE10EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EventFinishLogHandler"; using Fn = Fn_m_EventFinishLogHandler; };
    ::System::Void m_EventFinishLogHandler(::RPG::GameCore::RestaurantNormalEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_EVENTFINISHLOGHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RestaurantNormalEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_EVENTFINISHLOGHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EventFinishRequestHandler = ::System::Void (*)(void*, ::RPG::GameCore::RestaurantNormalEventType, const ::MethodInfo*);
    struct Hook_m_EventFinishRequestHandler { static constexpr ::std::uintptr_t rva = 0xE10EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EventFinishRequestHandler"; using Fn = Fn_m_EventFinishRequestHandler; };
    ::System::Void m_EventFinishRequestHandler(::RPG::GameCore::RestaurantNormalEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_EVENTFINISHREQUESTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RestaurantNormalEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_EVENTFINISHREQUESTHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SelectEventFinishRequestHandler = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SelectEventFinishRequestHandler { static constexpr ::std::uintptr_t rva = 0xE10EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SelectEventFinishRequestHandler"; using Fn = Fn_m_SelectEventFinishRequestHandler; };
    ::System::Void m_SelectEventFinishRequestHandler(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_SELECTEVENTFINISHREQUESTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_SELECTEVENTFINISHREQUESTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitRecipeLog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRecipeLog { static constexpr ::std::uintptr_t rva = 0xE10E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRecipeLog"; using Fn = Fn_m_InitRecipeLog; };
    ::System::Void m_InitRecipeLog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_INITRECIPELOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_INITRECIPELOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnOrderRecipe = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnOrderRecipe { static constexpr ::std::uintptr_t rva = 0xE10F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnOrderRecipe"; using Fn = Fn_OnOrderRecipe; };
    ::System::Void OnOrderRecipe(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONORDERRECIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONORDERRECIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCookRecipe = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnCookRecipe { static constexpr ::std::uintptr_t rva = 0xE10F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCookRecipe"; using Fn = Fn_OnCookRecipe; };
    ::System::Void OnCookRecipe(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONCOOKRECIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONCOOKRECIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeliverRecipe = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnDeliverRecipe { static constexpr ::std::uintptr_t rva = 0xE10F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeliverRecipe"; using Fn = Fn_OnDeliverRecipe; };
    ::System::Void OnDeliverRecipe(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONDELIVERRECIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFREQUESTINFOCOLLECTOR_ONDELIVERRECIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRequestInfoCollector) == 0x30, "ElfRequestInfoCollector size mismatch");
static_assert(offsetof(ElfRequestInfoCollector, ElfEventLogDataDic) == 0x10, "ElfRequestInfoCollector.ElfEventLogDataDic offset mismatch");
static_assert(offsetof(ElfRequestInfoCollector, ElfRecipeLogDataDic) == 0x18, "ElfRequestInfoCollector.ElfRecipeLogDataDic offset mismatch");
static_assert(offsetof(ElfRequestInfoCollector, ElfSpecialEventRequests) == 0x20, "ElfRequestInfoCollector.ElfSpecialEventRequests offset mismatch");
static_assert(offsetof(ElfRequestInfoCollector, ElfNormalEventRequestDic) == 0x28, "ElfRequestInfoCollector.ElfNormalEventRequestDic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
