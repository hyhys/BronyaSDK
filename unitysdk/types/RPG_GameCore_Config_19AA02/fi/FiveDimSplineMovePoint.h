#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMSPLINEMOVEPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77DAC0)
#define RPG_GAMECORE_FIVEDIMSPLINEMOVEPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77D920)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSplineMovePoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19343u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PointName = 0x10u;
    static constexpr ::std::size_t kField_WaitTime = 0x18u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_OnEnterPoint = 0x20u;
    static constexpr ::std::size_t kField_OnExitPoint = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77DAC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77D920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSplineMovePoint_TypeDefinitionIndex = 19343u;
#pragma pack(push, 1)
class FiveDimSplineMovePoint : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PointName; // 0x10
    ::System::Single WaitTime; // 0x18
    ::System::Single MoveSpeed; // 0x1C
    ::RPG::GameCore::LittleGameEvent* OnEnterPoint; // 0x20
    ::RPG::GameCore::LittleGameEvent* OnExitPoint; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSPLINEMOVEPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSPLINEMOVEPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSplineMovePoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSplineMovePoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSPLINEMOVEPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSplineMovePoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSPLINEMOVEPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSplineMovePoint) == 0x30, "FiveDimSplineMovePoint size mismatch");
static_assert(offsetof(FiveDimSplineMovePoint, PointName) == 0x10, "FiveDimSplineMovePoint.PointName offset mismatch");
static_assert(offsetof(FiveDimSplineMovePoint, WaitTime) == 0x18, "FiveDimSplineMovePoint.WaitTime offset mismatch");
static_assert(offsetof(FiveDimSplineMovePoint, MoveSpeed) == 0x1C, "FiveDimSplineMovePoint.MoveSpeed offset mismatch");
static_assert(offsetof(FiveDimSplineMovePoint, OnEnterPoint) == 0x20, "FiveDimSplineMovePoint.OnEnterPoint offset mismatch");
static_assert(offsetof(FiveDimSplineMovePoint, OnExitPoint) == 0x28, "FiveDimSplineMovePoint.OnExitPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
