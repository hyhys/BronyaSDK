#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenWorkData.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTWORKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD632EB0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTWORKDATA_INITWORKEFFECTS_OFFSET UNITYSDK_OFFSET(0xD632FA0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTWORKDATA_GETWORKDATARATIOPROBABILITY_OFFSET UNITYSDK_OFFSET(0xD6332B0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenIncidentWorkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79186u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD632EB0u;
    static constexpr ::std::uintptr_t kRva_m_InitWorkEffects = 0xD632FA0u;
    static constexpr int kSlot_m_InitWorkEffects = 4;
    static constexpr ::std::uintptr_t kRva_GetWorkDataRatioProbability = 0xD6332B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenIncidentWorkData_TypeDefinitionIndex = 79186u;
#pragma pack(push, 1)
class ActivityHipplenIncidentWorkData : public ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD632EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTWORKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTWORKDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_InitWorkEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitWorkEffects { static constexpr ::std::uintptr_t rva = 0xD632FA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_InitWorkEffects"; using Fn = Fn_m_InitWorkEffects; };
    ::System::Void m_InitWorkEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTWORKDATA_INITWORKEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTWORKDATA_INITWORKEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitWorkEffects() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetWorkDataRatioProbability = ::Il2CppList<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorkDataRatioProbability { static constexpr ::std::uintptr_t rva = 0xD6332B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkDataRatioProbability"; using Fn = Fn_GetWorkDataRatioProbability; };
    ::Il2CppList<::System::Single>* GetWorkDataRatioProbability(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTWORKDATA_GETWORKDATARATIOPROBABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENINCIDENTWORKDATA_GETWORKDATARATIOPROBABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenIncidentWorkData) == 0x30, "ActivityHipplenIncidentWorkData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
