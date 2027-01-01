#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AVATARSERVANTSKILLLINKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4E2160)
#define RPG_GAMECORE_AVATARSERVANTSKILLLINKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4E1F70)

namespace RPG::GameCore {
namespace offsets {
struct AvatarServantSkillLinkRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13247u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TarotIconPath = 0x10u;
    static constexpr ::std::size_t kField_TarotFigurePath = 0x18u;
    static constexpr ::std::size_t kField_SkillID = 0x20u;
    static constexpr ::std::size_t kField_Order = 0x24u;
    static constexpr ::std::size_t kField_LinkToAvatarID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4E2160u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4E1F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarServantSkillLinkRow_TypeDefinitionIndex = 13247u;
#pragma pack(push, 1)
class AvatarServantSkillLinkRow : public ::Il2CppObject {
public:
    ::System::String* TarotIconPath; // 0x10
    ::System::String* TarotFigurePath; // 0x18
    ::System::UInt32 SkillID; // 0x20
    ::System::UInt32 Order; // 0x24
    ::System::UInt32 LinkToAvatarID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4E2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTSKILLLINKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTSKILLLINKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarServantSkillLinkRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4E1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarServantSkillLinkRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSERVANTSKILLLINKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarServantSkillLinkRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSERVANTSKILLLINKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarServantSkillLinkRow) == 0x30, "AvatarServantSkillLinkRow size mismatch");
static_assert(offsetof(AvatarServantSkillLinkRow, TarotIconPath) == 0x10, "AvatarServantSkillLinkRow.TarotIconPath offset mismatch");
static_assert(offsetof(AvatarServantSkillLinkRow, TarotFigurePath) == 0x18, "AvatarServantSkillLinkRow.TarotFigurePath offset mismatch");
static_assert(offsetof(AvatarServantSkillLinkRow, SkillID) == 0x20, "AvatarServantSkillLinkRow.SkillID offset mismatch");
static_assert(offsetof(AvatarServantSkillLinkRow, Order) == 0x24, "AvatarServantSkillLinkRow.Order offset mismatch");
static_assert(offsetof(AvatarServantSkillLinkRow, LinkToAvatarID) == 0x28, "AvatarServantSkillLinkRow.LinkToAvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
