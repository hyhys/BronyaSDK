#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define ONBINEIJCEG_CTOR_OFFSET UNITYSDK_OFFSET(0xD04B490)

namespace offsets {
struct ONBINEIJCEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56609u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHCLAFHOEAO = 0x10u;
    static constexpr ::std::size_t kField_BEGKIKOGEOD = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD04B490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONBINEIJCEG_TypeDefinitionIndex = 56609u;
#pragma pack(push, 1)
class ONBINEIJCEG : public ::Il2CppObject {
public:
    ::System::Boolean BHCLAFHOEAO; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::TeamType BEGKIKOGEOD; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD04B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONBINEIJCEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONBINEIJCEG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONBINEIJCEG) == 0x18, "ONBINEIJCEG size mismatch");
static_assert(offsetof(ONBINEIJCEG, BHCLAFHOEAO) == 0x10, "ONBINEIJCEG.BHCLAFHOEAO offset mismatch");
static_assert(offsetof(ONBINEIJCEG, BEGKIKOGEOD) == 0x14, "ONBINEIJCEG.BEGKIKOGEOD offset mismatch");
UNITYSDK_DIAG_POP
