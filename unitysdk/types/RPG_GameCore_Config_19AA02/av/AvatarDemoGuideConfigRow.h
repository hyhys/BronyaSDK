#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARDEMOGUIDECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4CAF50)
#define RPG_GAMECORE_AVATARDEMOGUIDECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4CA860)

namespace RPG::GameCore {
namespace offsets {
struct AvatarDemoGuideConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13214u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StageID = 0x10u;
    static constexpr ::std::size_t kField_Index = 0x14u;
    static constexpr ::std::size_t kField_AvatarDemoIntroduction = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4CAF50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4CA860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarDemoGuideConfigRow_TypeDefinitionIndex = 13214u;
#pragma pack(push, 1)
class AvatarDemoGuideConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 StageID; // 0x10
    ::System::UInt32 Index; // 0x14
    ::RPG::Client::TextID AvatarDemoIntroduction; // 0x18
    ::System::UInt32 Type; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4CAF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDEMOGUIDECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDEMOGUIDECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarDemoGuideConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4CA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarDemoGuideConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDEMOGUIDECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarDemoGuideConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDEMOGUIDECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarDemoGuideConfigRow) == 0x30, "AvatarDemoGuideConfigRow size mismatch");
static_assert(offsetof(AvatarDemoGuideConfigRow, StageID) == 0x10, "AvatarDemoGuideConfigRow.StageID offset mismatch");
static_assert(offsetof(AvatarDemoGuideConfigRow, Index) == 0x14, "AvatarDemoGuideConfigRow.Index offset mismatch");
static_assert(offsetof(AvatarDemoGuideConfigRow, AvatarDemoIntroduction) == 0x18, "AvatarDemoGuideConfigRow.AvatarDemoIntroduction offset mismatch");
static_assert(offsetof(AvatarDemoGuideConfigRow, Type) == 0x28, "AvatarDemoGuideConfigRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
