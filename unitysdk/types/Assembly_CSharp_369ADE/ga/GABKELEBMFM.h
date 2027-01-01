#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GABKELEBMFM_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x30767D0)
#define GABKELEBMFM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x3076830)
#define GABKELEBMFM_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x3076880)

namespace offsets {
struct GABKELEBMFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62740u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEOCJBPLDOG = 0x0u;
    static constexpr ::std::size_t kField_GFFPECJEGAG = 0xCu;
    static constexpr ::std::size_t kField_GOINMCEPJLA = 0x1Cu;
    static constexpr ::std::size_t kField_GPOAGGCILMF = 0x28u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x38u;
    static constexpr ::std::size_t kField_IMDLGFPMPEK = 0x40u;
    static constexpr ::std::size_t kField_HKHDLACNBOK = 0x48u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0x30767D0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x3076830u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x3076880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GABKELEBMFM_TypeDefinitionIndex = 62740u;
#pragma pack(push, 1)
struct GABKELEBMFM {
    ::UnityEngine::Vector3 CEOCJBPLDOG; // 0x0
    ::UnityEngine::Quaternion GFFPECJEGAG; // 0xC
    ::UnityEngine::Vector3 GOINMCEPJLA; // 0x1C
    ::UnityEngine::Quaternion GPOAGGCILMF; // 0x28
    ::System::Single IEHPFADHJFD; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::Il2CppObject* IMDLGFPMPEK; // 0x40
    ::System::Action* HKHDLACNBOK; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0x30767D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::System::Single a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GABKELEBMFM_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GABKELEBMFM_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x3076830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GABKELEBMFM_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GABKELEBMFM_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x3076880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Void KFGJEKJHIMB(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GABKELEBMFM_KFGJEKJHIMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GABKELEBMFM_KFGJEKJHIMB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GABKELEBMFM) == 0x50, "GABKELEBMFM size mismatch");
static_assert(offsetof(GABKELEBMFM, CEOCJBPLDOG) == 0x0, "GABKELEBMFM.CEOCJBPLDOG offset mismatch");
static_assert(offsetof(GABKELEBMFM, GFFPECJEGAG) == 0xC, "GABKELEBMFM.GFFPECJEGAG offset mismatch");
static_assert(offsetof(GABKELEBMFM, GOINMCEPJLA) == 0x1C, "GABKELEBMFM.GOINMCEPJLA offset mismatch");
static_assert(offsetof(GABKELEBMFM, GPOAGGCILMF) == 0x28, "GABKELEBMFM.GPOAGGCILMF offset mismatch");
static_assert(offsetof(GABKELEBMFM, IEHPFADHJFD) == 0x38, "GABKELEBMFM.IEHPFADHJFD offset mismatch");
static_assert(offsetof(GABKELEBMFM, IMDLGFPMPEK) == 0x40, "GABKELEBMFM.IMDLGFPMPEK offset mismatch");
static_assert(offsetof(GABKELEBMFM, HKHDLACNBOK) == 0x48, "GABKELEBMFM.HKHDLACNBOK offset mismatch");
UNITYSDK_DIAG_POP
