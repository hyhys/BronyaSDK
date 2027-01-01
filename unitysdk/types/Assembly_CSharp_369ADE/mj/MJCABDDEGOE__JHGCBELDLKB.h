#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJCABDDEGOE__MeasureAction.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/om/OMEHCMEGIHO__FailureReason.h"

#define MJCABDDEGOE_JHGCBELDLKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC9AC8B0)

namespace offsets {
struct MJCABDDEGOE__JHGCBELDLKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64948u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKIJJKHMPDO = 0x10u;
    static constexpr ::std::size_t kField_CIEDOFHGENC = 0x18u;
    static constexpr ::std::size_t kField_JBCFPAEELBL = 0x1Cu;
    static constexpr ::std::size_t kField_ENGGCENAFPM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9AC8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJCABDDEGOE__JHGCBELDLKB_TypeDefinitionIndex = 64948u;
#pragma pack(push, 1)
class MJCABDDEGOE__JHGCBELDLKB : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Vector2Int>* PKIJJKHMPDO; // 0x10
    ::OMEHCMEGIHO__FailureReason CIEDOFHGENC; // 0x18
    ::System::Single JBCFPAEELBL; // 0x1C
    ::MJCABDDEGOE__MeasureAction ENGGCENAFPM; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9AC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJCABDDEGOE_JHGCBELDLKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJCABDDEGOE_JHGCBELDLKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJCABDDEGOE__JHGCBELDLKB) == 0x28, "MJCABDDEGOE__JHGCBELDLKB size mismatch");
static_assert(offsetof(MJCABDDEGOE__JHGCBELDLKB, PKIJJKHMPDO) == 0x10, "MJCABDDEGOE__JHGCBELDLKB.PKIJJKHMPDO offset mismatch");
static_assert(offsetof(MJCABDDEGOE__JHGCBELDLKB, CIEDOFHGENC) == 0x18, "MJCABDDEGOE__JHGCBELDLKB.CIEDOFHGENC offset mismatch");
static_assert(offsetof(MJCABDDEGOE__JHGCBELDLKB, JBCFPAEELBL) == 0x1C, "MJCABDDEGOE__JHGCBELDLKB.JBCFPAEELBL offset mismatch");
static_assert(offsetof(MJCABDDEGOE__JHGCBELDLKB, ENGGCENAFPM) == 0x20, "MJCABDDEGOE__JHGCBELDLKB.ENGGCENAFPM offset mismatch");
UNITYSDK_DIAG_POP
