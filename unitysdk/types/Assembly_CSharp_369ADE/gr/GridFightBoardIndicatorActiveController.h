#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_GRIDFIGHTBOARDINDICATORACTIVECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE4089C0)
#define RPG_CLIENT_GRIDFIGHTBOARDINDICATORACTIVECONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE408620)

namespace RPG::Client {
namespace offsets {
struct GridFightBoardIndicatorActiveController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67127u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Slots = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4089C0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE408620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBoardIndicatorActiveController_TypeDefinitionIndex = 67127u;
#pragma pack(push, 1)
class GridFightBoardIndicatorActiveController : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::Transform*>* m_Slots; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4089C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBOARDINDICATORACTIVECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBOARDINDICATORACTIVECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE408620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBOARDINDICATORACTIVECONTROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBOARDINDICATORACTIVECONTROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBoardIndicatorActiveController) == 0x20, "GridFightBoardIndicatorActiveController size mismatch");
static_assert(offsetof(GridFightBoardIndicatorActiveController, m_Slots) == 0x18, "GridFightBoardIndicatorActiveController.m_Slots offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
