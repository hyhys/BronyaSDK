#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELOBJECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8AC290)
#define RPG_GAMECORE_LEVELOBJECTINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8AB860)
#define RPG_GAMECORE_LEVELOBJECTINFO_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F8AC2A0)

namespace RPG::GameCore {
namespace offsets {
struct LevelObjectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18025u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_PosX = 0x14u;
    static constexpr ::std::size_t kField_PosY = 0x18u;
    static constexpr ::std::size_t kField_PosZ = 0x1Cu;
    static constexpr ::std::size_t kField_IsDelete = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8AC290u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8AB860u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F8AC2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelObjectInfo_TypeDefinitionIndex = 18025u;
#pragma pack(push, 1)
class LevelObjectInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::System::Single PosX; // 0x14
    ::System::Single PosY; // 0x18
    ::System::Single PosZ; // 0x1C
    ::System::Boolean IsDelete; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8AC290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELOBJECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELOBJECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelObjectInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8AB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelObjectInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELOBJECTINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelObjectInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELOBJECTINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelObjectInfo*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F8AC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelObjectInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELOBJECTINFO_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELOBJECTINFO_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelObjectInfo) == 0x28, "LevelObjectInfo size mismatch");
static_assert(offsetof(LevelObjectInfo, ID) == 0x10, "LevelObjectInfo.ID offset mismatch");
static_assert(offsetof(LevelObjectInfo, PosX) == 0x14, "LevelObjectInfo.PosX offset mismatch");
static_assert(offsetof(LevelObjectInfo, PosY) == 0x18, "LevelObjectInfo.PosY offset mismatch");
static_assert(offsetof(LevelObjectInfo, PosZ) == 0x1C, "LevelObjectInfo.PosZ offset mismatch");
static_assert(offsetof(LevelObjectInfo, IsDelete) == 0x20, "LevelObjectInfo.IsDelete offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
