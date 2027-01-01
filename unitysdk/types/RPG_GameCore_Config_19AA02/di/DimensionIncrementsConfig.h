#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DIMENSIONINCREMENTSCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E97A0)
#define RPG_GAMECORE_DIMENSIONINCREMENTSCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6E96B0)

namespace RPG::GameCore {
namespace offsets {
struct DimensionIncrementsConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15260u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DimensionID = 0x10u;
    static constexpr ::std::size_t kField_Increments = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E97A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6E96B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DimensionIncrementsConfig_TypeDefinitionIndex = 15260u;
#pragma pack(push, 1)
class DimensionIncrementsConfig : public ::Il2CppObject {
public:
    ::System::UInt32 DimensionID; // 0x10
    ::System::UInt32 Increments; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIMENSIONINCREMENTSCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIMENSIONINCREMENTSCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DimensionIncrementsConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6E96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DimensionIncrementsConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIMENSIONINCREMENTSCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DimensionIncrementsConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIMENSIONINCREMENTSCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DimensionIncrementsConfig) == 0x18, "DimensionIncrementsConfig size mismatch");
static_assert(offsetof(DimensionIncrementsConfig, DimensionID) == 0x10, "DimensionIncrementsConfig.DimensionID offset mismatch");
static_assert(offsetof(DimensionIncrementsConfig, Increments) == 0x14, "DimensionIncrementsConfig.Increments offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
