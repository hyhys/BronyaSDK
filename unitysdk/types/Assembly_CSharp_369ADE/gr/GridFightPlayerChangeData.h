#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightPlayerPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jj/JJDFGMMMCMI.h"

#define RPG_CLIENT_GRIDFIGHTPLAYERCHANGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D0C80)
#define RPG_CLIENT_GRIDFIGHTPLAYERCHANGEDATA_GET_FROMAUGMENT_OFFSET UNITYSDK_OFFSET(0xE5D0B90)
#define RPG_CLIENT_GRIDFIGHTPLAYERCHANGEDATA_GET_FROMBATTLE_OFFSET UNITYSDK_OFFSET(0xE5D0BE0)
#define RPG_CLIENT_GRIDFIGHTPLAYERCHANGEDATA_GET_UNKNOWNREASON_OFFSET UNITYSDK_OFFSET(0xE5D0C30)

namespace RPG::Client {
namespace offsets {
struct GridFightPlayerChangeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67927u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyType = 0x10u;
    static constexpr ::std::size_t kField_SrcType = 0x14u;
    static constexpr ::std::size_t kField_ChangeValue = 0x18u;
    static constexpr ::std::size_t kField_OldValue = 0x1Cu;
    static constexpr ::std::size_t kField_SrcName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D0C80u;
    static constexpr ::std::uintptr_t kRva_get_FromAugment = 0xE5D0B90u;
    static constexpr ::std::uintptr_t kRva_get_FromBattle = 0xE5D0BE0u;
    static constexpr ::std::uintptr_t kRva_get_UnknownReason = 0xE5D0C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPlayerChangeData_TypeDefinitionIndex = 67927u;
#pragma pack(push, 1)
class GridFightPlayerChangeData : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightPlayerPropertyType PropertyType; // 0x10
    ::JJDFGMMMCMI SrcType; // 0x14
    ::System::Int32 ChangeValue; // 0x18
    ::System::Int32 OldValue; // 0x1C
    ::RPG::Client::TextID SrcName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D0C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYERCHANGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYERCHANGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FromAugment = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromAugment { static constexpr ::std::uintptr_t rva = 0xE5D0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromAugment"; using Fn = Fn_get_FromAugment; };
    ::System::Boolean get_FromAugment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYERCHANGEDATA_GET_FROMAUGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYERCHANGEDATA_GET_FROMAUGMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FromBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromBattle { static constexpr ::std::uintptr_t rva = 0xE5D0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromBattle"; using Fn = Fn_get_FromBattle; };
    ::System::Boolean get_FromBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYERCHANGEDATA_GET_FROMBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYERCHANGEDATA_GET_FROMBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnknownReason = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnknownReason { static constexpr ::std::uintptr_t rva = 0xE5D0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnknownReason"; using Fn = Fn_get_UnknownReason; };
    ::System::Boolean get_UnknownReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPLAYERCHANGEDATA_GET_UNKNOWNREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPLAYERCHANGEDATA_GET_UNKNOWNREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPlayerChangeData) == 0x30, "GridFightPlayerChangeData size mismatch");
static_assert(offsetof(GridFightPlayerChangeData, PropertyType) == 0x10, "GridFightPlayerChangeData.PropertyType offset mismatch");
static_assert(offsetof(GridFightPlayerChangeData, SrcType) == 0x14, "GridFightPlayerChangeData.SrcType offset mismatch");
static_assert(offsetof(GridFightPlayerChangeData, ChangeValue) == 0x18, "GridFightPlayerChangeData.ChangeValue offset mismatch");
static_assert(offsetof(GridFightPlayerChangeData, OldValue) == 0x1C, "GridFightPlayerChangeData.OldValue offset mismatch");
static_assert(offsetof(GridFightPlayerChangeData, SrcName) == 0x20, "GridFightPlayerChangeData.SrcName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
