#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_SHARECHANNELCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB89370)
#define RPG_GAMECORE_SHARECHANNELCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB88B10)

namespace RPG::GameCore {
namespace offsets {
struct ShareChannelConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15014u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Platform = 0x10u;
    static constexpr ::std::size_t kField_Forum = 0x18u;
    static constexpr ::std::size_t kField_DisplayLanguageList = 0x20u;
    static constexpr ::std::size_t kField_UrlTitle = 0x28u;
    static constexpr ::std::size_t kField_Content = 0x30u;
    static constexpr ::std::size_t kField_Title = 0x38u;
    static constexpr ::std::size_t kField_Topics = 0x40u;
    static constexpr ::std::size_t kField_IconPath = 0x48u;
    static constexpr ::std::size_t kField_ShareByNative = 0x50u;
    static constexpr ::std::size_t kField_ShareChannelID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB89370u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB88B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShareChannelConfigRow_TypeDefinitionIndex = 15014u;
#pragma pack(push, 1)
class ShareChannelConfigRow : public ::Il2CppObject {
public:
    ::System::String* Platform; // 0x10
    ::System::String* Forum; // 0x18
    ::Il2CppArray<::System::String*>* DisplayLanguageList; // 0x20
    ::System::String* UrlTitle; // 0x28
    ::System::String* Content; // 0x30
    ::System::String* Title; // 0x38
    ::Il2CppArray<::System::String*>* Topics; // 0x40
    ::System::String* IconPath; // 0x48
    ::System::Boolean ShareByNative; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::UInt32 ShareChannelID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB89370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHARECHANNELCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHARECHANNELCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShareChannelConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB88B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShareChannelConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHARECHANNELCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShareChannelConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHARECHANNELCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShareChannelConfigRow) == 0x58, "ShareChannelConfigRow size mismatch");
static_assert(offsetof(ShareChannelConfigRow, Platform) == 0x10, "ShareChannelConfigRow.Platform offset mismatch");
static_assert(offsetof(ShareChannelConfigRow, Forum) == 0x18, "ShareChannelConfigRow.Forum offset mismatch");
static_assert(offsetof(ShareChannelConfigRow, DisplayLanguageList) == 0x20, "ShareChannelConfigRow.DisplayLanguageList offset mismatch");
static_assert(offsetof(ShareChannelConfigRow, UrlTitle) == 0x28, "ShareChannelConfigRow.UrlTitle offset mismatch");
static_assert(offsetof(ShareChannelConfigRow, Content) == 0x30, "ShareChannelConfigRow.Content offset mismatch");
static_assert(offsetof(ShareChannelConfigRow, Title) == 0x38, "ShareChannelConfigRow.Title offset mismatch");
static_assert(offsetof(ShareChannelConfigRow, Topics) == 0x40, "ShareChannelConfigRow.Topics offset mismatch");
static_assert(offsetof(ShareChannelConfigRow, IconPath) == 0x48, "ShareChannelConfigRow.IconPath offset mismatch");
static_assert(offsetof(ShareChannelConfigRow, ShareByNative) == 0x50, "ShareChannelConfigRow.ShareByNative offset mismatch");
static_assert(offsetof(ShareChannelConfigRow, ShareChannelID) == 0x54, "ShareChannelConfigRow.ShareChannelID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
