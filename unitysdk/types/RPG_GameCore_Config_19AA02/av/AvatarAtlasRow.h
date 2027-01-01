#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARATLASROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4C6D70)
#define RPG_GAMECORE_AVATARATLASROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4C6550)

namespace RPG::GameCore {
namespace offsets {
struct AvatarAtlasRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13133u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarID = 0x10u;
    static constexpr ::std::size_t kField_CV_CN = 0x18u;
    static constexpr ::std::size_t kField_CV_JP = 0x28u;
    static constexpr ::std::size_t kField_CV_KR = 0x38u;
    static constexpr ::std::size_t kField_CV_EN = 0x48u;
    static constexpr ::std::size_t kField_CampID = 0x58u;
    static constexpr ::std::size_t kField_DefaultUnlock = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4C6D70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4C6550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarAtlasRow_TypeDefinitionIndex = 13133u;
#pragma pack(push, 1)
class AvatarAtlasRow : public ::Il2CppObject {
public:
    ::System::UInt32 AvatarID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID CV_CN; // 0x18
    ::RPG::Client::TextID CV_JP; // 0x28
    ::RPG::Client::TextID CV_KR; // 0x38
    ::RPG::Client::TextID CV_EN; // 0x48
    ::System::UInt32 CampID; // 0x58
    ::System::Boolean DefaultUnlock; // 0x5C
    ::std::uint8_t _tail_pad_0x5D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4C6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARATLASROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARATLASROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarAtlasRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4C6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarAtlasRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARATLASROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarAtlasRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARATLASROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarAtlasRow) == 0x60, "AvatarAtlasRow size mismatch");
static_assert(offsetof(AvatarAtlasRow, AvatarID) == 0x10, "AvatarAtlasRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarAtlasRow, CV_CN) == 0x18, "AvatarAtlasRow.CV_CN offset mismatch");
static_assert(offsetof(AvatarAtlasRow, CV_JP) == 0x28, "AvatarAtlasRow.CV_JP offset mismatch");
static_assert(offsetof(AvatarAtlasRow, CV_KR) == 0x38, "AvatarAtlasRow.CV_KR offset mismatch");
static_assert(offsetof(AvatarAtlasRow, CV_EN) == 0x48, "AvatarAtlasRow.CV_EN offset mismatch");
static_assert(offsetof(AvatarAtlasRow, CampID) == 0x58, "AvatarAtlasRow.CampID offset mismatch");
static_assert(offsetof(AvatarAtlasRow, DefaultUnlock) == 0x5C, "AvatarAtlasRow.DefaultUnlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
