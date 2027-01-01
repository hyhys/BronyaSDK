#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_NAVMAPSUBTABROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F998850)
#define RPG_GAMECORE_NAVMAPSUBTABROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F998220)

namespace RPG::GameCore {
namespace offsets {
struct NavMapSubTabRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14527u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockConditionExpression = 0x10u;
    static constexpr ::std::size_t kField_MenuSortID = 0x18u;
    static constexpr ::std::size_t kField_FloorID = 0x1Cu;
    static constexpr ::std::size_t kField_NavMapTabID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F998850u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F998220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMapSubTabRow_TypeDefinitionIndex = 14527u;
#pragma pack(push, 1)
class NavMapSubTabRow : public ::Il2CppObject {
public:
    ::System::String* UnlockConditionExpression; // 0x10
    ::System::UInt32 MenuSortID; // 0x18
    ::System::UInt32 FloorID; // 0x1C
    ::System::UInt32 NavMapTabID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F998850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NAVMAPSUBTABROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NAVMAPSUBTABROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NavMapSubTabRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F998220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::NavMapSubTabRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NAVMAPSUBTABROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NavMapSubTabRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NAVMAPSUBTABROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMapSubTabRow) == 0x28, "NavMapSubTabRow size mismatch");
static_assert(offsetof(NavMapSubTabRow, UnlockConditionExpression) == 0x10, "NavMapSubTabRow.UnlockConditionExpression offset mismatch");
static_assert(offsetof(NavMapSubTabRow, MenuSortID) == 0x18, "NavMapSubTabRow.MenuSortID offset mismatch");
static_assert(offsetof(NavMapSubTabRow, FloorID) == 0x1C, "NavMapSubTabRow.FloorID offset mismatch");
static_assert(offsetof(NavMapSubTabRow, NavMapTabID) == 0x20, "NavMapSubTabRow.NavMapTabID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
