#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWGUIDEFOLLOW3D_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC37E40)
#define RPG_GAMECORE_SHOWGUIDEFOLLOW3D_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC37E10)
#define RPG_GAMECORE_SHOWGUIDEFOLLOW3D_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1FC37E50)

namespace RPG::GameCore {
namespace offsets {
struct ShowGuideFollow3D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25450u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_GuideResID = 0x1Cu;
    static constexpr ::std::size_t kField_CharacterID = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_AttachPoint = 0x30u;
    static constexpr ::std::size_t kField_Show = 0x38u;
    static constexpr ::std::size_t kField_OffsetX = 0x3Cu;
    static constexpr ::std::size_t kField_OffsetY = 0x40u;
    static constexpr ::std::size_t kField_FollowTarget = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC37E40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC37E10u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1FC37E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowGuideFollow3D_TypeDefinitionIndex = 25450u;
#pragma pack(push, 1)
class ShowGuideFollow3D : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Int32 ID; // 0x18
    ::System::Int32 GuideResID; // 0x1C
    ::System::UInt32 CharacterID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::System::String* AttachPoint; // 0x30
    ::System::Boolean Show; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single OffsetX; // 0x3C
    ::System::Single OffsetY; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::GameObject* FollowTarget; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC37E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDEFOLLOW3D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDEFOLLOW3D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideFollow3D**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC37E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowGuideFollow3D** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDEFOLLOW3D_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideFollow3D**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDEFOLLOW3D_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideFollow3D*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1FC37E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowGuideFollow3D* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWGUIDEFOLLOW3D_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowGuideFollow3D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWGUIDEFOLLOW3D_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowGuideFollow3D) == 0x50, "ShowGuideFollow3D size mismatch");
static_assert(offsetof(ShowGuideFollow3D, ID) == 0x18, "ShowGuideFollow3D.ID offset mismatch");
static_assert(offsetof(ShowGuideFollow3D, GuideResID) == 0x1C, "ShowGuideFollow3D.GuideResID offset mismatch");
static_assert(offsetof(ShowGuideFollow3D, CharacterID) == 0x20, "ShowGuideFollow3D.CharacterID offset mismatch");
static_assert(offsetof(ShowGuideFollow3D, TargetType) == 0x28, "ShowGuideFollow3D.TargetType offset mismatch");
static_assert(offsetof(ShowGuideFollow3D, AttachPoint) == 0x30, "ShowGuideFollow3D.AttachPoint offset mismatch");
static_assert(offsetof(ShowGuideFollow3D, Show) == 0x38, "ShowGuideFollow3D.Show offset mismatch");
static_assert(offsetof(ShowGuideFollow3D, OffsetX) == 0x3C, "ShowGuideFollow3D.OffsetX offset mismatch");
static_assert(offsetof(ShowGuideFollow3D, OffsetY) == 0x40, "ShowGuideFollow3D.OffsetY offset mismatch");
static_assert(offsetof(ShowGuideFollow3D, FollowTarget) == 0x48, "ShowGuideFollow3D.FollowTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
