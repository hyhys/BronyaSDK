#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AVATARSKINSPECIALACTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4EB960)
#define RPG_GAMECORE_AVATARSKINSPECIALACTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4EB7A0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarSkinSpecialActionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13145u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkinSpecialActionPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_SpecialActionPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_SkinID = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4EB960u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4EB7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarSkinSpecialActionRow_TypeDefinitionIndex = 13145u;
#pragma pack(push, 1)
class AvatarSkinSpecialActionRow : public ::Il2CppObject {
public:
    ::System::String* SkinSpecialActionPrefabPath; // 0x10
    ::System::String* SpecialActionPrefabPath; // 0x18
    ::System::UInt32 SkinID; // 0x20
    ::System::UInt32 ID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4EB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKINSPECIALACTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKINSPECIALACTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkinSpecialActionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4EB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarSkinSpecialActionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARSKINSPECIALACTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarSkinSpecialActionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARSKINSPECIALACTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarSkinSpecialActionRow) == 0x28, "AvatarSkinSpecialActionRow size mismatch");
static_assert(offsetof(AvatarSkinSpecialActionRow, SkinSpecialActionPrefabPath) == 0x10, "AvatarSkinSpecialActionRow.SkinSpecialActionPrefabPath offset mismatch");
static_assert(offsetof(AvatarSkinSpecialActionRow, SpecialActionPrefabPath) == 0x18, "AvatarSkinSpecialActionRow.SpecialActionPrefabPath offset mismatch");
static_assert(offsetof(AvatarSkinSpecialActionRow, SkinID) == 0x20, "AvatarSkinSpecialActionRow.SkinID offset mismatch");
static_assert(offsetof(AvatarSkinSpecialActionRow, ID) == 0x24, "AvatarSkinSpecialActionRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
