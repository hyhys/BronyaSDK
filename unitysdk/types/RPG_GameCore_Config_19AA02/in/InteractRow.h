#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InteractCostType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_INTERACTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F877220)
#define RPG_GAMECORE_INTERACTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F876AC0)

namespace RPG::GameCore {
namespace offsets {
struct InteractRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15087u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemCostList = 0x10u;
    static constexpr ::std::size_t kField_IsEvent = 0x18u;
    static constexpr ::std::size_t kField_TargetState = 0x1Cu;
    static constexpr ::std::size_t kField_InteractDesc = 0x20u;
    static constexpr ::std::size_t kField_InteractCostType = 0x30u;
    static constexpr ::std::size_t kField_SrcState = 0x34u;
    static constexpr ::std::size_t kField_InteractID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F877220u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F876AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InteractRow_TypeDefinitionIndex = 15087u;
#pragma pack(push, 1)
class InteractRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* ItemCostList; // 0x10
    ::System::Boolean IsEvent; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::PropState TargetState; // 0x1C
    ::RPG::Client::TextID InteractDesc; // 0x20
    ::RPG::GameCore::InteractCostType InteractCostType; // 0x30
    ::RPG::GameCore::PropState SrcState; // 0x34
    ::System::UInt32 InteractID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F877220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INTERACTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INTERACTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InteractRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F876AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::InteractRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INTERACTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InteractRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INTERACTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InteractRow) == 0x40, "InteractRow size mismatch");
static_assert(offsetof(InteractRow, ItemCostList) == 0x10, "InteractRow.ItemCostList offset mismatch");
static_assert(offsetof(InteractRow, IsEvent) == 0x18, "InteractRow.IsEvent offset mismatch");
static_assert(offsetof(InteractRow, TargetState) == 0x1C, "InteractRow.TargetState offset mismatch");
static_assert(offsetof(InteractRow, InteractDesc) == 0x20, "InteractRow.InteractDesc offset mismatch");
static_assert(offsetof(InteractRow, InteractCostType) == 0x30, "InteractRow.InteractCostType offset mismatch");
static_assert(offsetof(InteractRow, SrcState) == 0x34, "InteractRow.SrcState offset mismatch");
static_assert(offsetof(InteractRow, InteractID) == 0x38, "InteractRow.InteractID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
