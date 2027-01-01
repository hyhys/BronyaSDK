#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC79D0)
#define DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO_COKMDIMBLHN_OFFSET UNITYSDK_OFFSET(0x11CC75A0)
#define DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x11CC7740)

namespace offsets {
struct DMKNKKKMMHK__FLKHCKHDLNK__ICPFHKPFGEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51385u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLPNIKALEBA = 0x10u;
    static constexpr ::std::size_t kField_GLLLIKDBLCL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CC79D0u;
    static constexpr ::std::uintptr_t kRva_COKMDIMBLHN = 0x11CC75A0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x11CC7740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMKNKKKMMHK__FLKHCKHDLNK__ICPFHKPFGEO_TypeDefinitionIndex = 51385u;
#pragma pack(push, 1)
class DMKNKKKMMHK__FLKHCKHDLNK__ICPFHKPFGEO : public ::Il2CppObject {
public:
    ::Il2CppObject* PLPNIKALEBA; // 0x10
    ::System::Int32 GLLLIKDBLCL; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CC79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COKMDIMBLHN = ::DMKNKKKMMHK__FLKHCKHDLNK* (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_COKMDIMBLHN { static constexpr ::std::uintptr_t rva = 0x11CC75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COKMDIMBLHN"; using Fn = Fn_COKMDIMBLHN; };
    ::DMKNKKKMMHK__FLKHCKHDLNK* COKMDIMBLHN(::RPG::GameCore::EnviromentControlPriority a1, ::GGJFAFONDHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO_COKMDIMBLHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMKNKKKMMHK__FLKHCKHDLNK* (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO_COKMDIMBLHN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::DMKNKKKMMHK__FLKHCKHDLNK*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x11CC7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::DMKNKKKMMHK__FLKHCKHDLNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMKNKKKMMHK__FLKHCKHDLNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_FLKHCKHDLNK_ICPFHKPFGEO_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMKNKKKMMHK__FLKHCKHDLNK__ICPFHKPFGEO) == 0x20, "DMKNKKKMMHK__FLKHCKHDLNK__ICPFHKPFGEO size mismatch");
static_assert(offsetof(DMKNKKKMMHK__FLKHCKHDLNK__ICPFHKPFGEO, PLPNIKALEBA) == 0x10, "DMKNKKKMMHK__FLKHCKHDLNK__ICPFHKPFGEO.PLPNIKALEBA offset mismatch");
static_assert(offsetof(DMKNKKKMMHK__FLKHCKHDLNK__ICPFHKPFGEO, GLLLIKDBLCL) == 0x18, "DMKNKKKMMHK__FLKHCKHDLNK__ICPFHKPFGEO.GLLLIKDBLCL offset mismatch");
UNITYSDK_DIAG_POP
