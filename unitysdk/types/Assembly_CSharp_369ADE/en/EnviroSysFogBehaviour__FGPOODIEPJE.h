#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_FGPOODIEPJE_CTOR_OFFSET UNITYSDK_OFFSET(0xFDA89B0)
#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_FGPOODIEPJE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xFDA8D80)

namespace RPGTools::Timeline::EnvironmentSyetem {
namespace offsets {
struct EnviroSysFogBehaviour__FGPOODIEPJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50542u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKMOKGOBEHJ = 0x10u;
    static constexpr ::std::size_t kField_DPBJJNJDKJL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDA89B0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xFDA8D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroSysFogBehaviour__FGPOODIEPJE_TypeDefinitionIndex = 50542u;
#pragma pack(push, 1)
class EnviroSysFogBehaviour__FGPOODIEPJE : public ::Il2CppObject {
public:
    ::CDIAEAMFDIB* FKMOKGOBEHJ; // 0x10
    ::System::Int32 DPBJJNJDKJL; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDA89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_FGPOODIEPJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_FGPOODIEPJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xFDA8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_FGPOODIEPJE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVIROSYSFOGBEHAVIOUR_FGPOODIEPJE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroSysFogBehaviour__FGPOODIEPJE) == 0x20, "EnviroSysFogBehaviour__FGPOODIEPJE size mismatch");
static_assert(offsetof(EnviroSysFogBehaviour__FGPOODIEPJE, FKMOKGOBEHJ) == 0x10, "EnviroSysFogBehaviour__FGPOODIEPJE.FKMOKGOBEHJ offset mismatch");
static_assert(offsetof(EnviroSysFogBehaviour__FGPOODIEPJE, DPBJJNJDKJL) == 0x18, "EnviroSysFogBehaviour__FGPOODIEPJE.DPBJJNJDKJL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::EnvironmentSyetem
