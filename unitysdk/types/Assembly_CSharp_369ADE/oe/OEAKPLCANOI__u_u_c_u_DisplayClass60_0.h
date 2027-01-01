#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEAKPLCANOI_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCED07D0)
#define OEAKPLCANOI_U_U_C_U_DISPLAYCLASS60_0_BUILDENTITIES_B_2_OFFSET UNITYSDK_OFFSET(0xCED24C0)
#define OEAKPLCANOI_U_U_C_U_DISPLAYCLASS60_0_BUILDENTITIES_B_3_OFFSET UNITYSDK_OFFSET(0xCED2550)
#define OEAKPLCANOI_U_U_C_U_DISPLAYCLASS60_0_BUILDENTITIES_G_GETHIERARCHYDEPTH_0_OFFSET UNITYSDK_OFFSET(0xCED2580)
#define OEAKPLCANOI_U_U_C_U_DISPLAYCLASS60_0_BUILDENTITIES_B_1_OFFSET UNITYSDK_OFFSET(0xCED2780)

namespace offsets {
struct OEAKPLCANOI__u_u_c_u_DisplayClass60_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62848u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hierarchyDepthCache = 0x10u;
    static constexpr ::std::size_t kField_entityLoadingContextData = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_3 = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_configByEntityID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCED07D0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildEntities_b_u_2 = 0xCED24C0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildEntities_b_u_3 = 0xCED2550u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildEntities_g_u_GetHierarchyDepth_0 = 0xCED2580u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildEntities_b_u_1 = 0xCED2780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEAKPLCANOI__u_u_c_u_DisplayClass60_0_TypeDefinitionIndex = 62848u;
#pragma pack(push, 1)
class OEAKPLCANOI__u_u_c_u_DisplayClass60_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* hierarchyDepthCache; // 0x10
    ::FEMAHFBGJJP* entityLoadingContextData; // 0x18
    ::Il2CppObject* u_u_9_u_3; // 0x20
    ::Il2CppObject* u_u_9_u_2; // 0x28
    ::OEAKPLCANOI* u_u_4_u_this; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::LittleGameEntityConfig*>* configByEntityID; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCED07D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAKPLCANOI_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAKPLCANOI_U_U_C_U_DISPLAYCLASS60_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildEntities_b_u_2 = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*);
    struct Hook_u_u_BuildEntities_b_u_2 { static constexpr ::std::uintptr_t rva = 0xCED24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildEntities>b__2"; using Fn = Fn_u_u_BuildEntities_b_u_2; };
    ::System::Void u_u_BuildEntities_b_u_2(::RPG::GameCore::LittleGameEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAKPLCANOI_U_U_C_U_DISPLAYCLASS60_0_BUILDENTITIES_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAKPLCANOI_U_U_C_U_DISPLAYCLASS60_0_BUILDENTITIES_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildEntities_b_u_3 = ::System::Boolean (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*);
    struct Hook_u_u_BuildEntities_b_u_3 { static constexpr ::std::uintptr_t rva = 0xCED2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildEntities>b__3"; using Fn = Fn_u_u_BuildEntities_b_u_3; };
    ::System::Boolean u_u_BuildEntities_b_u_3(::RPG::GameCore::LittleGameEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAKPLCANOI_U_U_C_U_DISPLAYCLASS60_0_BUILDENTITIES_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAKPLCANOI_U_U_C_U_DISPLAYCLASS60_0_BUILDENTITIES_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildEntities_g_u_GetHierarchyDepth_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*);
    struct Hook_u_u_BuildEntities_g_u_GetHierarchyDepth_0 { static constexpr ::std::uintptr_t rva = 0xCED2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildEntities>g__GetHierarchyDepth|0"; using Fn = Fn_u_u_BuildEntities_g_u_GetHierarchyDepth_0; };
    ::System::Int32 u_u_BuildEntities_g_u_GetHierarchyDepth_0(::RPG::GameCore::LittleGameEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAKPLCANOI_U_U_C_U_DISPLAYCLASS60_0_BUILDENTITIES_G_GETHIERARCHYDEPTH_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAKPLCANOI_U_U_C_U_DISPLAYCLASS60_0_BUILDENTITIES_G_GETHIERARCHYDEPTH_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildEntities_b_u_1 = ::System::Int32 (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*);
    struct Hook_u_u_BuildEntities_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCED2780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildEntities>b__1"; using Fn = Fn_u_u_BuildEntities_b_u_1; };
    ::System::Int32 u_u_BuildEntities_b_u_1(::RPG::GameCore::LittleGameEntityConfig* a1, ::RPG::GameCore::LittleGameEntityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEAKPLCANOI_U_U_C_U_DISPLAYCLASS60_0_BUILDENTITIES_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::LittleGameEntityConfig*, ::RPG::GameCore::LittleGameEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEAKPLCANOI_U_U_C_U_DISPLAYCLASS60_0_BUILDENTITIES_B_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEAKPLCANOI__u_u_c_u_DisplayClass60_0) == 0x40, "OEAKPLCANOI__u_u_c_u_DisplayClass60_0 size mismatch");
static_assert(offsetof(OEAKPLCANOI__u_u_c_u_DisplayClass60_0, hierarchyDepthCache) == 0x10, "OEAKPLCANOI__u_u_c_u_DisplayClass60_0.hierarchyDepthCache offset mismatch");
static_assert(offsetof(OEAKPLCANOI__u_u_c_u_DisplayClass60_0, entityLoadingContextData) == 0x18, "OEAKPLCANOI__u_u_c_u_DisplayClass60_0.entityLoadingContextData offset mismatch");
static_assert(offsetof(OEAKPLCANOI__u_u_c_u_DisplayClass60_0, u_u_9_u_3) == 0x20, "OEAKPLCANOI__u_u_c_u_DisplayClass60_0.u_u_9_u_3 offset mismatch");
static_assert(offsetof(OEAKPLCANOI__u_u_c_u_DisplayClass60_0, u_u_9_u_2) == 0x28, "OEAKPLCANOI__u_u_c_u_DisplayClass60_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(OEAKPLCANOI__u_u_c_u_DisplayClass60_0, u_u_4_u_this) == 0x30, "OEAKPLCANOI__u_u_c_u_DisplayClass60_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OEAKPLCANOI__u_u_c_u_DisplayClass60_0, configByEntityID) == 0x38, "OEAKPLCANOI__u_u_c_u_DisplayClass60_0.configByEntityID offset mismatch");
UNITYSDK_DIAG_POP
