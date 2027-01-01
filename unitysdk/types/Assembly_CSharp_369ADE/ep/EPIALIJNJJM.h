#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPIALIJNJJM_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBEB90)
#define EPIALIJNJJM_KEOKEELBKHI_OFFSET UNITYSDK_OFFSET(0x16FBEBA0)

namespace offsets {
struct EPIALIJNJJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63170u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMBIMHDPELH = 0x10u;
    static constexpr ::std::size_t kField_LKCGAFENIJG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FBEB90u;
    static constexpr ::std::uintptr_t kRva_KEOKEELBKHI = 0x16FBEBA0u;
    static constexpr int kSlot_KEOKEELBKHI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPIALIJNJJM_TypeDefinitionIndex = 63170u;
#pragma pack(push, 1)
class EPIALIJNJJM : public ::Il2CppObject {
public:
    ::RPG::Client::MapNpcDef* CMBIMHDPELH; // 0x10
    ::PEBBBNOOCFO* LKCGAFENIJG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MapNpcDef*, ::PEBBBNOOCFO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FBEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MapNpcDef* a1, ::PEBBBNOOCFO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPIALIJNJJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapNpcDef*, ::PEBBBNOOCFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPIALIJNJJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KEOKEELBKHI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEOKEELBKHI { static constexpr ::std::uintptr_t rva = 0x16FBEBA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KEOKEELBKHI"; using Fn = Fn_KEOKEELBKHI; };
    ::System::Boolean KEOKEELBKHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPIALIJNJJM_KEOKEELBKHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPIALIJNJJM_KEOKEELBKHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KEOKEELBKHI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPIALIJNJJM) == 0x20, "EPIALIJNJJM size mismatch");
static_assert(offsetof(EPIALIJNJJM, CMBIMHDPELH) == 0x10, "EPIALIJNJJM.CMBIMHDPELH offset mismatch");
static_assert(offsetof(EPIALIJNJJM, LKCGAFENIJG) == 0x18, "EPIALIJNJJM.LKCGAFENIJG offset mismatch");
UNITYSDK_DIAG_POP
