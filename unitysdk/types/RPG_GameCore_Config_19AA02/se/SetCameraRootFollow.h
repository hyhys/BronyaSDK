#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SETCAMERAROOTFOLLOW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB52F00)
#define RPG_GAMECORE_SETCAMERAROOTFOLLOW_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB52ED0)
#define RPG_GAMECORE_SETCAMERAROOTFOLLOW_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB52F10)

namespace RPG::GameCore {
namespace offsets {
struct SetCameraRootFollow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23964u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_PointName = 0x20u;
    static constexpr ::std::size_t kField_Offset = 0x28u;
    static constexpr ::std::size_t kField_IsReset = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB52F00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB52ED0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB52F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetCameraRootFollow_TypeDefinitionIndex = 23964u;
#pragma pack(push, 1)
class SetCameraRootFollow : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* PointName; // 0x20
    ::RPG::MVector3 Offset; // 0x28
    ::System::Boolean IsReset; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB52F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCAMERAROOTFOLLOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCAMERAROOTFOLLOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCameraRootFollow**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB52ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCameraRootFollow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCAMERAROOTFOLLOW_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCameraRootFollow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCAMERAROOTFOLLOW_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCameraRootFollow*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB52F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCameraRootFollow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCAMERAROOTFOLLOW_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCameraRootFollow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCAMERAROOTFOLLOW_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetCameraRootFollow) == 0x38, "SetCameraRootFollow size mismatch");
static_assert(offsetof(SetCameraRootFollow, TargetType) == 0x18, "SetCameraRootFollow.TargetType offset mismatch");
static_assert(offsetof(SetCameraRootFollow, PointName) == 0x20, "SetCameraRootFollow.PointName offset mismatch");
static_assert(offsetof(SetCameraRootFollow, Offset) == 0x28, "SetCameraRootFollow.Offset offset mismatch");
static_assert(offsetof(SetCameraRootFollow, IsReset) == 0x34, "SetCameraRootFollow.IsReset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
