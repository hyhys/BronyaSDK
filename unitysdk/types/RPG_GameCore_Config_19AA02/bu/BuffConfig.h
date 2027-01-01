#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BUFFCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F53E850)
#define RPG_GAMECORE_BUFFCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F53E730)

namespace RPG::GameCore {
namespace offsets {
struct BuffConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13505u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffID = 0x10u;
    static constexpr ::std::size_t kField_Level = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F53E850u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F53E730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BuffConfig_TypeDefinitionIndex = 13505u;
#pragma pack(push, 1)
class BuffConfig : public ::Il2CppObject {
public:
    ::System::UInt32 BuffID; // 0x10
    ::System::UInt32 Level; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F53E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUFFCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUFFCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BuffConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F53E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BuffConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BUFFCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BuffConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BUFFCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BuffConfig) == 0x18, "BuffConfig size mismatch");
static_assert(offsetof(BuffConfig, BuffID) == 0x10, "BuffConfig.BuffID offset mismatch");
static_assert(offsetof(BuffConfig, Level) == 0x14, "BuffConfig.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
