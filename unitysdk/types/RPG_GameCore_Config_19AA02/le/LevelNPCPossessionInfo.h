#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELNPCPOSSESSIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A4BD0)
#define RPG_GAMECORE_LEVELNPCPOSSESSIONINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F894F30)

namespace RPG::GameCore {
namespace offsets {
struct LevelNPCPossessionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18065u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_IsOverride = 0x18u;
    static constexpr ::std::size_t kField_LocalPosition = 0x1Cu;
    static constexpr ::std::size_t kField_LocalRotation = 0x28u;
    static constexpr ::std::size_t kField_LocalScale = 0x34u;
    static constexpr ::std::size_t kField_AttachPoint = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8A4BD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F894F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelNPCPossessionInfo_TypeDefinitionIndex = 18065u;
#pragma pack(push, 1)
class LevelNPCPossessionInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::Boolean IsOverride; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::MVector3 LocalPosition; // 0x1C
    ::RPG::MVector3 LocalRotation; // 0x28
    ::RPG::MVector3 LocalScale; // 0x34
    ::System::String* AttachPoint; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8A4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCPOSSESSIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCPOSSESSIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCPossessionInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F894F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelNPCPossessionInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELNPCPOSSESSIONINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelNPCPossessionInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELNPCPOSSESSIONINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelNPCPossessionInfo) == 0x48, "LevelNPCPossessionInfo size mismatch");
static_assert(offsetof(LevelNPCPossessionInfo, Name) == 0x10, "LevelNPCPossessionInfo.Name offset mismatch");
static_assert(offsetof(LevelNPCPossessionInfo, IsOverride) == 0x18, "LevelNPCPossessionInfo.IsOverride offset mismatch");
static_assert(offsetof(LevelNPCPossessionInfo, LocalPosition) == 0x1C, "LevelNPCPossessionInfo.LocalPosition offset mismatch");
static_assert(offsetof(LevelNPCPossessionInfo, LocalRotation) == 0x28, "LevelNPCPossessionInfo.LocalRotation offset mismatch");
static_assert(offsetof(LevelNPCPossessionInfo, LocalScale) == 0x34, "LevelNPCPossessionInfo.LocalScale offset mismatch");
static_assert(offsetof(LevelNPCPossessionInfo, AttachPoint) == 0x40, "LevelNPCPossessionInfo.AttachPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
