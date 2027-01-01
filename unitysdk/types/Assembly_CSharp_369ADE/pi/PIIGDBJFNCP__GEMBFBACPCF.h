#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PIIGDBJFNCP_GEMBFBACPCF_CTOR_OFFSET UNITYSDK_OFFSET(0xD3AE0B0)

namespace offsets {
struct PIIGDBJFNCP__GEMBFBACPCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58295u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGEMLFLOBKL = 0x10u;
    static constexpr ::std::size_t kField_DOBKKDIECDO = 0x18u;
    static constexpr ::std::size_t kField_HFLPDCJDIAC = 0x1Cu;
    static constexpr ::std::size_t kField_LIDEOEDABPL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3AE0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIIGDBJFNCP__GEMBFBACPCF_TypeDefinitionIndex = 58295u;
#pragma pack(push, 1)
class PIIGDBJFNCP__GEMBFBACPCF : public ::Il2CppObject {
public:
    ::Il2CppList<::PIIGDBJFNCP__KPOOEOFGJGM*>* LGEMLFLOBKL; // 0x10
    ::System::UInt32 DOBKKDIECDO; // 0x18
    ::System::UInt32 HFLPDCJDIAC; // 0x1C
    ::RPG::GameCore::FixPoint LIDEOEDABPL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3AE0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIGDBJFNCP_GEMBFBACPCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIGDBJFNCP_GEMBFBACPCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIIGDBJFNCP__GEMBFBACPCF) == 0x28, "PIIGDBJFNCP__GEMBFBACPCF size mismatch");
static_assert(offsetof(PIIGDBJFNCP__GEMBFBACPCF, LGEMLFLOBKL) == 0x10, "PIIGDBJFNCP__GEMBFBACPCF.LGEMLFLOBKL offset mismatch");
static_assert(offsetof(PIIGDBJFNCP__GEMBFBACPCF, DOBKKDIECDO) == 0x18, "PIIGDBJFNCP__GEMBFBACPCF.DOBKKDIECDO offset mismatch");
static_assert(offsetof(PIIGDBJFNCP__GEMBFBACPCF, HFLPDCJDIAC) == 0x1C, "PIIGDBJFNCP__GEMBFBACPCF.HFLPDCJDIAC offset mismatch");
static_assert(offsetof(PIIGDBJFNCP__GEMBFBACPCF, LIDEOEDABPL) == 0x20, "PIIGDBJFNCP__GEMBFBACPCF.LIDEOEDABPL offset mismatch");
UNITYSDK_DIAG_POP
