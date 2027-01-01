#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RANDOMSELECTFLOORVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA5C1C0)
#define RPG_GAMECORE_RANDOMSELECTFLOORVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA5C190)
#define RPG_GAMECORE_RANDOMSELECTFLOORVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA5C1D0)

namespace RPG::GameCore {
namespace offsets {
struct RandomSelectFloorValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22202u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloorValueKeyList = 0x18u;
    static constexpr ::std::size_t kField_IsClientValue = 0x20u;
    static constexpr ::std::size_t kField_RandomZero = 0x21u;
    static constexpr ::std::size_t kField_CustomStringPrefix = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA5C1C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA5C190u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA5C1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomSelectFloorValue_TypeDefinitionIndex = 22202u;
#pragma pack(push, 1)
class RandomSelectFloorValue : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::DynamicString*>* FloorValueKeyList; // 0x18
    ::System::Boolean IsClientValue; // 0x20
    ::System::Boolean RandomZero; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::RPG::GameCore::DynamicString* CustomStringPrefix; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA5C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMSELECTFLOORVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMSELECTFLOORVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomSelectFloorValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA5C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RandomSelectFloorValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMSELECTFLOORVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomSelectFloorValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMSELECTFLOORVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomSelectFloorValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA5C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RandomSelectFloorValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMSELECTFLOORVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomSelectFloorValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMSELECTFLOORVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomSelectFloorValue) == 0x30, "RandomSelectFloorValue size mismatch");
static_assert(offsetof(RandomSelectFloorValue, FloorValueKeyList) == 0x18, "RandomSelectFloorValue.FloorValueKeyList offset mismatch");
static_assert(offsetof(RandomSelectFloorValue, IsClientValue) == 0x20, "RandomSelectFloorValue.IsClientValue offset mismatch");
static_assert(offsetof(RandomSelectFloorValue, RandomZero) == 0x21, "RandomSelectFloorValue.RandomZero offset mismatch");
static_assert(offsetof(RandomSelectFloorValue, CustomStringPrefix) == 0x28, "RandomSelectFloorValue.CustomStringPrefix offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
