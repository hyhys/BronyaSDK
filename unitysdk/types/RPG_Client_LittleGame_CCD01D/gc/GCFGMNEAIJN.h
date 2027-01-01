#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/nk/NKCMOFKJLBE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GCFGMNEAIJN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAB2520)
#define GCFGMNEAIJN_GOBOGHMEFKM_OFFSET UNITYSDK_OFFSET(0x1EAB2130)
#define GCFGMNEAIJN_HDFEPMNKAPK_OFFSET UNITYSDK_OFFSET(0x1EAB22E0)

namespace offsets {
struct GCFGMNEAIJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45113u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAB2520u;
    static constexpr ::std::uintptr_t kRva_GOBOGHMEFKM = 0x1EAB2130u;
    static constexpr ::std::uintptr_t kRva_HDFEPMNKAPK = 0x1EAB22E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCFGMNEAIJN_TypeDefinitionIndex = 45113u;
#pragma pack(push, 1)
class GCFGMNEAIJN : public ::Il2CppObject {
public:
    ::NKCMOFKJLBE BPAPBAFOMCH; // 0x10
    ::RPG::GameCore::FiveDimConveyorConfig* EABKOHGCHFP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAB2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFGMNEAIJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFGMNEAIJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOBOGHMEFKM = ::UnityEngine::Vector3 (*)(void*, ::KLNKLOMDIIC, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GOBOGHMEFKM { static constexpr ::std::uintptr_t rva = 0x1EAB2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOBOGHMEFKM"; using Fn = Fn_GOBOGHMEFKM; };
    ::UnityEngine::Vector3 GOBOGHMEFKM(::KLNKLOMDIIC a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFGMNEAIJN_GOBOGHMEFKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::KLNKLOMDIIC, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFGMNEAIJN_GOBOGHMEFKM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HDFEPMNKAPK = ::UnityEngine::Vector3 (*)(void*, ::KLNKLOMDIIC, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_HDFEPMNKAPK { static constexpr ::std::uintptr_t rva = 0x1EAB22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDFEPMNKAPK"; using Fn = Fn_HDFEPMNKAPK; };
    ::UnityEngine::Vector3 HDFEPMNKAPK(::KLNKLOMDIIC a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCFGMNEAIJN_HDFEPMNKAPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::KLNKLOMDIIC, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCFGMNEAIJN_HDFEPMNKAPK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCFGMNEAIJN) == 0x30, "GCFGMNEAIJN size mismatch");
static_assert(offsetof(GCFGMNEAIJN, BPAPBAFOMCH) == 0x10, "GCFGMNEAIJN.BPAPBAFOMCH offset mismatch");
static_assert(offsetof(GCFGMNEAIJN, EABKOHGCHFP) == 0x28, "GCFGMNEAIJN.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
