#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/wo/World3DMapEntranceCheckType.h"

#define RPG_GAMECORE_WORLD3DMAPENTRANCECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD664F0)
#define RPG_GAMECORE_WORLD3DMAPENTRANCECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD662E0)

namespace RPG::GameCore {
namespace offsets {
struct World3DMapEntranceConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14547u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Anchor = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_ConditionParamInt = 0x1Cu;
    static constexpr ::std::size_t kField_FormID = 0x20u;
    static constexpr ::std::size_t kField_Priority = 0x24u;
    static constexpr ::std::size_t kField_ConditionType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD664F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD662E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t World3DMapEntranceConfigRow_TypeDefinitionIndex = 14547u;
#pragma pack(push, 1)
class World3DMapEntranceConfigRow : public ::Il2CppObject {
public:
    ::System::String* Anchor; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 ConditionParamInt; // 0x1C
    ::System::UInt32 FormID; // 0x20
    ::System::UInt32 Priority; // 0x24
    ::RPG::GameCore::World3DMapEntranceCheckType ConditionType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD664F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WORLD3DMAPENTRANCECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WORLD3DMAPENTRANCECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::World3DMapEntranceConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD662E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::World3DMapEntranceConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WORLD3DMAPENTRANCECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::World3DMapEntranceConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WORLD3DMAPENTRANCECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(World3DMapEntranceConfigRow) == 0x30, "World3DMapEntranceConfigRow size mismatch");
static_assert(offsetof(World3DMapEntranceConfigRow, Anchor) == 0x10, "World3DMapEntranceConfigRow.Anchor offset mismatch");
static_assert(offsetof(World3DMapEntranceConfigRow, ID) == 0x18, "World3DMapEntranceConfigRow.ID offset mismatch");
static_assert(offsetof(World3DMapEntranceConfigRow, ConditionParamInt) == 0x1C, "World3DMapEntranceConfigRow.ConditionParamInt offset mismatch");
static_assert(offsetof(World3DMapEntranceConfigRow, FormID) == 0x20, "World3DMapEntranceConfigRow.FormID offset mismatch");
static_assert(offsetof(World3DMapEntranceConfigRow, Priority) == 0x24, "World3DMapEntranceConfigRow.Priority offset mismatch");
static_assert(offsetof(World3DMapEntranceConfigRow, ConditionType) == 0x28, "World3DMapEntranceConfigRow.ConditionType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
