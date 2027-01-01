#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SO_Params.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_MAIN_PLAYSMARTOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3AB70)
#define RPG_GAMECORE_ST_MAIN_PLAYSMARTOBJECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3AB40)
#define RPG_GAMECORE_ST_MAIN_PLAYSMARTOBJECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3AB80)

namespace RPG::GameCore {
namespace offsets {
struct ST_Main_PlaySmartObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21095u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamType = 0x18u;
    static constexpr ::std::size_t kField_GroupId = 0x1Cu;
    static constexpr ::std::size_t kField_InstanceId = 0x20u;
    static constexpr ::std::size_t kField_SlotIndex = 0x24u;
    static constexpr ::std::size_t kField_RecordContext = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3AB70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3AB40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3AB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_PlaySmartObject_TypeDefinitionIndex = 21095u;
#pragma pack(push, 1)
class ST_Main_PlaySmartObject : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::SO_Params ParamType; // 0x18
    ::System::UInt32 GroupId; // 0x1C
    ::System::UInt32 InstanceId; // 0x20
    ::System::UInt32 SlotIndex; // 0x24
    ::System::Boolean RecordContext; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_PLAYSMARTOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_PLAYSMARTOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_PlaySmartObject**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_PlaySmartObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_PLAYSMARTOBJECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_PlaySmartObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_PLAYSMARTOBJECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_PlaySmartObject*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_PlaySmartObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_PLAYSMARTOBJECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_PlaySmartObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_PLAYSMARTOBJECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_PlaySmartObject) == 0x30, "ST_Main_PlaySmartObject size mismatch");
static_assert(offsetof(ST_Main_PlaySmartObject, ParamType) == 0x18, "ST_Main_PlaySmartObject.ParamType offset mismatch");
static_assert(offsetof(ST_Main_PlaySmartObject, GroupId) == 0x1C, "ST_Main_PlaySmartObject.GroupId offset mismatch");
static_assert(offsetof(ST_Main_PlaySmartObject, InstanceId) == 0x20, "ST_Main_PlaySmartObject.InstanceId offset mismatch");
static_assert(offsetof(ST_Main_PlaySmartObject, SlotIndex) == 0x24, "ST_Main_PlaySmartObject.SlotIndex offset mismatch");
static_assert(offsetof(ST_Main_PlaySmartObject, RecordContext) == 0x28, "ST_Main_PlaySmartObject.RecordContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
