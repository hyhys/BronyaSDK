#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJECIAHFLEG_JMKADEAHCPE_CTOR_OFFSET UNITYSDK_OFFSET(0xCC9C3E0)

namespace offsets {
struct NJECIAHFLEG__JMKADEAHCPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76261u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJLHJAGNHKM = 0x10u;
    static constexpr ::std::size_t kField_AGNIKDCLNPI = 0x18u;
    static constexpr ::std::size_t kField_KHGEBMPAFNA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC9C3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJECIAHFLEG__JMKADEAHCPE_TypeDefinitionIndex = 76261u;
#pragma pack(push, 1)
class NJECIAHFLEG__JMKADEAHCPE : public ::Il2CppObject {
public:
    ::UnityEngine::UI::Text* NJLHJAGNHKM; // 0x10
    ::UnityEngine::Transform* AGNIKDCLNPI; // 0x18
    ::UnityEngine::CanvasGroup* KHGEBMPAFNA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC9C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJECIAHFLEG_JMKADEAHCPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJECIAHFLEG_JMKADEAHCPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJECIAHFLEG__JMKADEAHCPE) == 0x28, "NJECIAHFLEG__JMKADEAHCPE size mismatch");
static_assert(offsetof(NJECIAHFLEG__JMKADEAHCPE, NJLHJAGNHKM) == 0x10, "NJECIAHFLEG__JMKADEAHCPE.NJLHJAGNHKM offset mismatch");
static_assert(offsetof(NJECIAHFLEG__JMKADEAHCPE, AGNIKDCLNPI) == 0x18, "NJECIAHFLEG__JMKADEAHCPE.AGNIKDCLNPI offset mismatch");
static_assert(offsetof(NJECIAHFLEG__JMKADEAHCPE, KHGEBMPAFNA) == 0x20, "NJECIAHFLEG__JMKADEAHCPE.KHGEBMPAFNA offset mismatch");
UNITYSDK_DIAG_POP
