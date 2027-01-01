#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_WORMCOMPASSBLOCKGRIDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF1FC480)
#define RPG_CLIENT_PROP_WORMCOMPASSBLOCKGRIDDATA_FHHMCEJMHAM_OFFSET UNITYSDK_OFFSET(0xF1FC3F0)

namespace RPG::Client::Prop {
namespace offsets {
struct WormCompassBlockGridData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83605u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x10u;
    static constexpr ::std::size_t kField_Col = 0x14u;
    static constexpr ::std::size_t kField_Blocks = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1FC480u;
    static constexpr ::std::uintptr_t kRva_FHHMCEJMHAM = 0xF1FC3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WormCompassBlockGridData_TypeDefinitionIndex = 83605u;
#pragma pack(push, 1)
class WormCompassBlockGridData : public ::Il2CppObject {
public:
    ::System::Int32 Row; // 0x10
    ::System::Int32 Col; // 0x14
    ::Il2CppArray<::RPG::Client::Prop::WormCompassPuzzleBlockType>* Blocks; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1FC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSBLOCKGRIDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSBLOCKGRIDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHHMCEJMHAM = ::RPG::Client::Prop::WormCompassPuzzleBlockType (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FHHMCEJMHAM { static constexpr ::std::uintptr_t rva = 0xF1FC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHHMCEJMHAM"; using Fn = Fn_FHHMCEJMHAM; };
    ::RPG::Client::Prop::WormCompassPuzzleBlockType FHHMCEJMHAM(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSBLOCKGRIDDATA_FHHMCEJMHAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::WormCompassPuzzleBlockType (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSBLOCKGRIDDATA_FHHMCEJMHAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WormCompassBlockGridData) == 0x20, "WormCompassBlockGridData size mismatch");
static_assert(offsetof(WormCompassBlockGridData, Row) == 0x10, "WormCompassBlockGridData.Row offset mismatch");
static_assert(offsetof(WormCompassBlockGridData, Col) == 0x14, "WormCompassBlockGridData.Col offset mismatch");
static_assert(offsetof(WormCompassBlockGridData, Blocks) == 0x18, "WormCompassBlockGridData.Blocks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
