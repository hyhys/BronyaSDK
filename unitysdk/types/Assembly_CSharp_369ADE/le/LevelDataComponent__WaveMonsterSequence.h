#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LEVELDATACOMPONENT_WAVEMONSTERSEQUENCE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBAFE60)
#define RPG_GAMECORE_LEVELDATACOMPONENT_WAVEMONSTERSEQUENCE_GET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0xFBB5430)
#define RPG_GAMECORE_LEVELDATACOMPONENT_WAVEMONSTERSEQUENCE_GET_SUMMONEDCOUNT_OFFSET UNITYSDK_OFFSET(0xFBB5620)
#define RPG_GAMECORE_LEVELDATACOMPONENT_WAVEMONSTERSEQUENCE_GET_PASSCOUNT_OFFSET UNITYSDK_OFFSET(0xFBB5920)

namespace RPG::GameCore {
namespace offsets {
struct LevelDataComponent__WaveMonsterSequence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59954u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Sequence = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBAFE60u;
    static constexpr ::std::uintptr_t kRva_get_MaxCount = 0xFBB5430u;
    static constexpr ::std::uintptr_t kRva_get_SummonedCount = 0xFBB5620u;
    static constexpr ::std::uintptr_t kRva_get_PassCount = 0xFBB5920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelDataComponent__WaveMonsterSequence_TypeDefinitionIndex = 59954u;
#pragma pack(push, 1)
class LevelDataComponent__WaveMonsterSequence : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::LevelDataComponent__PerMonster*>* Sequence; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBAFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_WAVEMONSTERSEQUENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_WAVEMONSTERSEQUENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCount { static constexpr ::std::uintptr_t rva = 0xFBB5430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxCount"; using Fn = Fn_get_MaxCount; };
    ::System::Int32 get_MaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_WAVEMONSTERSEQUENCE_GET_MAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_WAVEMONSTERSEQUENCE_GET_MAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SummonedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummonedCount { static constexpr ::std::uintptr_t rva = 0xFBB5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SummonedCount"; using Fn = Fn_get_SummonedCount; };
    ::System::Int32 get_SummonedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_WAVEMONSTERSEQUENCE_GET_SUMMONEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_WAVEMONSTERSEQUENCE_GET_SUMMONEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassCount { static constexpr ::std::uintptr_t rva = 0xFBB5920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassCount"; using Fn = Fn_get_PassCount; };
    ::System::Int32 get_PassCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_WAVEMONSTERSEQUENCE_GET_PASSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_WAVEMONSTERSEQUENCE_GET_PASSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelDataComponent__WaveMonsterSequence) == 0x18, "LevelDataComponent__WaveMonsterSequence size mismatch");
static_assert(offsetof(LevelDataComponent__WaveMonsterSequence, Sequence) == 0x10, "LevelDataComponent__WaveMonsterSequence.Sequence offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
