#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GHGDNILKGLI_CTOR_OFFSET UNITYSDK_OFFSET(0x174AD8D0)
#define GHGDNILKGLI_IEKFPFNIEHF_OFFSET UNITYSDK_OFFSET(0x174AD6F0)
#define GHGDNILKGLI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x174AD7E0)

namespace offsets {
struct GHGDNILKGLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54650u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x10u;
    static constexpr ::std::size_t kField_HFOMPEEAPCG = 0x1Cu;
    static constexpr ::std::size_t kField_PHMKDHKBLDE = 0x28u;
    static constexpr ::std::size_t kField_HFLAAJNMCOH = 0x34u;
    static constexpr ::std::size_t kField_KONBAMDOGDH = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174AD8D0u;
    static constexpr ::std::uintptr_t kRva_IEKFPFNIEHF = 0x174AD6F0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x174AD7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHGDNILKGLI_TypeDefinitionIndex = 54650u;
#pragma pack(push, 1)
class GHGDNILKGLI : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 JFAGECNFHJL; // 0x10
    ::UnityEngine::Vector3 HFOMPEEAPCG; // 0x1C
    ::UnityEngine::Vector3 PHMKDHKBLDE; // 0x28
    ::UnityEngine::Vector3 HFLAAJNMCOH; // 0x34
    ::UnityEngine::Vector3 KONBAMDOGDH; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174AD8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHGDNILKGLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHGDNILKGLI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEKFPFNIEHF = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IEKFPFNIEHF { static constexpr ::std::uintptr_t rva = 0x174AD6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEKFPFNIEHF"; using Fn = Fn_IEKFPFNIEHF; };
    ::UnityEngine::Vector3 IEKFPFNIEHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHGDNILKGLI_IEKFPFNIEHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHGDNILKGLI_IEKFPFNIEHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x174AD7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHGDNILKGLI_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHGDNILKGLI_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHGDNILKGLI) == 0x50, "GHGDNILKGLI size mismatch");
static_assert(offsetof(GHGDNILKGLI, JFAGECNFHJL) == 0x10, "GHGDNILKGLI.JFAGECNFHJL offset mismatch");
static_assert(offsetof(GHGDNILKGLI, HFOMPEEAPCG) == 0x1C, "GHGDNILKGLI.HFOMPEEAPCG offset mismatch");
static_assert(offsetof(GHGDNILKGLI, PHMKDHKBLDE) == 0x28, "GHGDNILKGLI.PHMKDHKBLDE offset mismatch");
static_assert(offsetof(GHGDNILKGLI, HFLAAJNMCOH) == 0x34, "GHGDNILKGLI.HFLAAJNMCOH offset mismatch");
static_assert(offsetof(GHGDNILKGLI, KONBAMDOGDH) == 0x40, "GHGDNILKGLI.KONBAMDOGDH offset mismatch");
UNITYSDK_DIAG_POP
