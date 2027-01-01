#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CODPLKJACKB_CKAHOBCMLFB_CTOR_OFFSET UNITYSDK_OFFSET(0xF00A5B0)

namespace offsets {
struct CODPLKJACKB__CKAHOBCMLFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67498u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SecondaryAugments = 0x10u;
    static constexpr ::std::size_t kField_PrimaryAugments = 0x18u;
    static constexpr ::std::size_t kField_Title = 0x20u;
    static constexpr ::std::size_t kField_Author = 0x28u;
    static constexpr ::std::size_t kField_Portals = 0x30u;
    static constexpr ::std::size_t kField_RefID = 0x38u;
    static constexpr ::std::size_t kField_MidRolesData = 0x40u;
    static constexpr ::std::size_t kField_MainRolesData = 0x48u;
    static constexpr ::std::size_t kField_BasicEquips = 0x50u;
    static constexpr ::std::size_t kField_Tag = 0x58u;
    static constexpr ::std::size_t kField_CoreEquips = 0x60u;
    static constexpr ::std::size_t kField_RoleEquipData = 0x68u;
    static constexpr ::std::size_t kField_Description = 0x70u;
    static constexpr ::std::size_t kField_EarlyRolesData = 0x78u;
    static constexpr ::std::size_t kField_LikeCountForSort = 0x80u;
    static constexpr ::std::size_t kField_GameVersion = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF00A5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CODPLKJACKB__CKAHOBCMLFB_TypeDefinitionIndex = 67498u;
#pragma pack(push, 1)
class CODPLKJACKB__CKAHOBCMLFB : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* SecondaryAugments; // 0x10
    ::Il2CppArray<::System::UInt32>* PrimaryAugments; // 0x18
    ::System::String* Title; // 0x20
    ::System::String* Author; // 0x28
    ::Il2CppArray<::System::UInt32>* Portals; // 0x30
    ::System::String* RefID; // 0x38
    ::Il2CppArray<::CODPLKJACKB__GOMEKBDCGNO*>* MidRolesData; // 0x40
    ::Il2CppArray<::CODPLKJACKB__GOMEKBDCGNO*>* MainRolesData; // 0x48
    ::Il2CppArray<::System::UInt32>* BasicEquips; // 0x50
    ::System::String* Tag; // 0x58
    ::Il2CppArray<::System::UInt32>* CoreEquips; // 0x60
    ::Il2CppArray<::CODPLKJACKB__ALIMMBADMEE*>* RoleEquipData; // 0x68
    ::System::String* Description; // 0x70
    ::Il2CppArray<::CODPLKJACKB__GOMEKBDCGNO*>* EarlyRolesData; // 0x78
    ::System::UInt32 LikeCountForSort; // 0x80
    ::System::UInt32 GameVersion; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF00A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CODPLKJACKB_CKAHOBCMLFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CODPLKJACKB_CKAHOBCMLFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CODPLKJACKB__CKAHOBCMLFB) == 0x88, "CODPLKJACKB__CKAHOBCMLFB size mismatch");
static_assert(offsetof(CODPLKJACKB__CKAHOBCMLFB, SecondaryAugments) == 0x10, "CODPLKJACKB__CKAHOBCMLFB.SecondaryAugments offset mismatch");
static_assert(offsetof(CODPLKJACKB__CKAHOBCMLFB, PrimaryAugments) == 0x18, "CODPLKJACKB__CKAHOBCMLFB.PrimaryAugments offset mismatch");
static_assert(offsetof(CODPLKJACKB__CKAHOBCMLFB, Title) == 0x20, "CODPLKJACKB__CKAHOBCMLFB.Title offset mismatch");
static_assert(offsetof(CODPLKJACKB__CKAHOBCMLFB, Author) == 0x28, "CODPLKJACKB__CKAHOBCMLFB.Author offset mismatch");
static_assert(offsetof(CODPLKJACKB__CKAHOBCMLFB, Portals) == 0x30, "CODPLKJACKB__CKAHOBCMLFB.Portals offset mismatch");
static_assert(offsetof(CODPLKJACKB__CKAHOBCMLFB, RefID) == 0x38, "CODPLKJACKB__CKAHOBCMLFB.RefID offset mismatch");
static_assert(offsetof(CODPLKJACKB__CKAHOBCMLFB, MidRolesData) == 0x40, "CODPLKJACKB__CKAHOBCMLFB.MidRolesData offset mismatch");
static_assert(offsetof(CODPLKJACKB__CKAHOBCMLFB, MainRolesData) == 0x48, "CODPLKJACKB__CKAHOBCMLFB.MainRolesData offset mismatch");
static_assert(offsetof(CODPLKJACKB__CKAHOBCMLFB, BasicEquips) == 0x50, "CODPLKJACKB__CKAHOBCMLFB.BasicEquips offset mismatch");
static_assert(offsetof(CODPLKJACKB__CKAHOBCMLFB, Tag) == 0x58, "CODPLKJACKB__CKAHOBCMLFB.Tag offset mismatch");
static_assert(offsetof(CODPLKJACKB__CKAHOBCMLFB, CoreEquips) == 0x60, "CODPLKJACKB__CKAHOBCMLFB.CoreEquips offset mismatch");
static_assert(offsetof(CODPLKJACKB__CKAHOBCMLFB, RoleEquipData) == 0x68, "CODPLKJACKB__CKAHOBCMLFB.RoleEquipData offset mismatch");
static_assert(offsetof(CODPLKJACKB__CKAHOBCMLFB, Description) == 0x70, "CODPLKJACKB__CKAHOBCMLFB.Description offset mismatch");
static_assert(offsetof(CODPLKJACKB__CKAHOBCMLFB, EarlyRolesData) == 0x78, "CODPLKJACKB__CKAHOBCMLFB.EarlyRolesData offset mismatch");
static_assert(offsetof(CODPLKJACKB__CKAHOBCMLFB, LikeCountForSort) == 0x80, "CODPLKJACKB__CKAHOBCMLFB.LikeCountForSort offset mismatch");
static_assert(offsetof(CODPLKJACKB__CKAHOBCMLFB, GameVersion) == 0x84, "CODPLKJACKB__CKAHOBCMLFB.GameVersion offset mismatch");
UNITYSDK_DIAG_POP
