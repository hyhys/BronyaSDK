#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIIGDBJFNCP_KPOOEOFGJGM_CTOR_OFFSET UNITYSDK_OFFSET(0xD3AC350)

namespace offsets {
struct PIIGDBJFNCP__KPOOEOFGJGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58294u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEBIPMBCMED = 0x10u;
    static constexpr ::std::size_t kField_AAMBGHEEACK = 0x18u;
    static constexpr ::std::size_t kField_ILHPFNCIOJN = 0x1Cu;
    static constexpr ::std::size_t kField_JFDHJABDMOH = 0x20u;
    static constexpr ::std::size_t kField_ONNIAEPAHGE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3AC350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIIGDBJFNCP__KPOOEOFGJGM_TypeDefinitionIndex = 58294u;
#pragma pack(push, 1)
class PIIGDBJFNCP__KPOOEOFGJGM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::FixPoint>* EEBIPMBCMED; // 0x10
    ::System::Boolean AAMBGHEEACK; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 ILHPFNCIOJN; // 0x1C
    ::System::UInt32 JFDHJABDMOH; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Double ONNIAEPAHGE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3AC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIGDBJFNCP_KPOOEOFGJGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIGDBJFNCP_KPOOEOFGJGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIIGDBJFNCP__KPOOEOFGJGM) == 0x30, "PIIGDBJFNCP__KPOOEOFGJGM size mismatch");
static_assert(offsetof(PIIGDBJFNCP__KPOOEOFGJGM, EEBIPMBCMED) == 0x10, "PIIGDBJFNCP__KPOOEOFGJGM.EEBIPMBCMED offset mismatch");
static_assert(offsetof(PIIGDBJFNCP__KPOOEOFGJGM, AAMBGHEEACK) == 0x18, "PIIGDBJFNCP__KPOOEOFGJGM.AAMBGHEEACK offset mismatch");
static_assert(offsetof(PIIGDBJFNCP__KPOOEOFGJGM, ILHPFNCIOJN) == 0x1C, "PIIGDBJFNCP__KPOOEOFGJGM.ILHPFNCIOJN offset mismatch");
static_assert(offsetof(PIIGDBJFNCP__KPOOEOFGJGM, JFDHJABDMOH) == 0x20, "PIIGDBJFNCP__KPOOEOFGJGM.JFDHJABDMOH offset mismatch");
static_assert(offsetof(PIIGDBJFNCP__KPOOEOFGJGM, ONNIAEPAHGE) == 0x28, "PIIGDBJFNCP__KPOOEOFGJGM.ONNIAEPAHGE offset mismatch");
UNITYSDK_DIAG_POP
