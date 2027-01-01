#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIDPHKCBEFO_EFBHFNJPBNC_OFFSET UNITYSDK_OFFSET(0x177A7770)
#define HIDPHKCBEFO_EFBHFNJPBNC_OFFSET_2 UNITYSDK_OFFSET(0x177A7800)
#define HIDPHKCBEFO_LHECJGIONGN_OFFSET UNITYSDK_OFFSET(0x177A7B00)
#define HIDPHKCBEFO_EOHONLNOIPG_OFFSET UNITYSDK_OFFSET(0x177A7BC0)
#define HIDPHKCBEFO_IFJNKKGMNEL_OFFSET UNITYSDK_OFFSET(0x177A7DE0)
#define HIDPHKCBEFO_GCPAAGOPPFB_OFFSET UNITYSDK_OFFSET(0x177A7E80)

namespace offsets {
struct HIDPHKCBEFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56069u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EFBHFNJPBNC = 0x177A7770u;
    static constexpr ::std::uintptr_t kRva_EFBHFNJPBNC_2 = 0x177A7800u;
    static constexpr ::std::uintptr_t kRva_LHECJGIONGN = 0x177A7B00u;
    static constexpr ::std::uintptr_t kRva_EOHONLNOIPG = 0x177A7BC0u;
    static constexpr ::std::uintptr_t kRva_IFJNKKGMNEL = 0x177A7DE0u;
    static constexpr ::std::uintptr_t kRva_GCPAAGOPPFB = 0x177A7E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIDPHKCBEFO_TypeDefinitionIndex = 56069u;
#pragma pack(push, 1)
class HIDPHKCBEFO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EFBHFNJPBNC = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::RPG::GameCore::EntityType, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_EFBHFNJPBNC { static constexpr ::std::uintptr_t rva = 0x177A7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBHFNJPBNC"; using Fn = Fn_EFBHFNJPBNC; };
    static ::RPG::GameCore::GameEntity* EFBHFNJPBNC(::RPG::GameCore::EntityManager* a1, ::System::String* a2, ::RPG::GameCore::EntityType a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDPHKCBEFO_EFBHFNJPBNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::System::String*, ::RPG::GameCore::EntityType, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDPHKCBEFO_EFBHFNJPBNC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EFBHFNJPBNC_2 = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::LevelGraphConfig*, ::System::String*, ::RPG::GameCore::EntityType, ::UnityEngine::GameObject*, ::BKCLEAHHCOI*, const ::MethodInfo*);
    struct Hook_EFBHFNJPBNC_2 { static constexpr ::std::uintptr_t rva = 0x177A7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBHFNJPBNC"; using Fn = Fn_EFBHFNJPBNC_2; };
    static ::RPG::GameCore::GameEntity* EFBHFNJPBNC_2(::RPG::GameCore::EntityManager* a1, ::RPG::GameCore::LevelGraphConfig* a2, ::System::String* a3, ::RPG::GameCore::EntityType a4, ::UnityEngine::GameObject* a5, ::BKCLEAHHCOI* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDPHKCBEFO_EFBHFNJPBNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::EntityManager*, ::RPG::GameCore::LevelGraphConfig*, ::System::String*, ::RPG::GameCore::EntityType, ::UnityEngine::GameObject*, ::BKCLEAHHCOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDPHKCBEFO_EFBHFNJPBNC_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LHECJGIONGN = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LHECJGIONGN { static constexpr ::std::uintptr_t rva = 0x177A7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHECJGIONGN"; using Fn = Fn_LHECJGIONGN; };
    static ::System::Int32 LHECJGIONGN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDPHKCBEFO_LHECJGIONGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDPHKCBEFO_LHECJGIONGN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EOHONLNOIPG = ::RPG::GameCore::TaskListTemplate* (*)(::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*);
    struct Hook_EOHONLNOIPG { static constexpr ::std::uintptr_t rva = 0x177A7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOHONLNOIPG"; using Fn = Fn_EOHONLNOIPG; };
    static ::RPG::GameCore::TaskListTemplate* EOHONLNOIPG(::RPG::GameCore::TaskContext* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDPHKCBEFO_EOHONLNOIPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskListTemplate* (*)(::RPG::GameCore::TaskContext*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDPHKCBEFO_EOHONLNOIPG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IFJNKKGMNEL = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IFJNKKGMNEL { static constexpr ::std::uintptr_t rva = 0x177A7DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFJNKKGMNEL"; using Fn = Fn_IFJNKKGMNEL; };
    static ::RPG::GameCore::GameEntity* IFJNKKGMNEL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDPHKCBEFO_IFJNKKGMNEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDPHKCBEFO_IFJNKKGMNEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GCPAAGOPPFB = ::RPG::GameCore::GameEntityList* (*)(::RPG::GameCore::TargetEvaluator*, ::RPG::GameCore::GameWorld*, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_GCPAAGOPPFB { static constexpr ::std::uintptr_t rva = 0x177A7E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPAAGOPPFB"; using Fn = Fn_GCPAAGOPPFB; };
    static ::RPG::GameCore::GameEntityList* GCPAAGOPPFB(::RPG::GameCore::TargetEvaluator* a1, ::RPG::GameCore::GameWorld* a2, ::RPG::GameCore::AliveStateMask a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDPHKCBEFO_GCPAAGOPPFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(::RPG::GameCore::TargetEvaluator*, ::RPG::GameCore::GameWorld*, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDPHKCBEFO_GCPAAGOPPFB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIDPHKCBEFO) == 0x10, "HIDPHKCBEFO size mismatch");
UNITYSDK_DIAG_POP
