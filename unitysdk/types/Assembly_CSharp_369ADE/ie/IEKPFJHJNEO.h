#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/oe/OEEKHELGHKF.h"

#define IEKPFJHJNEO_CTOR_OFFSET UNITYSDK_OFFSET(0x179F7810)
#define IEKPFJHJNEO_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x179F7820)
#define IEKPFJHJNEO_LLDIACFIFAB_OFFSET UNITYSDK_OFFSET(0x179F78C0)

namespace offsets {
struct IEKPFJHJNEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80534u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179F7810u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x179F7820u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_LLDIACFIFAB = 0x179F78C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEKPFJHJNEO_TypeDefinitionIndex = 80534u;
#pragma pack(push, 1)
class IEKPFJHJNEO : public ::Il2CppObject {
public:
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x10
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179F7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEKPFJHJNEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEKPFJHJNEO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x179F7820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEKPFJHJNEO_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEKPFJHJNEO_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LLDIACFIFAB = ::System::Void (*)(void*, ::OEEKHELGHKF, const ::MethodInfo*);
    struct Hook_LLDIACFIFAB { static constexpr ::std::uintptr_t rva = 0x179F78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLDIACFIFAB"; using Fn = Fn_LLDIACFIFAB; };
    ::System::Void LLDIACFIFAB(::OEEKHELGHKF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEKPFJHJNEO_LLDIACFIFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEEKHELGHKF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEKPFJHJNEO_LLDIACFIFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEKPFJHJNEO) == 0x20, "IEKPFJHJNEO size mismatch");
static_assert(offsetof(IEKPFJHJNEO, FKINCGODJEP) == 0x10, "IEKPFJHJNEO.FKINCGODJEP offset mismatch");
static_assert(offsetof(IEKPFJHJNEO, PDENFEFCAGN) == 0x18, "IEKPFJHJNEO.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
