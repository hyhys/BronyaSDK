#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITUINODEOPEN_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD61320)
#define RPG_GAMECORE_WAITUINODEOPEN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD612F0)
#define RPG_GAMECORE_WAITUINODEOPEN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD61330)

namespace RPG::GameCore {
namespace offsets {
struct WaitUINodeOpen_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25465u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Path = 0x18u;
    static constexpr ::std::size_t kField_NodeID = 0x20u;
    static constexpr ::std::size_t kField_PathPC = 0x28u;
    static constexpr ::std::size_t kField_SkipCheck = 0x30u;
    static constexpr ::std::size_t kField_Reverse = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD61320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD612F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD61330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitUINodeOpen_TypeDefinitionIndex = 25465u;
#pragma pack(push, 1)
class WaitUINodeOpen : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* Path; // 0x18
    ::System::String* NodeID; // 0x20
    ::System::String* PathPC; // 0x28
    ::System::Boolean SkipCheck; // 0x30
    ::System::Boolean Reverse; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD61320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITUINODEOPEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITUINODEOPEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitUINodeOpen**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD612F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitUINodeOpen** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITUINODEOPEN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitUINodeOpen**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITUINODEOPEN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitUINodeOpen*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD61330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitUINodeOpen* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITUINODEOPEN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitUINodeOpen*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITUINODEOPEN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitUINodeOpen) == 0x38, "WaitUINodeOpen size mismatch");
static_assert(offsetof(WaitUINodeOpen, Path) == 0x18, "WaitUINodeOpen.Path offset mismatch");
static_assert(offsetof(WaitUINodeOpen, NodeID) == 0x20, "WaitUINodeOpen.NodeID offset mismatch");
static_assert(offsetof(WaitUINodeOpen, PathPC) == 0x28, "WaitUINodeOpen.PathPC offset mismatch");
static_assert(offsetof(WaitUINodeOpen, SkipCheck) == 0x30, "WaitUINodeOpen.SkipCheck offset mismatch");
static_assert(offsetof(WaitUINodeOpen, Reverse) == 0x31, "WaitUINodeOpen.Reverse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
