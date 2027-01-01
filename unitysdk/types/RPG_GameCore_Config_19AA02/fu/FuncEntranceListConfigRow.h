#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_FUNCENTRANCELISTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7969C0)
#define RPG_GAMECORE_FUNCENTRANCELISTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F796280)

namespace RPG::GameCore {
namespace offsets {
struct FuncEntranceListConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13748u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftHudFuncEntranceIDList = 0x10u;
    static constexpr ::std::size_t kField_UnlockGotoTypeList = 0x18u;
    static constexpr ::std::size_t kField_FuncEntranceIDList = 0x20u;
    static constexpr ::std::size_t kField_BottomFuncEntranceIDList = 0x28u;
    static constexpr ::std::size_t kField_HudFuncEntranceIDList = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x38u;
    static constexpr ::std::size_t kField_WheelSupport = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7969C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F796280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FuncEntranceListConfigRow_TypeDefinitionIndex = 13748u;
#pragma pack(push, 1)
class FuncEntranceListConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* LeftHudFuncEntranceIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* UnlockGotoTypeList; // 0x18
    ::Il2CppArray<::System::UInt32>* FuncEntranceIDList; // 0x20
    ::Il2CppArray<::System::UInt32>* BottomFuncEntranceIDList; // 0x28
    ::Il2CppArray<::System::UInt32>* HudFuncEntranceIDList; // 0x30
    ::System::UInt32 ID; // 0x38
    ::System::Boolean WheelSupport; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7969C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FUNCENTRANCELISTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FUNCENTRANCELISTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FuncEntranceListConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F796280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FuncEntranceListConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FUNCENTRANCELISTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FuncEntranceListConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FUNCENTRANCELISTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FuncEntranceListConfigRow) == 0x40, "FuncEntranceListConfigRow size mismatch");
static_assert(offsetof(FuncEntranceListConfigRow, LeftHudFuncEntranceIDList) == 0x10, "FuncEntranceListConfigRow.LeftHudFuncEntranceIDList offset mismatch");
static_assert(offsetof(FuncEntranceListConfigRow, UnlockGotoTypeList) == 0x18, "FuncEntranceListConfigRow.UnlockGotoTypeList offset mismatch");
static_assert(offsetof(FuncEntranceListConfigRow, FuncEntranceIDList) == 0x20, "FuncEntranceListConfigRow.FuncEntranceIDList offset mismatch");
static_assert(offsetof(FuncEntranceListConfigRow, BottomFuncEntranceIDList) == 0x28, "FuncEntranceListConfigRow.BottomFuncEntranceIDList offset mismatch");
static_assert(offsetof(FuncEntranceListConfigRow, HudFuncEntranceIDList) == 0x30, "FuncEntranceListConfigRow.HudFuncEntranceIDList offset mismatch");
static_assert(offsetof(FuncEntranceListConfigRow, ID) == 0x38, "FuncEntranceListConfigRow.ID offset mismatch");
static_assert(offsetof(FuncEntranceListConfigRow, WheelSupport) == 0x3C, "FuncEntranceListConfigRow.WheelSupport offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
