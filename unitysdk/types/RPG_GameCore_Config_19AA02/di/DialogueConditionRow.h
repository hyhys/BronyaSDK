#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DialogueConditionType.h"

#define RPG_GAMECORE_DIALOGUECONDITIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6D3AB0)
#define RPG_GAMECORE_DIALOGUECONDITIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6D3900)
#define RPG_GAMECORE_DIALOGUECONDITIONROW_COMPAREMISSIONSTATE_OFFSET UNITYSDK_OFFSET(0x1F6D3AC0)
#define RPG_GAMECORE_DIALOGUECONDITIONROW_COMPAREITEMSTATE_OFFSET UNITYSDK_OFFSET(0x1F6D3AF0)
#define RPG_GAMECORE_DIALOGUECONDITIONROW_COMPAREPRESTIGESTATE_OFFSET UNITYSDK_OFFSET(0x1F6D3B10)

namespace RPG::GameCore {
namespace offsets {
struct DialogueConditionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13574u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x14u;
    static constexpr ::std::size_t kField_Param1 = 0x18u;
    static constexpr ::std::size_t kField_Param2 = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6D3AB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6D3900u;
    static constexpr ::std::uintptr_t kRva_CompareMissionState = 0x1F6D3AC0u;
    static constexpr ::std::uintptr_t kRva_CompareItemState = 0x1F6D3AF0u;
    static constexpr ::std::uintptr_t kRva_ComparePrestigeState = 0x1F6D3B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogueConditionRow_TypeDefinitionIndex = 13574u;
#pragma pack(push, 1)
class DialogueConditionRow : public ::Il2CppObject {
public:
    ::System::UInt32 ID; // 0x10
    ::RPG::GameCore::DialogueConditionType Type; // 0x14
    ::System::UInt32 Param1; // 0x18
    ::System::UInt32 Param2; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6D3AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUECONDITIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUECONDITIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DialogueConditionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6D3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DialogueConditionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUECONDITIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DialogueConditionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUECONDITIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareMissionState = ::System::Boolean (*)(void*, ::RPG::GameCore::SubMissionState, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CompareMissionState { static constexpr ::std::uintptr_t rva = 0x1F6D3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareMissionState"; using Fn = Fn_CompareMissionState; };
    ::System::Boolean CompareMissionState(::RPG::GameCore::SubMissionState a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUECONDITIONROW_COMPAREMISSIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SubMissionState, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUECONDITIONROW_COMPAREMISSIONSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CompareItemState = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CompareItemState { static constexpr ::std::uintptr_t rva = 0x1F6D3AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareItemState"; using Fn = Fn_CompareItemState; };
    ::System::Boolean CompareItemState(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUECONDITIONROW_COMPAREITEMSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUECONDITIONROW_COMPAREITEMSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ComparePrestigeState = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ComparePrestigeState { static constexpr ::std::uintptr_t rva = 0x1F6D3B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComparePrestigeState"; using Fn = Fn_ComparePrestigeState; };
    ::System::Boolean ComparePrestigeState(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUECONDITIONROW_COMPAREPRESTIGESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUECONDITIONROW_COMPAREPRESTIGESTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogueConditionRow) == 0x20, "DialogueConditionRow size mismatch");
static_assert(offsetof(DialogueConditionRow, ID) == 0x10, "DialogueConditionRow.ID offset mismatch");
static_assert(offsetof(DialogueConditionRow, Type) == 0x14, "DialogueConditionRow.Type offset mismatch");
static_assert(offsetof(DialogueConditionRow, Param1) == 0x18, "DialogueConditionRow.Param1 offset mismatch");
static_assert(offsetof(DialogueConditionRow, Param2) == 0x1C, "DialogueConditionRow.Param2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
