#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STAGEMONSTERWAVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6AFA0)
#define RPG_GAMECORE_STAGEMONSTERWAVE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC6AD80)
#define RPG_GAMECORE_STAGEMONSTERWAVE_FROMARRAY_OFFSET UNITYSDK_OFFSET(0x1FC6B000)
#define RPG_GAMECORE_STAGEMONSTERWAVE_TOLIST_OFFSET UNITYSDK_OFFSET(0x1FC6B0B0)

namespace RPG::GameCore {
namespace offsets {
struct StageMonsterWave_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15661u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__waveCache = 0x10u;
    static constexpr ::std::size_t kField_Monster3 = 0x18u;
    static constexpr ::std::size_t kField_Monster2 = 0x1Cu;
    static constexpr ::std::size_t kField_Monster0 = 0x20u;
    static constexpr ::std::size_t kField_Monster4 = 0x24u;
    static constexpr ::std::size_t kField_Monster1 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC6AFA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC6AD80u;
    static constexpr ::std::uintptr_t kRva_FromArray = 0x1FC6B000u;
    static constexpr ::std::uintptr_t kRva_ToList = 0x1FC6B0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageMonsterWave_TypeDefinitionIndex = 15661u;
#pragma pack(push, 1)
class StageMonsterWave : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* _waveCache; // 0x10
    ::System::UInt32 Monster3; // 0x18
    ::System::UInt32 Monster2; // 0x1C
    ::System::UInt32 Monster0; // 0x20
    ::System::UInt32 Monster4; // 0x24
    ::System::UInt32 Monster1; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC6AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEMONSTERWAVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEMONSTERWAVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageMonsterWave**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC6AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageMonsterWave** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEMONSTERWAVE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageMonsterWave**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEMONSTERWAVE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromArray = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_FromArray { static constexpr ::std::uintptr_t rva = 0x1FC6B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromArray"; using Fn = Fn_FromArray; };
    ::System::Void FromArray(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEMONSTERWAVE_FROMARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEMONSTERWAVE_FROMARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_ToList { static constexpr ::std::uintptr_t rva = 0x1FC6B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToList"; using Fn = Fn_ToList; };
    ::Il2CppList<::System::UInt32>* ToList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEMONSTERWAVE_TOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEMONSTERWAVE_TOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageMonsterWave) == 0x30, "StageMonsterWave size mismatch");
static_assert(offsetof(StageMonsterWave, _waveCache) == 0x10, "StageMonsterWave._waveCache offset mismatch");
static_assert(offsetof(StageMonsterWave, Monster3) == 0x18, "StageMonsterWave.Monster3 offset mismatch");
static_assert(offsetof(StageMonsterWave, Monster2) == 0x1C, "StageMonsterWave.Monster2 offset mismatch");
static_assert(offsetof(StageMonsterWave, Monster0) == 0x20, "StageMonsterWave.Monster0 offset mismatch");
static_assert(offsetof(StageMonsterWave, Monster4) == 0x24, "StageMonsterWave.Monster4 offset mismatch");
static_assert(offsetof(StageMonsterWave, Monster1) == 0x28, "StageMonsterWave.Monster1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
