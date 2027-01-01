#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARBASETYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C7E50)
#define RPG_GAMECORE_AVATARBASETYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4C7570)

namespace RPG::GameCore {
namespace offsets {
struct AvatarBaseTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13179u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BgPath = 0x10u;
    static constexpr ::std::size_t kField_Equipment3DTgaPath = 0x18u;
    static constexpr ::std::size_t kField_LightConeCardBackImagePath = 0x20u;
    static constexpr ::std::size_t kField_FirstWordText = 0x28u;
    static constexpr ::std::size_t kField_BaseTypeIconPathTalk = 0x30u;
    static constexpr ::std::size_t kField_BaseTypeIcon = 0x38u;
    static constexpr ::std::size_t kField_EquipmentLightMatPath = 0x40u;
    static constexpr ::std::size_t kField_BaseTypeIconMiddle = 0x48u;
    static constexpr ::std::size_t kField_BaseTypeIconSmall = 0x50u;
    static constexpr ::std::size_t kField_BaseTypeText = 0x58u;
    static constexpr ::std::size_t kField_ID = 0x68u;
    static constexpr ::std::size_t kField_BaseTypeDesc = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4C7E50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4C7570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarBaseTypeRow_TypeDefinitionIndex = 13179u;
#pragma pack(push, 1)
class AvatarBaseTypeRow : public ::Il2CppObject {
public:
    ::System::String* BgPath; // 0x10
    ::System::String* Equipment3DTgaPath; // 0x18
    ::System::String* LightConeCardBackImagePath; // 0x20
    ::System::String* FirstWordText; // 0x28
    ::System::String* BaseTypeIconPathTalk; // 0x30
    ::System::String* BaseTypeIcon; // 0x38
    ::System::String* EquipmentLightMatPath; // 0x40
    ::System::String* BaseTypeIconMiddle; // 0x48
    ::System::String* BaseTypeIconSmall; // 0x50
    ::RPG::Client::TextID BaseTypeText; // 0x58
    ::RPG::GameCore::AvatarBaseType ID; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::RPG::Client::TextID BaseTypeDesc; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4C7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBASETYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBASETYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarBaseTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4C7570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarBaseTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARBASETYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarBaseTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARBASETYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarBaseTypeRow) == 0x80, "AvatarBaseTypeRow size mismatch");
static_assert(offsetof(AvatarBaseTypeRow, BgPath) == 0x10, "AvatarBaseTypeRow.BgPath offset mismatch");
static_assert(offsetof(AvatarBaseTypeRow, Equipment3DTgaPath) == 0x18, "AvatarBaseTypeRow.Equipment3DTgaPath offset mismatch");
static_assert(offsetof(AvatarBaseTypeRow, LightConeCardBackImagePath) == 0x20, "AvatarBaseTypeRow.LightConeCardBackImagePath offset mismatch");
static_assert(offsetof(AvatarBaseTypeRow, FirstWordText) == 0x28, "AvatarBaseTypeRow.FirstWordText offset mismatch");
static_assert(offsetof(AvatarBaseTypeRow, BaseTypeIconPathTalk) == 0x30, "AvatarBaseTypeRow.BaseTypeIconPathTalk offset mismatch");
static_assert(offsetof(AvatarBaseTypeRow, BaseTypeIcon) == 0x38, "AvatarBaseTypeRow.BaseTypeIcon offset mismatch");
static_assert(offsetof(AvatarBaseTypeRow, EquipmentLightMatPath) == 0x40, "AvatarBaseTypeRow.EquipmentLightMatPath offset mismatch");
static_assert(offsetof(AvatarBaseTypeRow, BaseTypeIconMiddle) == 0x48, "AvatarBaseTypeRow.BaseTypeIconMiddle offset mismatch");
static_assert(offsetof(AvatarBaseTypeRow, BaseTypeIconSmall) == 0x50, "AvatarBaseTypeRow.BaseTypeIconSmall offset mismatch");
static_assert(offsetof(AvatarBaseTypeRow, BaseTypeText) == 0x58, "AvatarBaseTypeRow.BaseTypeText offset mismatch");
static_assert(offsetof(AvatarBaseTypeRow, ID) == 0x68, "AvatarBaseTypeRow.ID offset mismatch");
static_assert(offsetof(AvatarBaseTypeRow, BaseTypeDesc) == 0x70, "AvatarBaseTypeRow.BaseTypeDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
