#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/oa/OANLHANJEII.h"

#define BFCILFAFLGA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF09EF0)
#define BFCILFAFLGA_JPEADKICOKB_OFFSET UNITYSDK_OFFSET(0xBF09F00)
#define BFCILFAFLGA_GET_COOKEDGRIDLIST_OFFSET UNITYSDK_OFFSET(0xBF0A170)
#define BFCILFAFLGA_SET_COOKEDGRIDLIST_OFFSET UNITYSDK_OFFSET(0xBF0A180)
#define BFCILFAFLGA_GET_LOWERUPPERBOUNDS_OFFSET UNITYSDK_OFFSET(0xBF0A190)
#define BFCILFAFLGA_SET_LOWERUPPERBOUNDS_OFFSET UNITYSDK_OFFSET(0xBF0A1A0)

namespace offsets {
struct BFCILFAFLGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64667u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCPBNMNGFDG = 0x10u;
    static constexpr ::std::size_t kField_m_LowerUpperBounds_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CookedGridList_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF09EF0u;
    static constexpr ::std::uintptr_t kRva_JPEADKICOKB = 0xBF09F00u;
    static constexpr ::std::uintptr_t kRva_get_CookedGridList = 0xBF0A170u;
    static constexpr ::std::uintptr_t kRva_set_CookedGridList = 0xBF0A180u;
    static constexpr ::std::uintptr_t kRva_get_LowerUpperBounds = 0xBF0A190u;
    static constexpr ::std::uintptr_t kRva_set_LowerUpperBounds = 0xBF0A1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFCILFAFLGA_TypeDefinitionIndex = 64667u;
#pragma pack(push, 1)
class BFCILFAFLGA : public ::Il2CppObject {
public:
    ::OANLHANJEII LCPBNMNGFDG; // 0x10
    ::RPG::GameCore::LevelSpatialIntVec2* m_LowerUpperBounds_k_u_BackingField; // 0x20
    ::Il2CppArray<::RPG::GameCore::LevelSpatialIntVec2*>* m_CookedGridList_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OANLHANJEII, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF09EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OANLHANJEII a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCILFAFLGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OANLHANJEII, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCILFAFLGA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPEADKICOKB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPEADKICOKB { static constexpr ::std::uintptr_t rva = 0xBF09F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPEADKICOKB"; using Fn = Fn_JPEADKICOKB; };
    ::System::Void JPEADKICOKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCILFAFLGA_JPEADKICOKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCILFAFLGA_JPEADKICOKB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CookedGridList = ::Il2CppArray<::RPG::GameCore::LevelSpatialIntVec2*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CookedGridList { static constexpr ::std::uintptr_t rva = 0xBF0A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CookedGridList"; using Fn = Fn_get_CookedGridList; };
    ::Il2CppArray<::RPG::GameCore::LevelSpatialIntVec2*>* get_CookedGridList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCILFAFLGA_GET_COOKEDGRIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelSpatialIntVec2*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCILFAFLGA_GET_COOKEDGRIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CookedGridList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::LevelSpatialIntVec2*>*, const ::MethodInfo*);
    struct Hook_set_CookedGridList { static constexpr ::std::uintptr_t rva = 0xBF0A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CookedGridList"; using Fn = Fn_set_CookedGridList; };
    ::System::Void set_CookedGridList(::Il2CppArray<::RPG::GameCore::LevelSpatialIntVec2*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCILFAFLGA_SET_COOKEDGRIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::LevelSpatialIntVec2*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCILFAFLGA_SET_COOKEDGRIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LowerUpperBounds = ::RPG::GameCore::LevelSpatialIntVec2* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LowerUpperBounds { static constexpr ::std::uintptr_t rva = 0xBF0A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LowerUpperBounds"; using Fn = Fn_get_LowerUpperBounds; };
    ::RPG::GameCore::LevelSpatialIntVec2* get_LowerUpperBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCILFAFLGA_GET_LOWERUPPERBOUNDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelSpatialIntVec2* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCILFAFLGA_GET_LOWERUPPERBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LowerUpperBounds = ::System::Void (*)(void*, ::RPG::GameCore::LevelSpatialIntVec2*, const ::MethodInfo*);
    struct Hook_set_LowerUpperBounds { static constexpr ::std::uintptr_t rva = 0xBF0A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LowerUpperBounds"; using Fn = Fn_set_LowerUpperBounds; };
    ::System::Void set_LowerUpperBounds(::RPG::GameCore::LevelSpatialIntVec2* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFCILFAFLGA_SET_LOWERUPPERBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelSpatialIntVec2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFCILFAFLGA_SET_LOWERUPPERBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFCILFAFLGA) == 0x30, "BFCILFAFLGA size mismatch");
static_assert(offsetof(BFCILFAFLGA, LCPBNMNGFDG) == 0x10, "BFCILFAFLGA.LCPBNMNGFDG offset mismatch");
static_assert(offsetof(BFCILFAFLGA, m_LowerUpperBounds_k_u_BackingField) == 0x20, "BFCILFAFLGA.m_LowerUpperBounds_k_u_BackingField offset mismatch");
static_assert(offsetof(BFCILFAFLGA, m_CookedGridList_k_u_BackingField) == 0x28, "BFCILFAFLGA.m_CookedGridList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
