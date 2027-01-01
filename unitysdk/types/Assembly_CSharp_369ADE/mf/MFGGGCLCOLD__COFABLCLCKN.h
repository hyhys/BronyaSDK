#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mf/MFGGGCLCOLD__IntersectType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MFGGGCLCOLD_COFABLCLCKN_CTOR_OFFSET UNITYSDK_OFFSET(0xC92D830)
#define MFGGGCLCOLD_COFABLCLCKN_AEOIKFNKAAP_OFFSET UNITYSDK_OFFSET(0xC92F2E0)

namespace offsets {
struct MFGGGCLCOLD__COFABLCLCKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64764u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPLHAPLELCI = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::size_t kField_ODFBGABAEBM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC92D830u;
    static constexpr ::std::uintptr_t kRva_AEOIKFNKAAP = 0xC92F2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFGGGCLCOLD__COFABLCLCKN_TypeDefinitionIndex = 64764u;
#pragma pack(push, 1)
class MFGGGCLCOLD__COFABLCLCKN : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* EPLHAPLELCI; // 0x10
    ::MFGGGCLCOLD__IntersectType GMPGDEINODK; // 0x18
    ::UnityEngine::Vector3 ODFBGABAEBM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC92D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_COFABLCLCKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_COFABLCLCKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEOIKFNKAAP = ::System::Void (*)(void*, ::MFGGGCLCOLD__COFABLCLCKN*, const ::MethodInfo*);
    struct Hook_AEOIKFNKAAP { static constexpr ::std::uintptr_t rva = 0xC92F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOIKFNKAAP"; using Fn = Fn_AEOIKFNKAAP; };
    ::System::Void AEOIKFNKAAP(::MFGGGCLCOLD__COFABLCLCKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFGGGCLCOLD_COFABLCLCKN_AEOIKFNKAAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MFGGGCLCOLD__COFABLCLCKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFGGGCLCOLD_COFABLCLCKN_AEOIKFNKAAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFGGGCLCOLD__COFABLCLCKN) == 0x28, "MFGGGCLCOLD__COFABLCLCKN size mismatch");
static_assert(offsetof(MFGGGCLCOLD__COFABLCLCKN, EPLHAPLELCI) == 0x10, "MFGGGCLCOLD__COFABLCLCKN.EPLHAPLELCI offset mismatch");
static_assert(offsetof(MFGGGCLCOLD__COFABLCLCKN, GMPGDEINODK) == 0x18, "MFGGGCLCOLD__COFABLCLCKN.GMPGDEINODK offset mismatch");
static_assert(offsetof(MFGGGCLCOLD__COFABLCLCKN, ODFBGABAEBM) == 0x1C, "MFGGGCLCOLD__COFABLCLCKN.ODFBGABAEBM offset mismatch");
UNITYSDK_DIAG_POP
