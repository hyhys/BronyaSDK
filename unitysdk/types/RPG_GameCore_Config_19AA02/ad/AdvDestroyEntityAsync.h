#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVDESTROYENTITYASYNC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F445360)
#define RPG_GAMECORE_ADVDESTROYENTITYASYNC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F445330)
#define RPG_GAMECORE_ADVDESTROYENTITYASYNC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F445370)

namespace RPG::GameCore {
namespace offsets {
struct AdvDestroyEntityAsync_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22218u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NeedDisappear = 0x18u;
    static constexpr ::std::size_t kField_InstanceIDList = 0x20u;
    static constexpr ::std::size_t kField_AdvancedSpawnList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F445360u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F445330u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F445370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvDestroyEntityAsync_TypeDefinitionIndex = 22218u;
#pragma pack(push, 1)
class AdvDestroyEntityAsync : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean NeedDisappear; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::System::UInt32>* InstanceIDList; // 0x20
    ::Il2CppArray<::RPG::GameCore::GroupEntityDestroyConfig*>* AdvancedSpawnList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F445360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVDESTROYENTITYASYNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVDESTROYENTITYASYNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvDestroyEntityAsync**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F445330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvDestroyEntityAsync** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVDESTROYENTITYASYNC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvDestroyEntityAsync**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVDESTROYENTITYASYNC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvDestroyEntityAsync*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F445370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvDestroyEntityAsync* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVDESTROYENTITYASYNC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvDestroyEntityAsync*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVDESTROYENTITYASYNC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvDestroyEntityAsync) == 0x30, "AdvDestroyEntityAsync size mismatch");
static_assert(offsetof(AdvDestroyEntityAsync, NeedDisappear) == 0x18, "AdvDestroyEntityAsync.NeedDisappear offset mismatch");
static_assert(offsetof(AdvDestroyEntityAsync, InstanceIDList) == 0x20, "AdvDestroyEntityAsync.InstanceIDList offset mismatch");
static_assert(offsetof(AdvDestroyEntityAsync, AdvancedSpawnList) == 0x28, "AdvDestroyEntityAsync.AdvancedSpawnList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
