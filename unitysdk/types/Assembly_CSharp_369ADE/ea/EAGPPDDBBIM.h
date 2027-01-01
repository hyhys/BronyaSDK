#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAGPPDDBBIM_CTOR_OFFSET UNITYSDK_OFFSET(0x14B058E0)
#define EAGPPDDBBIM_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x14B05900)
#define EAGPPDDBBIM_GET_DISHTARGET_OFFSET UNITYSDK_OFFSET(0x14B05910)
#define EAGPPDDBBIM_GET_LANDINGTARGETS_OFFSET UNITYSDK_OFFSET(0x14B05920)
#define EAGPPDDBBIM_GET_EMITCOUNT_OFFSET UNITYSDK_OFFSET(0x14B05930)

namespace offsets {
struct EAGPPDDBBIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81636u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DishTarget_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LandingTargets_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EmitCount_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B058E0u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0x14B05900u;
    static constexpr ::std::uintptr_t kRva_get_DishTarget = 0x14B05910u;
    static constexpr ::std::uintptr_t kRva_get_LandingTargets = 0x14B05920u;
    static constexpr ::std::uintptr_t kRva_get_EmitCount = 0x14B05930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAGPPDDBBIM_TypeDefinitionIndex = 81636u;
#pragma pack(push, 1)
class EAGPPDDBBIM : public ::Il2CppObject {
public:
    ::BCIKJINCAFN* m_DishTarget_k_u_BackingField; // 0x10
    ::Il2CppObject* m_LandingTargets_k_u_BackingField; // 0x18
    ::FEFLMKBBDLO* m_Source_k_u_BackingField; // 0x20
    ::System::Int32 m_EmitCount_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FEFLMKBBDLO*, ::BCIKJINCAFN*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B058E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FEFLMKBBDLO* a1, ::BCIKJINCAFN* a2, ::Il2CppObject* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAGPPDDBBIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FEFLMKBBDLO*, ::BCIKJINCAFN*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAGPPDDBBIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Source = ::FEFLMKBBDLO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0x14B05900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::FEFLMKBBDLO* get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAGPPDDBBIM_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FEFLMKBBDLO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAGPPDDBBIM_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DishTarget = ::BCIKJINCAFN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DishTarget { static constexpr ::std::uintptr_t rva = 0x14B05910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DishTarget"; using Fn = Fn_get_DishTarget; };
    ::BCIKJINCAFN* get_DishTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAGPPDDBBIM_GET_DISHTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCIKJINCAFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAGPPDDBBIM_GET_DISHTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LandingTargets = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LandingTargets { static constexpr ::std::uintptr_t rva = 0x14B05920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LandingTargets"; using Fn = Fn_get_LandingTargets; };
    ::Il2CppObject* get_LandingTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAGPPDDBBIM_GET_LANDINGTARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAGPPDDBBIM_GET_LANDINGTARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmitCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmitCount { static constexpr ::std::uintptr_t rva = 0x14B05930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmitCount"; using Fn = Fn_get_EmitCount; };
    ::System::Int32 get_EmitCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAGPPDDBBIM_GET_EMITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAGPPDDBBIM_GET_EMITCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAGPPDDBBIM) == 0x30, "EAGPPDDBBIM size mismatch");
static_assert(offsetof(EAGPPDDBBIM, m_DishTarget_k_u_BackingField) == 0x10, "EAGPPDDBBIM.m_DishTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(EAGPPDDBBIM, m_LandingTargets_k_u_BackingField) == 0x18, "EAGPPDDBBIM.m_LandingTargets_k_u_BackingField offset mismatch");
static_assert(offsetof(EAGPPDDBBIM, m_Source_k_u_BackingField) == 0x20, "EAGPPDDBBIM.m_Source_k_u_BackingField offset mismatch");
static_assert(offsetof(EAGPPDDBBIM, m_EmitCount_k_u_BackingField) == 0x28, "EAGPPDDBBIM.m_EmitCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
