#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActionBarItemUIStyle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define MADHNHEMBOJ_EPMHNAJHPBI_CTOR_OFFSET UNITYSDK_OFFSET(0xC860070)

namespace offsets {
struct MADHNHEMBOJ__EPMHNAJHPBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74397u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x10u;
    static constexpr ::std::size_t kField_PPDLJLBALGE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC860070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MADHNHEMBOJ__EPMHNAJHPBI_TypeDefinitionIndex = 74397u;
#pragma pack(push, 1)
class MADHNHEMBOJ__EPMHNAJHPBI : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 PECPBEOHOJC; // 0x10
    ::RPG::Client::ActionBarItemUIStyle PPDLJLBALGE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC860070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MADHNHEMBOJ_EPMHNAJHPBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MADHNHEMBOJ_EPMHNAJHPBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MADHNHEMBOJ__EPMHNAJHPBI) == 0x20, "MADHNHEMBOJ__EPMHNAJHPBI size mismatch");
static_assert(offsetof(MADHNHEMBOJ__EPMHNAJHPBI, PECPBEOHOJC) == 0x10, "MADHNHEMBOJ__EPMHNAJHPBI.PECPBEOHOJC offset mismatch");
static_assert(offsetof(MADHNHEMBOJ__EPMHNAJHPBI, PPDLJLBALGE) == 0x18, "MADHNHEMBOJ__EPMHNAJHPBI.PPDLJLBALGE offset mismatch");
UNITYSDK_DIAG_POP
