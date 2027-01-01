#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fp/FPIKMMDHEDE__EHJFLPHOFIK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define FPIKMMDHEDE_DNBEIAMFDAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1734B0F0)
#define FPIKMMDHEDE_DNBEIAMFDAG_GET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x1734B080)
#define FPIKMMDHEDE_DNBEIAMFDAG_SET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x1734B090)
#define FPIKMMDHEDE_DNBEIAMFDAG_EPIBJAJHHEL_OFFSET UNITYSDK_OFFSET(0x1734B0A0)

namespace offsets {
struct FPIKMMDHEDE__DNBEIAMFDAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84179u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetPosition_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1734B0F0u;
    static constexpr ::std::uintptr_t kRva_get_TargetPosition = 0x1734B080u;
    static constexpr ::std::uintptr_t kRva_set_TargetPosition = 0x1734B090u;
    static constexpr ::std::uintptr_t kRva_EPIBJAJHHEL = 0x1734B0A0u;
    static constexpr int kSlot_EPIBJAJHHEL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPIKMMDHEDE__DNBEIAMFDAG_TypeDefinitionIndex = 84179u;
#pragma pack(push, 1)
class FPIKMMDHEDE__DNBEIAMFDAG : public ::FPIKMMDHEDE__EHJFLPHOFIK {
public:
    ::UnityEngine::Vector2Int m_TargetPosition_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1734B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_DNBEIAMFDAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_DNBEIAMFDAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetPosition = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetPosition { static constexpr ::std::uintptr_t rva = 0x1734B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetPosition"; using Fn = Fn_get_TargetPosition; };
    ::UnityEngine::Vector2Int get_TargetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_DNBEIAMFDAG_GET_TARGETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_DNBEIAMFDAG_GET_TARGETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_set_TargetPosition { static constexpr ::std::uintptr_t rva = 0x1734B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetPosition"; using Fn = Fn_set_TargetPosition; };
    ::System::Void set_TargetPosition(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_DNBEIAMFDAG_SET_TARGETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_DNBEIAMFDAG_SET_TARGETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPIBJAJHHEL = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int*, const ::MethodInfo*);
    struct Hook_EPIBJAJHHEL { static constexpr ::std::uintptr_t rva = 0x1734B0A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EPIBJAJHHEL"; using Fn = Fn_EPIBJAJHHEL; };
    ::System::Boolean EPIBJAJHHEL(::UnityEngine::Vector2Int* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_DNBEIAMFDAG_EPIBJAJHHEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_DNBEIAMFDAG_EPIBJAJHHEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EPIBJAJHHEL(::UnityEngine::Vector2Int* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPIKMMDHEDE__DNBEIAMFDAG) == 0x20, "FPIKMMDHEDE__DNBEIAMFDAG size mismatch");
static_assert(offsetof(FPIKMMDHEDE__DNBEIAMFDAG, m_TargetPosition_k_u_BackingField) == 0x18, "FPIKMMDHEDE__DNBEIAMFDAG.m_TargetPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
