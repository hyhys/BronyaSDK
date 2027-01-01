#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AHDEHOKEMJM_CTOR_OFFSET UNITYSDK_OFFSET(0xF5831A0)
#define AHDEHOKEMJM_GFLLDDKFPDE_OFFSET UNITYSDK_OFFSET(0xF582BE0)
#define AHDEHOKEMJM_JAMPAJHFHJN_OFFSET UNITYSDK_OFFSET(0xF582DD0)
#define AHDEHOKEMJM_KNJHHCMFFHH_OFFSET UNITYSDK_OFFSET(0xF582F40)

namespace offsets {
struct AHDEHOKEMJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82130u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5831A0u;
    static constexpr ::std::uintptr_t kRva_GFLLDDKFPDE = 0xF582BE0u;
    static constexpr ::std::uintptr_t kRva_JAMPAJHFHJN = 0xF582DD0u;
    static constexpr ::std::uintptr_t kRva_KNJHHCMFFHH = 0xF582F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHDEHOKEMJM_TypeDefinitionIndex = 82130u;
#pragma pack(push, 1)
class AHDEHOKEMJM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5831A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDEHOKEMJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDEHOKEMJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFLLDDKFPDE = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GFLLDDKFPDE { static constexpr ::std::uintptr_t rva = 0xF582BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLLDDKFPDE"; using Fn = Fn_GFLLDDKFPDE; };
    ::System::Void GFLLDDKFPDE(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDEHOKEMJM_GFLLDDKFPDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDEHOKEMJM_GFLLDDKFPDE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JAMPAJHFHJN = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JAMPAJHFHJN { static constexpr ::std::uintptr_t rva = 0xF582DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAMPAJHFHJN"; using Fn = Fn_JAMPAJHFHJN; };
    ::System::Void JAMPAJHFHJN(::ALMFLCJCHKP* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDEHOKEMJM_JAMPAJHFHJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDEHOKEMJM_JAMPAJHFHJN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNJHHCMFFHH = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::UnityEngine::Vector3, ::System::Action*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KNJHHCMFFHH { static constexpr ::std::uintptr_t rva = 0xF582F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNJHHCMFFHH"; using Fn = Fn_KNJHHCMFFHH; };
    ::System::Void KNJHHCMFFHH(::ALMFLCJCHKP* a1, ::UnityEngine::Vector3 a2, ::System::Action* a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDEHOKEMJM_KNJHHCMFFHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::UnityEngine::Vector3, ::System::Action*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDEHOKEMJM_KNJHHCMFFHH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHDEHOKEMJM) == 0x10, "AHDEHOKEMJM size mismatch");
UNITYSDK_DIAG_POP
