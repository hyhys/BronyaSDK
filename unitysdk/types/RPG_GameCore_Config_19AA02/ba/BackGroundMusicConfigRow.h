#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_BACKGROUNDMUSICCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F35A0)
#define RPG_GAMECORE_BACKGROUNDMUSICCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4F2DC0)

namespace RPG::GameCore {
namespace offsets {
struct BackGroundMusicConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13256u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockDesc = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x20u;
    static constexpr ::std::size_t kField_BGMDesc = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x38u;
    static constexpr ::std::size_t kField_Unlock = 0x3Cu;
    static constexpr ::std::size_t kField_MusicName = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F35A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4F2DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BackGroundMusicConfigRow_TypeDefinitionIndex = 13256u;
#pragma pack(push, 1)
class BackGroundMusicConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID UnlockDesc; // 0x10
    ::System::UInt32 GroupID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID BGMDesc; // 0x28
    ::System::UInt32 ID; // 0x38
    ::System::Boolean Unlock; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::Client::TextID MusicName; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BACKGROUNDMUSICCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BACKGROUNDMUSICCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BackGroundMusicConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4F2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BackGroundMusicConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BACKGROUNDMUSICCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BackGroundMusicConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BACKGROUNDMUSICCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BackGroundMusicConfigRow) == 0x50, "BackGroundMusicConfigRow size mismatch");
static_assert(offsetof(BackGroundMusicConfigRow, UnlockDesc) == 0x10, "BackGroundMusicConfigRow.UnlockDesc offset mismatch");
static_assert(offsetof(BackGroundMusicConfigRow, GroupID) == 0x20, "BackGroundMusicConfigRow.GroupID offset mismatch");
static_assert(offsetof(BackGroundMusicConfigRow, BGMDesc) == 0x28, "BackGroundMusicConfigRow.BGMDesc offset mismatch");
static_assert(offsetof(BackGroundMusicConfigRow, ID) == 0x38, "BackGroundMusicConfigRow.ID offset mismatch");
static_assert(offsetof(BackGroundMusicConfigRow, Unlock) == 0x3C, "BackGroundMusicConfigRow.Unlock offset mismatch");
static_assert(offsetof(BackGroundMusicConfigRow, MusicName) == 0x40, "BackGroundMusicConfigRow.MusicName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
