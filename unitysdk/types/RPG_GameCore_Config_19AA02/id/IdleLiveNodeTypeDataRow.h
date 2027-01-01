#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveNodeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVENODETYPEDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86A9D0)
#define RPG_GAMECORE_IDLELIVENODETYPEDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86A800)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveNodeTypeDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12121u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NodeIcon = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86A9D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86A800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveNodeTypeDataRow_TypeDefinitionIndex = 12121u;
#pragma pack(push, 1)
class IdleLiveNodeTypeDataRow : public ::Il2CppObject {
public:
    ::System::String* NodeIcon; // 0x10
    ::RPG::Client::TextID Name; // 0x18
    ::RPG::GameCore::IdleLiveNodeType Type; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVENODETYPEDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVENODETYPEDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveNodeTypeDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveNodeTypeDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVENODETYPEDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveNodeTypeDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVENODETYPEDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveNodeTypeDataRow) == 0x30, "IdleLiveNodeTypeDataRow size mismatch");
static_assert(offsetof(IdleLiveNodeTypeDataRow, NodeIcon) == 0x10, "IdleLiveNodeTypeDataRow.NodeIcon offset mismatch");
static_assert(offsetof(IdleLiveNodeTypeDataRow, Name) == 0x18, "IdleLiveNodeTypeDataRow.Name offset mismatch");
static_assert(offsetof(IdleLiveNodeTypeDataRow, Type) == 0x28, "IdleLiveNodeTypeDataRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
