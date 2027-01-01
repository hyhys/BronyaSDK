#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ah/AHDJACCHDCE.h"

#define CLMEOCEIFBI_CTOR_OFFSET UNITYSDK_OFFSET(0xED62570)

namespace offsets {
struct CLMEOCEIFBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58174u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLJEBKODGHK = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x30u;
    static constexpr ::std::size_t kField_AHEEAFKFALM = 0x38u;
    static constexpr ::std::size_t kField_LEAHACBFJBP = 0x58u;
    static constexpr ::std::size_t kField_PDAAIEKJOJK = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED62570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLMEOCEIFBI_TypeDefinitionIndex = 58174u;
#pragma pack(push, 1)
class CLMEOCEIFBI : public ::Il2CppObject {
public:
    ::AHDJACCHDCE CLJEBKODGHK; // 0x10
    ::RPG::GameCore::DynamicValueRangeCallback* EABKOHGCHFP; // 0x30
    ::AHDJACCHDCE AHEEAFKFALM; // 0x38
    ::AHDJACCHDCE LEAHACBFJBP; // 0x58
    ::System::Boolean PDAAIEKJOJK; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED62570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMEOCEIFBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMEOCEIFBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLMEOCEIFBI) == 0x80, "CLMEOCEIFBI size mismatch");
static_assert(offsetof(CLMEOCEIFBI, CLJEBKODGHK) == 0x10, "CLMEOCEIFBI.CLJEBKODGHK offset mismatch");
static_assert(offsetof(CLMEOCEIFBI, EABKOHGCHFP) == 0x30, "CLMEOCEIFBI.EABKOHGCHFP offset mismatch");
static_assert(offsetof(CLMEOCEIFBI, AHEEAFKFALM) == 0x38, "CLMEOCEIFBI.AHEEAFKFALM offset mismatch");
static_assert(offsetof(CLMEOCEIFBI, LEAHACBFJBP) == 0x58, "CLMEOCEIFBI.LEAHACBFJBP offset mismatch");
static_assert(offsetof(CLMEOCEIFBI, PDAAIEKJOJK) == 0x78, "CLMEOCEIFBI.PDAAIEKJOJK offset mismatch");
UNITYSDK_DIAG_POP
