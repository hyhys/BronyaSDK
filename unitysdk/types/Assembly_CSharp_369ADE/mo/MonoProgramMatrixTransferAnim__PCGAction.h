#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoProgramMatrixTransferAnim__PCGAction__Ac.h"

#define MONOPROGRAMMATRIXTRANSFERANIM_PCGACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAD690)

namespace offsets {
struct MonoProgramMatrixTransferAnim__PCGAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49386u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TickDuringAction = 0x10u;
    static constexpr ::std::size_t kField_MoveAction = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAD690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoProgramMatrixTransferAnim__PCGAction_TypeDefinitionIndex = 49386u;
#pragma pack(push, 1)
class MonoProgramMatrixTransferAnim__PCGAction : public ::Il2CppObject {
public:
    using ActionType = ::MonoProgramMatrixTransferAnim__PCGAction__ActionType;
    ::System::Int32 TickDuringAction; // 0x10
    ::MonoProgramMatrixTransferAnim__PCGAction__ActionType MoveAction; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOPROGRAMMATRIXTRANSFERANIM_PCGACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOPROGRAMMATRIXTRANSFERANIM_PCGACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoProgramMatrixTransferAnim__PCGAction) == 0x18, "MonoProgramMatrixTransferAnim__PCGAction size mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim__PCGAction, TickDuringAction) == 0x10, "MonoProgramMatrixTransferAnim__PCGAction.TickDuringAction offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim__PCGAction, MoveAction) == 0x14, "MonoProgramMatrixTransferAnim__PCGAction.MoveAction offset mismatch");
UNITYSDK_DIAG_POP
