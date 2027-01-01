#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GOTOCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7BBA20)
#define RPG_GAMECORE_GOTOCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7BB370)

namespace RPG::GameCore {
namespace offsets {
struct GotoConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13766u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamIntList = 0x10u;
    static constexpr ::std::size_t kField_ParamStringList = 0x18u;
    static constexpr ::std::size_t kField_UnlockID = 0x20u;
    static constexpr ::std::size_t kField_UnlockMainMission = 0x24u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_GotoType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7BBA20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7BB370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GotoConfigRow_TypeDefinitionIndex = 13766u;
#pragma pack(push, 1)
class GotoConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamIntList; // 0x10
    ::Il2CppArray<::System::String*>* ParamStringList; // 0x18
    ::System::UInt32 UnlockID; // 0x20
    ::System::UInt32 UnlockMainMission; // 0x24
    ::System::UInt32 ID; // 0x28
    ::System::UInt32 GotoType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7BBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GOTOCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GOTOCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GotoConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7BB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GotoConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GOTOCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GotoConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GOTOCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GotoConfigRow) == 0x30, "GotoConfigRow size mismatch");
static_assert(offsetof(GotoConfigRow, ParamIntList) == 0x10, "GotoConfigRow.ParamIntList offset mismatch");
static_assert(offsetof(GotoConfigRow, ParamStringList) == 0x18, "GotoConfigRow.ParamStringList offset mismatch");
static_assert(offsetof(GotoConfigRow, UnlockID) == 0x20, "GotoConfigRow.UnlockID offset mismatch");
static_assert(offsetof(GotoConfigRow, UnlockMainMission) == 0x24, "GotoConfigRow.UnlockMainMission offset mismatch");
static_assert(offsetof(GotoConfigRow, ID) == 0x28, "GotoConfigRow.ID offset mismatch");
static_assert(offsetof(GotoConfigRow, GotoType) == 0x2C, "GotoConfigRow.GotoType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
