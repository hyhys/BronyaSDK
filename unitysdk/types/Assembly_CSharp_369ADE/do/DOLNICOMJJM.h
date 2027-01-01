#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eb/EBIMENNAEIE.h"

#define DOLNICOMJJM_CTOR_OFFSET UNITYSDK_OFFSET(0x144B2140)
#define DOLNICOMJJM_JCEPADMLFPN_OFFSET UNITYSDK_OFFSET(0x144B2150)

namespace offsets {
struct DOLNICOMJJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70236u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEMHIBCKNHF = 0x20u;
    static constexpr ::std::size_t kField_EOGBDMMODCM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144B2140u;
    static constexpr ::std::uintptr_t kRva_JCEPADMLFPN = 0x144B2150u;
    static constexpr int kSlot_JCEPADMLFPN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOLNICOMJJM_TypeDefinitionIndex = 70236u;
#pragma pack(push, 1)
class DOLNICOMJJM : public ::EBIMENNAEIE {
public:
    ::RPG::Client::IRogueMiracleInfo* CEMHIBCKNHF; // 0x20
    ::BGCFHJFJGBI* EOGBDMMODCM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::IRogueMiracleInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144B2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NHHMEPILLHL a1, ::RPG::Client::IRogueMiracleInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLNICOMJJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHHMEPILLHL, ::RPG::Client::IRogueMiracleInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLNICOMJJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JCEPADMLFPN = ::System::Void (*)(void*, ::BGCFHJFJGBI*, const ::MethodInfo*);
    struct Hook_JCEPADMLFPN { static constexpr ::std::uintptr_t rva = 0x144B2150u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JCEPADMLFPN"; using Fn = Fn_JCEPADMLFPN; };
    ::System::Void JCEPADMLFPN(::BGCFHJFJGBI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOLNICOMJJM_JCEPADMLFPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGCFHJFJGBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOLNICOMJJM_JCEPADMLFPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JCEPADMLFPN(::BGCFHJFJGBI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOLNICOMJJM) == 0x30, "DOLNICOMJJM size mismatch");
static_assert(offsetof(DOLNICOMJJM, CEMHIBCKNHF) == 0x20, "DOLNICOMJJM.CEMHIBCKNHF offset mismatch");
static_assert(offsetof(DOLNICOMJJM, EOGBDMMODCM) == 0x28, "DOLNICOMJJM.EOGBDMMODCM offset mismatch");
UNITYSDK_DIAG_POP
