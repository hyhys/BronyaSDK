#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelNavNodeInnerConditionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define RPG_GAMECORE_LEVELNAVNODECONDITIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A5BE0)
#define RPG_GAMECORE_LEVELNAVNODECONDITIONINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A59D0)

namespace RPG::GameCore {
namespace offsets {
struct LevelNavNodeConditionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17945u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_CompareType = 0x20u;
    static constexpr ::std::size_t kField_Value = 0x24u;
    static constexpr ::std::size_t kField_PropState = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8A5BE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8A59D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNavNodeConditionInfo_TypeDefinitionIndex = 17945u;
#pragma pack(push, 1)
class LevelNavNodeConditionInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LevelNavNodeInnerConditionType Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* Name; // 0x18
    ::RPG::GameCore::CompareType CompareType; // 0x20
    ::System::Int32 Value; // 0x24
    ::RPG::GameCore::PropState PropState; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8A5BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODECONDITIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODECONDITIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNavNodeConditionInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8A59D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNavNodeConditionInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNAVNODECONDITIONINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNavNodeConditionInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNAVNODECONDITIONINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNavNodeConditionInfo) == 0x30, "LevelNavNodeConditionInfo size mismatch");
static_assert(offsetof(LevelNavNodeConditionInfo, Type) == 0x10, "LevelNavNodeConditionInfo.Type offset mismatch");
static_assert(offsetof(LevelNavNodeConditionInfo, Name) == 0x18, "LevelNavNodeConditionInfo.Name offset mismatch");
static_assert(offsetof(LevelNavNodeConditionInfo, CompareType) == 0x20, "LevelNavNodeConditionInfo.CompareType offset mismatch");
static_assert(offsetof(LevelNavNodeConditionInfo, Value) == 0x24, "LevelNavNodeConditionInfo.Value offset mismatch");
static_assert(offsetof(LevelNavNodeConditionInfo, PropState) == 0x28, "LevelNavNodeConditionInfo.PropState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
