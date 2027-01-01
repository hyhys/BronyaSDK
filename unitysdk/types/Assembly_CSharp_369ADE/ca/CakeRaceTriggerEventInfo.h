#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACE_CAKERACETRIGGEREVENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA1AF0)
#define RPG_CLIENT_CAKERACE_CAKERACETRIGGEREVENTINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDBA1A00)
#define RPG_CLIENT_CAKERACE_CAKERACETRIGGEREVENTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDBA1B70)
#define RPG_CLIENT_CAKERACE_CAKERACETRIGGEREVENTINFO_INITTRIGGEREVENTDATAITEMS_OFFSET UNITYSDK_OFFSET(0xDBA1BC0)
#define RPG_CLIENT_CAKERACE_CAKERACETRIGGEREVENTINFO_GETTRIGGEREVENTDATAITEMS_OFFSET UNITYSDK_OFFSET(0xDBA1F70)

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRaceTriggerEventInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80052u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TriggerEventDataItems = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA1AF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBA1A00u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDBA1B70u;
    static constexpr ::std::uintptr_t kRva_m_InitTriggerEventDataItems = 0xDBA1BC0u;
    static constexpr ::std::uintptr_t kRva_GetTriggerEventDataItems = 0xDBA1F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceTriggerEventInfo_TypeDefinitionIndex = 80052u;
#pragma pack(push, 1)
class CakeRaceTriggerEventInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::CakeRaceTriggerEventType, ::Il2CppList<::RPG::Client::CakeRace::CakeRaceTriggerEventDataItem*>*>* m_TriggerEventDataItems; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACETRIGGEREVENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACETRIGGEREVENTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRace::CakeRaceTriggerEventInfo* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBA1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRace::CakeRaceTriggerEventInfo* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACETRIGGEREVENTINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceTriggerEventInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACETRIGGEREVENTINFO_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDBA1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACETRIGGEREVENTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACETRIGGEREVENTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTriggerEventDataItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTriggerEventDataItems { static constexpr ::std::uintptr_t rva = 0xDBA1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTriggerEventDataItems"; using Fn = Fn_m_InitTriggerEventDataItems; };
    ::System::Void m_InitTriggerEventDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACETRIGGEREVENTINFO_INITTRIGGEREVENTDATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACETRIGGEREVENTINFO_INITTRIGGEREVENTDATAITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTriggerEventDataItems = ::Il2CppList<::RPG::Client::CakeRace::CakeRaceTriggerEventDataItem*>* (*)(void*, ::RPG::GameCore::CakeRaceTriggerEventType, const ::MethodInfo*);
    struct Hook_GetTriggerEventDataItems { static constexpr ::std::uintptr_t rva = 0xDBA1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTriggerEventDataItems"; using Fn = Fn_GetTriggerEventDataItems; };
    ::Il2CppList<::RPG::Client::CakeRace::CakeRaceTriggerEventDataItem*>* GetTriggerEventDataItems(::RPG::GameCore::CakeRaceTriggerEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACE_CAKERACETRIGGEREVENTINFO_GETTRIGGEREVENTDATAITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CakeRace::CakeRaceTriggerEventDataItem*>* (*)(void*, ::RPG::GameCore::CakeRaceTriggerEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACE_CAKERACETRIGGEREVENTINFO_GETTRIGGEREVENTDATAITEMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceTriggerEventInfo) == 0x18, "CakeRaceTriggerEventInfo size mismatch");
static_assert(offsetof(CakeRaceTriggerEventInfo, m_TriggerEventDataItems) == 0x10, "CakeRaceTriggerEventInfo.m_TriggerEventDataItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CakeRace
