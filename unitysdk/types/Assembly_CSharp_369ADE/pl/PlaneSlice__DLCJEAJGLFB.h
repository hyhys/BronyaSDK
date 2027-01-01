#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct PlaneSlice__DLCJEAJGLFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73892u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELBDFOOMPON = 0x0u;
    static constexpr ::std::size_t kField_DHGKOHEFAID = 0x4u;
    static constexpr ::std::size_t kField_NPHAFNPMMDF = 0x8u;
    static constexpr ::std::size_t kField_FOMNGCINLNE = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlaneSlice__DLCJEAJGLFB_TypeDefinitionIndex = 73892u;
#pragma pack(push, 1)
struct PlaneSlice__DLCJEAJGLFB {
    ::System::Int32 ELBDFOOMPON; // 0x0
    ::System::Int32 DHGKOHEFAID; // 0x4
    ::UnityEngine::Vector3 NPHAFNPMMDF; // 0x8
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::Int32>* FOMNGCINLNE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlaneSlice__DLCJEAJGLFB) == 0x20, "PlaneSlice__DLCJEAJGLFB size mismatch");
static_assert(offsetof(PlaneSlice__DLCJEAJGLFB, ELBDFOOMPON) == 0x0, "PlaneSlice__DLCJEAJGLFB.ELBDFOOMPON offset mismatch");
static_assert(offsetof(PlaneSlice__DLCJEAJGLFB, DHGKOHEFAID) == 0x4, "PlaneSlice__DLCJEAJGLFB.DHGKOHEFAID offset mismatch");
static_assert(offsetof(PlaneSlice__DLCJEAJGLFB, NPHAFNPMMDF) == 0x8, "PlaneSlice__DLCJEAJGLFB.NPHAFNPMMDF offset mismatch");
static_assert(offsetof(PlaneSlice__DLCJEAJGLFB, FOMNGCINLNE) == 0x18, "PlaneSlice__DLCJEAJGLFB.FOMNGCINLNE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
