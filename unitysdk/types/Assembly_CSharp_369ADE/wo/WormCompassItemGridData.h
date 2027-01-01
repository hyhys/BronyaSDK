#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_WORMCOMPASSITEMGRIDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF1FCA60)
#define RPG_CLIENT_PROP_WORMCOMPASSITEMGRIDDATA_FHHMCEJMHAM_OFFSET UNITYSDK_OFFSET(0xF1FC9D0)

namespace RPG::Client::Prop {
namespace offsets {
struct WormCompassItemGridData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83604u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x10u;
    static constexpr ::std::size_t kField_Col = 0x14u;
    static constexpr ::std::size_t kField_Items = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1FCA60u;
    static constexpr ::std::uintptr_t kRva_FHHMCEJMHAM = 0xF1FC9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WormCompassItemGridData_TypeDefinitionIndex = 83604u;
#pragma pack(push, 1)
class WormCompassItemGridData : public ::Il2CppObject {
public:
    ::System::Int32 Row; // 0x10
    ::System::Int32 Col; // 0x14
    ::Il2CppArray<::RPG::Client::Prop::WormCompassItemType>* Items; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1FCA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSITEMGRIDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSITEMGRIDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHHMCEJMHAM = ::RPG::Client::Prop::WormCompassItemType (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FHHMCEJMHAM { static constexpr ::std::uintptr_t rva = 0xF1FC9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHHMCEJMHAM"; using Fn = Fn_FHHMCEJMHAM; };
    ::RPG::Client::Prop::WormCompassItemType FHHMCEJMHAM(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WORMCOMPASSITEMGRIDDATA_FHHMCEJMHAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::WormCompassItemType (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WORMCOMPASSITEMGRIDDATA_FHHMCEJMHAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WormCompassItemGridData) == 0x20, "WormCompassItemGridData size mismatch");
static_assert(offsetof(WormCompassItemGridData, Row) == 0x10, "WormCompassItemGridData.Row offset mismatch");
static_assert(offsetof(WormCompassItemGridData, Col) == 0x14, "WormCompassItemGridData.Col offset mismatch");
static_assert(offsetof(WormCompassItemGridData, Items) == 0x18, "WormCompassItemGridData.Items offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
