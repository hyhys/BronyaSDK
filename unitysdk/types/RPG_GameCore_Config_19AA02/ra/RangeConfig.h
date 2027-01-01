#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RANGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA5DF80)
#define RPG_GAMECORE_RANGECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA5DE60)

namespace RPG::GameCore {
namespace offsets {
struct RangeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13506u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Upper = 0x10u;
    static constexpr ::std::size_t kField_Lower = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA5DF80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA5DE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RangeConfig_TypeDefinitionIndex = 13506u;
#pragma pack(push, 1)
class RangeConfig : public ::Il2CppObject {
public:
    ::System::UInt32 Upper; // 0x10
    ::System::UInt32 Lower; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA5DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANGECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANGECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RangeConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA5DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RangeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANGECONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RangeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANGECONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RangeConfig) == 0x18, "RangeConfig size mismatch");
static_assert(offsetof(RangeConfig, Upper) == 0x10, "RangeConfig.Upper offset mismatch");
static_assert(offsetof(RangeConfig, Lower) == 0x14, "RangeConfig.Lower offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
