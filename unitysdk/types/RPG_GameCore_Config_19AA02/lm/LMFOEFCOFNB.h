#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LMFOEFCOFNB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1A1610)
#define LMFOEFCOFNB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1A15E0)
#define LMFOEFCOFNB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1A1620)

namespace offsets {
struct LMFOEFCOFNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22585u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAAKHAMPNNC = 0x18u;
    static constexpr ::std::size_t kField_KBEFEGCJFCG = 0x20u;
    static constexpr ::std::size_t kField_LDGEEMNBGPF = 0x28u;
    static constexpr ::std::size_t kField_MGFLFCHMGPA = 0x30u;
    static constexpr ::std::size_t kField_KFNLCONEPDC = 0x38u;
    static constexpr ::std::size_t kField_MNLFCOJAKLG = 0x40u;
    static constexpr ::std::size_t kField_MPFHJEHNPJO = 0x48u;
    static constexpr ::std::size_t kField_FHGIDPKMDND = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1A1610u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1A15E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1A1620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMFOEFCOFNB_TypeDefinitionIndex = 22585u;
#pragma pack(push, 1)
class LMFOEFCOFNB : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* MAAKHAMPNNC; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* KBEFEGCJFCG; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* LDGEEMNBGPF; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* MGFLFCHMGPA; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* KFNLCONEPDC; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* MNLFCOJAKLG; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* MPFHJEHNPJO; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FHGIDPKMDND; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1A1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOEFCOFNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOEFCOFNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LMFOEFCOFNB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1A15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LMFOEFCOFNB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOEFCOFNB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LMFOEFCOFNB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOEFCOFNB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LMFOEFCOFNB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1A1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LMFOEFCOFNB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMFOEFCOFNB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LMFOEFCOFNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMFOEFCOFNB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMFOEFCOFNB) == 0x58, "LMFOEFCOFNB size mismatch");
static_assert(offsetof(LMFOEFCOFNB, MAAKHAMPNNC) == 0x18, "LMFOEFCOFNB.MAAKHAMPNNC offset mismatch");
static_assert(offsetof(LMFOEFCOFNB, KBEFEGCJFCG) == 0x20, "LMFOEFCOFNB.KBEFEGCJFCG offset mismatch");
static_assert(offsetof(LMFOEFCOFNB, LDGEEMNBGPF) == 0x28, "LMFOEFCOFNB.LDGEEMNBGPF offset mismatch");
static_assert(offsetof(LMFOEFCOFNB, MGFLFCHMGPA) == 0x30, "LMFOEFCOFNB.MGFLFCHMGPA offset mismatch");
static_assert(offsetof(LMFOEFCOFNB, KFNLCONEPDC) == 0x38, "LMFOEFCOFNB.KFNLCONEPDC offset mismatch");
static_assert(offsetof(LMFOEFCOFNB, MNLFCOJAKLG) == 0x40, "LMFOEFCOFNB.MNLFCOJAKLG offset mismatch");
static_assert(offsetof(LMFOEFCOFNB, MPFHJEHNPJO) == 0x48, "LMFOEFCOFNB.MPFHJEHNPJO offset mismatch");
static_assert(offsetof(LMFOEFCOFNB, FHGIDPKMDND) == 0x50, "LMFOEFCOFNB.FHGIDPKMDND offset mismatch");
UNITYSDK_DIAG_POP
