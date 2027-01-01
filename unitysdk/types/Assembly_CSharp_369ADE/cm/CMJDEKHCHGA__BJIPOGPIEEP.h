#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMJDEKHCHGA_BJIPOGPIEEP_CTOR_OFFSET UNITYSDK_OFFSET(0xEFD7AB0)

namespace offsets {
struct CMJDEKHCHGA__BJIPOGPIEEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75371u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPAOJPLEDOD = 0x10u;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x18u;
    static constexpr ::std::size_t kField_GFEAEEPMPGK = 0x20u;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x28u;
    static constexpr ::std::size_t kField_OLPPHJJNMEA = 0x30u;
    static constexpr ::std::size_t kField_OCDILFBIKAM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFD7AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMJDEKHCHGA__BJIPOGPIEEP_TypeDefinitionIndex = 75371u;
#pragma pack(push, 1)
class CMJDEKHCHGA__BJIPOGPIEEP : public ::Il2CppObject {
public:
    ::Il2CppObject* PPAOJPLEDOD; // 0x10
    ::EKACOEJLABN* EOBLJJBOBIN; // 0x18
    ::Il2CppObject* GFEAEEPMPGK; // 0x20
    ::System::String* IPKCFNKIDMB; // 0x28
    ::UnityEngine::GameObject* OLPPHJJNMEA; // 0x30
    ::Il2CppObject* OCDILFBIKAM; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFD7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMJDEKHCHGA_BJIPOGPIEEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMJDEKHCHGA_BJIPOGPIEEP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMJDEKHCHGA__BJIPOGPIEEP) == 0x40, "CMJDEKHCHGA__BJIPOGPIEEP size mismatch");
static_assert(offsetof(CMJDEKHCHGA__BJIPOGPIEEP, PPAOJPLEDOD) == 0x10, "CMJDEKHCHGA__BJIPOGPIEEP.PPAOJPLEDOD offset mismatch");
static_assert(offsetof(CMJDEKHCHGA__BJIPOGPIEEP, EOBLJJBOBIN) == 0x18, "CMJDEKHCHGA__BJIPOGPIEEP.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(CMJDEKHCHGA__BJIPOGPIEEP, GFEAEEPMPGK) == 0x20, "CMJDEKHCHGA__BJIPOGPIEEP.GFEAEEPMPGK offset mismatch");
static_assert(offsetof(CMJDEKHCHGA__BJIPOGPIEEP, IPKCFNKIDMB) == 0x28, "CMJDEKHCHGA__BJIPOGPIEEP.IPKCFNKIDMB offset mismatch");
static_assert(offsetof(CMJDEKHCHGA__BJIPOGPIEEP, OLPPHJJNMEA) == 0x30, "CMJDEKHCHGA__BJIPOGPIEEP.OLPPHJJNMEA offset mismatch");
static_assert(offsetof(CMJDEKHCHGA__BJIPOGPIEEP, OCDILFBIKAM) == 0x38, "CMJDEKHCHGA__BJIPOGPIEEP.OCDILFBIKAM offset mismatch");
UNITYSDK_DIAG_POP
