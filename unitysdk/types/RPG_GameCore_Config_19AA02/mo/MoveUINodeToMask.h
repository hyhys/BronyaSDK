#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MOVEUINODETOMASK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9826C0)
#define RPG_GAMECORE_MOVEUINODETOMASK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F982690)
#define RPG_GAMECORE_MOVEUINODETOMASK_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F9826D0)

namespace RPG::GameCore {
namespace offsets {
struct MoveUINodeToMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25393u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Path = 0x18u;
    static constexpr ::std::size_t kField_PathPC = 0x20u;
    static constexpr ::std::size_t kField_NodeID = 0x28u;
    static constexpr ::std::size_t kField_Reset = 0x30u;
    static constexpr ::std::size_t kField_Follow = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9826C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F982690u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F9826D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MoveUINodeToMask_TypeDefinitionIndex = 25393u;
#pragma pack(push, 1)
class MoveUINodeToMask : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* Path; // 0x18
    ::System::String* PathPC; // 0x20
    ::System::String* NodeID; // 0x28
    ::System::Boolean Reset; // 0x30
    ::System::Boolean Follow; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9826C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVEUINODETOMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVEUINODETOMASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveUINodeToMask**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F982690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MoveUINodeToMask** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVEUINODETOMASK_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveUINodeToMask**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVEUINODETOMASK_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveUINodeToMask*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F9826D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::MoveUINodeToMask* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVEUINODETOMASK_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveUINodeToMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVEUINODETOMASK_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MoveUINodeToMask) == 0x38, "MoveUINodeToMask size mismatch");
static_assert(offsetof(MoveUINodeToMask, Path) == 0x18, "MoveUINodeToMask.Path offset mismatch");
static_assert(offsetof(MoveUINodeToMask, PathPC) == 0x20, "MoveUINodeToMask.PathPC offset mismatch");
static_assert(offsetof(MoveUINodeToMask, NodeID) == 0x28, "MoveUINodeToMask.NodeID offset mismatch");
static_assert(offsetof(MoveUINodeToMask, Reset) == 0x30, "MoveUINodeToMask.Reset offset mismatch");
static_assert(offsetof(MoveUINodeToMask, Follow) == 0x31, "MoveUINodeToMask.Follow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
