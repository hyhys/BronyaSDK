#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_INCONTROLACTIONMAPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86FE80)
#define RPG_GAMECORE_INCONTROLACTIONMAPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86F730)

namespace RPG::GameCore {
namespace offsets {
struct InControlActionMapRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14332u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_actionTypeList = 0x10u;
    static constexpr ::std::size_t kField_defaultKey = 0x18u;
    static constexpr ::std::size_t kField_defaultInControlTypes = 0x20u;
    static constexpr ::std::size_t kField_defaultMouseType = 0x28u;
    static constexpr ::std::size_t kField_FuncGotoIDList = 0x30u;
    static constexpr ::std::size_t kField_actionName = 0x38u;
    static constexpr ::std::size_t kField_actionTextmapID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86FE80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86F730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InControlActionMapRow_TypeDefinitionIndex = 14332u;
#pragma pack(push, 1)
class InControlActionMapRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* actionTypeList; // 0x10
    ::System::String* defaultKey; // 0x18
    ::Il2CppArray<::System::String*>* defaultInControlTypes; // 0x20
    ::System::String* defaultMouseType; // 0x28
    ::Il2CppArray<::System::UInt32>* FuncGotoIDList; // 0x30
    ::System::String* actionName; // 0x38
    ::RPG::Client::TextID actionTextmapID; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INCONTROLACTIONMAPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INCONTROLACTIONMAPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InControlActionMapRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::InControlActionMapRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INCONTROLACTIONMAPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InControlActionMapRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INCONTROLACTIONMAPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InControlActionMapRow) == 0x50, "InControlActionMapRow size mismatch");
static_assert(offsetof(InControlActionMapRow, actionTypeList) == 0x10, "InControlActionMapRow.actionTypeList offset mismatch");
static_assert(offsetof(InControlActionMapRow, defaultKey) == 0x18, "InControlActionMapRow.defaultKey offset mismatch");
static_assert(offsetof(InControlActionMapRow, defaultInControlTypes) == 0x20, "InControlActionMapRow.defaultInControlTypes offset mismatch");
static_assert(offsetof(InControlActionMapRow, defaultMouseType) == 0x28, "InControlActionMapRow.defaultMouseType offset mismatch");
static_assert(offsetof(InControlActionMapRow, FuncGotoIDList) == 0x30, "InControlActionMapRow.FuncGotoIDList offset mismatch");
static_assert(offsetof(InControlActionMapRow, actionName) == 0x38, "InControlActionMapRow.actionName offset mismatch");
static_assert(offsetof(InControlActionMapRow, actionTextmapID) == 0x40, "InControlActionMapRow.actionTextmapID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
