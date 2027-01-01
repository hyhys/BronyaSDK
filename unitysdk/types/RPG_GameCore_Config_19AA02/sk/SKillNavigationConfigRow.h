#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"

#define RPG_GAMECORE_SKILLNAVIGATIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB28410)
#define RPG_GAMECORE_SKILLNAVIGATIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB27CF0)

namespace RPG::GameCore {
namespace offsets {
struct SKillNavigationConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14346u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarBaseType = 0x10u;
    static constexpr ::std::size_t kField_Right = 0x14u;
    static constexpr ::std::size_t kField_PointID = 0x18u;
    static constexpr ::std::size_t kField_Down = 0x1Cu;
    static constexpr ::std::size_t kField_Left = 0x20u;
    static constexpr ::std::size_t kField_Up = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB28410u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB27CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SKillNavigationConfigRow_TypeDefinitionIndex = 14346u;
#pragma pack(push, 1)
class SKillNavigationConfigRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::AvatarBaseType AvatarBaseType; // 0x10
    ::System::UInt32 Right; // 0x14
    ::System::UInt32 PointID; // 0x18
    ::System::UInt32 Down; // 0x1C
    ::System::UInt32 Left; // 0x20
    ::System::UInt32 Up; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB28410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLNAVIGATIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLNAVIGATIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SKillNavigationConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB27CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SKillNavigationConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLNAVIGATIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SKillNavigationConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLNAVIGATIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SKillNavigationConfigRow) == 0x28, "SKillNavigationConfigRow size mismatch");
static_assert(offsetof(SKillNavigationConfigRow, AvatarBaseType) == 0x10, "SKillNavigationConfigRow.AvatarBaseType offset mismatch");
static_assert(offsetof(SKillNavigationConfigRow, Right) == 0x14, "SKillNavigationConfigRow.Right offset mismatch");
static_assert(offsetof(SKillNavigationConfigRow, PointID) == 0x18, "SKillNavigationConfigRow.PointID offset mismatch");
static_assert(offsetof(SKillNavigationConfigRow, Down) == 0x1C, "SKillNavigationConfigRow.Down offset mismatch");
static_assert(offsetof(SKillNavigationConfigRow, Left) == 0x20, "SKillNavigationConfigRow.Left offset mismatch");
static_assert(offsetof(SKillNavigationConfigRow, Up) == 0x24, "SKillNavigationConfigRow.Up offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
