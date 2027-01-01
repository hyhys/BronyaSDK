#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRF {
namespace offsets {
struct SRMonoBehaviourEx__FieldInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37051u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AutoCreate = 0x0u;
    static constexpr ::std::size_t kField_AutoSet = 0x1u;
    static constexpr ::std::size_t kField_Field = 0x8u;
    static constexpr ::std::size_t kField_Import = 0x10u;
    static constexpr ::std::size_t kField_ImportType = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRMonoBehaviourEx__FieldInfo_TypeDefinitionIndex = 37051u;
#pragma pack(push, 1)
struct SRMonoBehaviourEx__FieldInfo {
    ::System::Boolean AutoCreate; // 0x0
    ::System::Boolean AutoSet; // 0x1
    ::std::uint8_t _pad_0x2[0x6];
    ::System::Reflection::FieldInfo* Field; // 0x8
    ::System::Boolean Import; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::Type* ImportType; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRMonoBehaviourEx__FieldInfo) == 0x20, "SRMonoBehaviourEx__FieldInfo size mismatch");
static_assert(offsetof(SRMonoBehaviourEx__FieldInfo, AutoCreate) == 0x0, "SRMonoBehaviourEx__FieldInfo.AutoCreate offset mismatch");
static_assert(offsetof(SRMonoBehaviourEx__FieldInfo, AutoSet) == 0x1, "SRMonoBehaviourEx__FieldInfo.AutoSet offset mismatch");
static_assert(offsetof(SRMonoBehaviourEx__FieldInfo, Field) == 0x8, "SRMonoBehaviourEx__FieldInfo.Field offset mismatch");
static_assert(offsetof(SRMonoBehaviourEx__FieldInfo, Import) == 0x10, "SRMonoBehaviourEx__FieldInfo.Import offset mismatch");
static_assert(offsetof(SRMonoBehaviourEx__FieldInfo, ImportType) == 0x18, "SRMonoBehaviourEx__FieldInfo.ImportType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF
