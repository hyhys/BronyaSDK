#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropCurveMoveStartMode.h"

#define RPG_GAMECORE_PROPCURVEMOVESTARTMODE_TARGETPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA38D50)
#define RPG_GAMECORE_PROPCURVEMOVESTARTMODE_TARGETPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA39020)
#define RPG_GAMECORE_PROPCURVEMOVESTARTMODE_TARGETPOINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA38D60)

namespace RPG::GameCore {
namespace offsets {
struct PropCurveMoveStartMode_TargetPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21990u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetPointIndex = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA38D50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA39020u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA38D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropCurveMoveStartMode_TargetPoint_TypeDefinitionIndex = 21990u;
#pragma pack(push, 1)
class PropCurveMoveStartMode_TargetPoint : public ::RPG::GameCore::PropCurveMoveStartMode {
public:
    ::RPG::GameCore::DynamicString* TargetPointIndex; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA38D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCURVEMOVESTARTMODE_TARGETPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCURVEMOVESTARTMODE_TARGETPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropCurveMoveStartMode_TargetPoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA39020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropCurveMoveStartMode_TargetPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCURVEMOVESTARTMODE_TARGETPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropCurveMoveStartMode_TargetPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCURVEMOVESTARTMODE_TARGETPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropCurveMoveStartMode_TargetPoint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA38D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropCurveMoveStartMode_TargetPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPCURVEMOVESTARTMODE_TARGETPOINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropCurveMoveStartMode_TargetPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPCURVEMOVESTARTMODE_TARGETPOINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropCurveMoveStartMode_TargetPoint) == 0x18, "PropCurveMoveStartMode_TargetPoint size mismatch");
static_assert(offsetof(PropCurveMoveStartMode_TargetPoint, TargetPointIndex) == 0x10, "PropCurveMoveStartMode_TargetPoint.TargetPointIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
