#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AVATARDEFAULTMAZEBUFFROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C8940)
#define RPG_GAMECORE_AVATARDEFAULTMAZEBUFFROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4C87C0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarDefaultMazeBuffRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13202u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultMazeBuffIDList = 0x10u;
    static constexpr ::std::size_t kField_SkillIndex = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4C8940u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4C87C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarDefaultMazeBuffRow_TypeDefinitionIndex = 13202u;
#pragma pack(push, 1)
class AvatarDefaultMazeBuffRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* DefaultMazeBuffIDList; // 0x10
    ::System::UInt32 SkillIndex; // 0x18
    ::System::UInt32 ID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4C8940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDEFAULTMAZEBUFFROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDEFAULTMAZEBUFFROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarDefaultMazeBuffRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4C87C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarDefaultMazeBuffRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDEFAULTMAZEBUFFROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarDefaultMazeBuffRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDEFAULTMAZEBUFFROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarDefaultMazeBuffRow) == 0x20, "AvatarDefaultMazeBuffRow size mismatch");
static_assert(offsetof(AvatarDefaultMazeBuffRow, DefaultMazeBuffIDList) == 0x10, "AvatarDefaultMazeBuffRow.DefaultMazeBuffIDList offset mismatch");
static_assert(offsetof(AvatarDefaultMazeBuffRow, SkillIndex) == 0x18, "AvatarDefaultMazeBuffRow.SkillIndex offset mismatch");
static_assert(offsetof(AvatarDefaultMazeBuffRow, ID) == 0x1C, "AvatarDefaultMazeBuffRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
