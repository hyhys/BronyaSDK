#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHGOEMIJPCI_FHEPFDFMELN_CTOR_OFFSET UNITYSDK_OFFSET(0x109BFA70)

namespace offsets {
struct DHGOEMIJPCI__FHEPFDFMELN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76622u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDIBGMJGPHG = 0x10u;
    static constexpr ::std::size_t kField_NCHHLMEEMLC = 0x18u;
    static constexpr ::std::size_t kField_EGOMDGLJIGG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109BFA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHGOEMIJPCI__FHEPFDFMELN_TypeDefinitionIndex = 76622u;
#pragma pack(push, 1)
class DHGOEMIJPCI__FHEPFDFMELN : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* KDIBGMJGPHG; // 0x10
    ::UnityEngine::GameObject* NCHHLMEEMLC; // 0x18
    ::DEBEAKKOHLN* EGOMDGLJIGG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109BFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHGOEMIJPCI_FHEPFDFMELN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHGOEMIJPCI_FHEPFDFMELN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHGOEMIJPCI__FHEPFDFMELN) == 0x28, "DHGOEMIJPCI__FHEPFDFMELN size mismatch");
static_assert(offsetof(DHGOEMIJPCI__FHEPFDFMELN, KDIBGMJGPHG) == 0x10, "DHGOEMIJPCI__FHEPFDFMELN.KDIBGMJGPHG offset mismatch");
static_assert(offsetof(DHGOEMIJPCI__FHEPFDFMELN, NCHHLMEEMLC) == 0x18, "DHGOEMIJPCI__FHEPFDFMELN.NCHHLMEEMLC offset mismatch");
static_assert(offsetof(DHGOEMIJPCI__FHEPFDFMELN, EGOMDGLJIGG) == 0x20, "DHGOEMIJPCI__FHEPFDFMELN.EGOMDGLJIGG offset mismatch");
UNITYSDK_DIAG_POP
