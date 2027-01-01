#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_STAGEMOVETEST_CTOR_OFFSET UNITYSDK_OFFSET(0xF548FE0)
#define RPG_CLIENT_STAGEMOVETEST_START_OFFSET UNITYSDK_OFFSET(0xF548980)
#define RPG_CLIENT_STAGEMOVETEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xF548BE0)

namespace RPG::Client {
namespace offsets {
struct StageMoveTest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71927u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveAnchors = 0x18u;
    static constexpr ::std::size_t kField_KBAIBBPMPGD = 0x20u;
    static constexpr ::std::size_t kField_KPICCGKNKGN = 0x28u;
    static constexpr ::std::size_t kField_ELAADMBJOGD = 0x30u;
    static constexpr ::std::size_t kField_APHKIJIMBGD = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF548FE0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF548980u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF548BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageMoveTest_TypeDefinitionIndex = 71927u;
#pragma pack(push, 1)
class StageMoveTest : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::RPG::Client::MoveAnchor>* MoveAnchors; // 0x18
    ::Il2CppList<::RPG::Client::MonoMovementPropHandle*>* KBAIBBPMPGD; // 0x20
    ::UnityEngine::Transform* KPICCGKNKGN; // 0x28
    ::System::Single ELAADMBJOGD; // 0x30
    ::System::Int32 APHKIJIMBGD; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF548FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMOVETEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMOVETEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF548980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMOVETEST_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMOVETEST_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF548BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEMOVETEST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEMOVETEST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageMoveTest) == 0x38, "StageMoveTest size mismatch");
static_assert(offsetof(StageMoveTest, MoveAnchors) == 0x18, "StageMoveTest.MoveAnchors offset mismatch");
static_assert(offsetof(StageMoveTest, KBAIBBPMPGD) == 0x20, "StageMoveTest.KBAIBBPMPGD offset mismatch");
static_assert(offsetof(StageMoveTest, KPICCGKNKGN) == 0x28, "StageMoveTest.KPICCGKNKGN offset mismatch");
static_assert(offsetof(StageMoveTest, ELAADMBJOGD) == 0x30, "StageMoveTest.ELAADMBJOGD offset mismatch");
static_assert(offsetof(StageMoveTest, APHKIJIMBGD) == 0x34, "StageMoveTest.APHKIJIMBGD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
