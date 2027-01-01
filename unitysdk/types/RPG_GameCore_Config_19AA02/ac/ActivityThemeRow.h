#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYTHEMEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F42E250)
#define RPG_GAMECORE_ACTIVITYTHEMEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F42E000)

namespace RPG::GameCore {
namespace offsets {
struct ActivityThemeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11596u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_LittleCornerIconPath = 0x18u;
    static constexpr ::std::size_t kField_CornerIconPath = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_ThemeID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F42E250u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F42E000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityThemeRow_TypeDefinitionIndex = 11596u;
#pragma pack(push, 1)
class ActivityThemeRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* LittleCornerIconPath; // 0x18
    ::System::String* CornerIconPath; // 0x20
    ::RPG::Client::TextID Name; // 0x28
    ::System::UInt32 ThemeID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F42E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYTHEMEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYTHEMEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityThemeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F42E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityThemeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYTHEMEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityThemeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYTHEMEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityThemeRow) == 0x40, "ActivityThemeRow size mismatch");
static_assert(offsetof(ActivityThemeRow, IconPath) == 0x10, "ActivityThemeRow.IconPath offset mismatch");
static_assert(offsetof(ActivityThemeRow, LittleCornerIconPath) == 0x18, "ActivityThemeRow.LittleCornerIconPath offset mismatch");
static_assert(offsetof(ActivityThemeRow, CornerIconPath) == 0x20, "ActivityThemeRow.CornerIconPath offset mismatch");
static_assert(offsetof(ActivityThemeRow, Name) == 0x28, "ActivityThemeRow.Name offset mismatch");
static_assert(offsetof(ActivityThemeRow, ThemeID) == 0x38, "ActivityThemeRow.ThemeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
