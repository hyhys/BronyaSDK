#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BackGroundMusicGroupType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BACKGROUNDMUSICGROUPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F37A0)
#define RPG_GAMECORE_BACKGROUNDMUSICGROUPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4F35B0)

namespace RPG::GameCore {
namespace offsets {
struct BackGroundMusicGroupConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13253u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupIcon = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_GroupName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F37A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4F35B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BackGroundMusicGroupConfigRow_TypeDefinitionIndex = 13253u;
#pragma pack(push, 1)
class BackGroundMusicGroupConfigRow : public ::Il2CppObject {
public:
    ::System::String* GroupIcon; // 0x10
    ::RPG::GameCore::BackGroundMusicGroupType Type; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::RPG::Client::TextID GroupName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BACKGROUNDMUSICGROUPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BACKGROUNDMUSICGROUPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BackGroundMusicGroupConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4F35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BackGroundMusicGroupConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BACKGROUNDMUSICGROUPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BackGroundMusicGroupConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BACKGROUNDMUSICGROUPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BackGroundMusicGroupConfigRow) == 0x30, "BackGroundMusicGroupConfigRow size mismatch");
static_assert(offsetof(BackGroundMusicGroupConfigRow, GroupIcon) == 0x10, "BackGroundMusicGroupConfigRow.GroupIcon offset mismatch");
static_assert(offsetof(BackGroundMusicGroupConfigRow, Type) == 0x18, "BackGroundMusicGroupConfigRow.Type offset mismatch");
static_assert(offsetof(BackGroundMusicGroupConfigRow, ID) == 0x1C, "BackGroundMusicGroupConfigRow.ID offset mismatch");
static_assert(offsetof(BackGroundMusicGroupConfigRow, GroupName) == 0x20, "BackGroundMusicGroupConfigRow.GroupName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
