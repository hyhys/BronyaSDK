#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD65850)

namespace RPGTools::Timeline::BattlePerform {
namespace offsets {
struct BPCharacterFullBodyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50710u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD65850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPCharacterFullBodyData_TypeDefinitionIndex = 50710u;
#pragma pack(push, 1)
class BPCharacterFullBodyData : public ::Il2CppObject {
public:
    ::System::String* CharacterUniqueName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD65850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BATTLEPERFORM_BPCHARACTERFULLBODYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPCharacterFullBodyData) == 0x18, "BPCharacterFullBodyData size mismatch");
static_assert(offsetof(BPCharacterFullBodyData, CharacterUniqueName) == 0x10, "BPCharacterFullBodyData.CharacterUniqueName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::BattlePerform
