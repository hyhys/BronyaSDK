#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMAEIEGICHJ_OFFSETTEXTUREDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xC174630)

namespace offsets {
struct JMAEIEGICHJ__OffsetTextureData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54043u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dataTableSize = 0x10u;
    static constexpr ::std::size_t kField_offsetTableSize = 0x14u;
    static constexpr ::std::size_t kField_offsets_ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC174630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMAEIEGICHJ__OffsetTextureData_TypeDefinitionIndex = 54043u;
#pragma pack(push, 1)
class JMAEIEGICHJ__OffsetTextureData : public ::Il2CppObject {
public:
    ::System::Int32 dataTableSize; // 0x10
    ::System::Int32 offsetTableSize; // 0x14
    ::Il2CppArray<::UnityEngine::Vector3Int>* offsets_; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC174630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAEIEGICHJ_OFFSETTEXTUREDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAEIEGICHJ_OFFSETTEXTUREDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMAEIEGICHJ__OffsetTextureData) == 0x20, "JMAEIEGICHJ__OffsetTextureData size mismatch");
static_assert(offsetof(JMAEIEGICHJ__OffsetTextureData, dataTableSize) == 0x10, "JMAEIEGICHJ__OffsetTextureData.dataTableSize offset mismatch");
static_assert(offsetof(JMAEIEGICHJ__OffsetTextureData, offsetTableSize) == 0x14, "JMAEIEGICHJ__OffsetTextureData.offsetTableSize offset mismatch");
static_assert(offsetof(JMAEIEGICHJ__OffsetTextureData, offsets_) == 0x18, "JMAEIEGICHJ__OffsetTextureData.offsets_ offset mismatch");
UNITYSDK_DIAG_POP
