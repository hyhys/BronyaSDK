#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CREATEATTACHPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B2740)
#define RPG_GAMECORE_CREATEATTACHPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B26E0)
#define RPG_GAMECORE_CREATEATTACHPOINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B2780)

namespace RPG::GameCore {
namespace offsets {
struct CreateAttachPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24272u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SourcePointName = 0x20u;
    static constexpr ::std::size_t kField_NewPointName = 0x28u;
    static constexpr ::std::size_t kField_Posffset = 0x30u;
    static constexpr ::std::size_t kField_RotOffset = 0x3Cu;
    static constexpr ::std::size_t kField_FollowSourcePoint = 0x48u;
    static constexpr ::std::size_t kField_SourceBoneName = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B2740u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B26E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B2780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateAttachPoint_TypeDefinitionIndex = 24272u;
#pragma pack(push, 1)
class CreateAttachPoint : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* SourcePointName; // 0x20
    ::System::String* NewPointName; // 0x28
    ::RPG::MVector3 Posffset; // 0x30
    ::RPG::MVector3 RotOffset; // 0x3C
    ::System::Boolean FollowSourcePoint; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::System::String* SourceBoneName; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEATTACHPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEATTACHPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateAttachPoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateAttachPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEATTACHPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateAttachPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEATTACHPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateAttachPoint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateAttachPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEATTACHPOINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateAttachPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEATTACHPOINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateAttachPoint) == 0x58, "CreateAttachPoint size mismatch");
static_assert(offsetof(CreateAttachPoint, TargetType) == 0x18, "CreateAttachPoint.TargetType offset mismatch");
static_assert(offsetof(CreateAttachPoint, SourcePointName) == 0x20, "CreateAttachPoint.SourcePointName offset mismatch");
static_assert(offsetof(CreateAttachPoint, NewPointName) == 0x28, "CreateAttachPoint.NewPointName offset mismatch");
static_assert(offsetof(CreateAttachPoint, Posffset) == 0x30, "CreateAttachPoint.Posffset offset mismatch");
static_assert(offsetof(CreateAttachPoint, RotOffset) == 0x3C, "CreateAttachPoint.RotOffset offset mismatch");
static_assert(offsetof(CreateAttachPoint, FollowSourcePoint) == 0x48, "CreateAttachPoint.FollowSourcePoint offset mismatch");
static_assert(offsetof(CreateAttachPoint, SourceBoneName) == 0x50, "CreateAttachPoint.SourceBoneName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
