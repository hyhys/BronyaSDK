#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EDITEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE4A2330)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EDITEVENT_CLEAR_OFFSET UNITYSDK_OFFSET(0xE4A1E70)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__EditEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67369u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PosIndexes = 0x10u;
    static constexpr ::std::size_t kField_TargetPosIndex = 0x18u;
    static constexpr ::std::size_t kField_TargetEquipIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4A2330u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE4A1E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__EditEvent_TypeDefinitionIndex = 67369u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__EditEvent : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* PosIndexes; // 0x10
    ::System::UInt32 TargetPosIndex; // 0x18
    ::System::Int32 TargetEquipIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4A2330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EDITEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EDITEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE4A1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EDITEVENT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_EDITEVENT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__EditEvent) == 0x20, "GridFightGameFormationEditor__EditEvent size mismatch");
static_assert(offsetof(GridFightGameFormationEditor__EditEvent, PosIndexes) == 0x10, "GridFightGameFormationEditor__EditEvent.PosIndexes offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__EditEvent, TargetPosIndex) == 0x18, "GridFightGameFormationEditor__EditEvent.TargetPosIndex offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__EditEvent, TargetEquipIndex) == 0x1C, "GridFightGameFormationEditor__EditEvent.TargetEquipIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
