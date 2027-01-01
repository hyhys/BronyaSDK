#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fp/FPIKMMDHEDE__EHJFLPHOFIK.h"

#define FPIKMMDHEDE_AEDOGPHOHMG_CTOR_OFFSET UNITYSDK_OFFSET(0x1734B060)
#define FPIKMMDHEDE_AEDOGPHOHMG_GET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x1734AFB0)
#define FPIKMMDHEDE_AEDOGPHOHMG_SET_TARGETPOSITION_OFFSET UNITYSDK_OFFSET(0x1734AFD0)
#define FPIKMMDHEDE_AEDOGPHOHMG_EPIBJAJHHEL_OFFSET UNITYSDK_OFFSET(0x1734AFE0)

namespace offsets {
struct FPIKMMDHEDE__AEDOGPHOHMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84178u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetPosition_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1734B060u;
    static constexpr ::std::uintptr_t kRva_get_TargetPosition = 0x1734AFB0u;
    static constexpr ::std::uintptr_t kRva_set_TargetPosition = 0x1734AFD0u;
    static constexpr ::std::uintptr_t kRva_EPIBJAJHHEL = 0x1734AFE0u;
    static constexpr int kSlot_EPIBJAJHHEL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPIKMMDHEDE__AEDOGPHOHMG_TypeDefinitionIndex = 84178u;
#pragma pack(push, 1)
class FPIKMMDHEDE__AEDOGPHOHMG : public ::FPIKMMDHEDE__EHJFLPHOFIK {
public:
    ::std::uint8_t m_TargetPosition_k_u_BackingField[0xC]; // 0x18 (opaque: System.Nullable<UnityEngine.Vector2Int>)
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1734B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_AEDOGPHOHMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_AEDOGPHOHMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetPosition = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetPosition { static constexpr ::std::uintptr_t rva = 0x1734AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetPosition"; using Fn = Fn_get_TargetPosition; };
    ::Il2CppObject* get_TargetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_AEDOGPHOHMG_GET_TARGETPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_AEDOGPHOHMG_GET_TARGETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetPosition = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TargetPosition { static constexpr ::std::uintptr_t rva = 0x1734AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetPosition"; using Fn = Fn_set_TargetPosition; };
    ::System::Void set_TargetPosition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_AEDOGPHOHMG_SET_TARGETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_AEDOGPHOHMG_SET_TARGETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPIBJAJHHEL = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int*, const ::MethodInfo*);
    struct Hook_EPIBJAJHHEL { static constexpr ::std::uintptr_t rva = 0x1734AFE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EPIBJAJHHEL"; using Fn = Fn_EPIBJAJHHEL; };
    ::System::Boolean EPIBJAJHHEL(::UnityEngine::Vector2Int* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPIKMMDHEDE_AEDOGPHOHMG_EPIBJAJHHEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPIKMMDHEDE_AEDOGPHOHMG_EPIBJAJHHEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EPIBJAJHHEL(::UnityEngine::Vector2Int* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPIKMMDHEDE__AEDOGPHOHMG) == 0x28, "FPIKMMDHEDE__AEDOGPHOHMG size mismatch");
static_assert(offsetof(FPIKMMDHEDE__AEDOGPHOHMG, m_TargetPosition_k_u_BackingField) == 0x18, "FPIKMMDHEDE__AEDOGPHOHMG.m_TargetPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
