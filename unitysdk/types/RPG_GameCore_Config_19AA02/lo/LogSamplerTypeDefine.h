#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LOGSAMPLERTYPEDEFINE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E0C30)
#define RPG_GAMECORE_LOGSAMPLERTYPEDEFINE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8E0A30)

namespace RPG::GameCore {
namespace offsets {
struct LogSamplerTypeDefine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18944u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_TypeDesc = 0x18u;
    static constexpr ::std::size_t kField_Params = 0x20u;
    static constexpr ::std::size_t kField_HideOverrideField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8E0C30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8E0A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LogSamplerTypeDefine_TypeDefinitionIndex = 18944u;
#pragma pack(push, 1)
class LogSamplerTypeDefine : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Type; // 0x10
    ::System::String* TypeDesc; // 0x18
    ::Il2CppArray<::RPG::GameCore::LogSamplerParamDefine*>* Params; // 0x20
    ::System::Boolean HideOverrideField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8E0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOGSAMPLERTYPEDEFINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOGSAMPLERTYPEDEFINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LogSamplerTypeDefine**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8E0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LogSamplerTypeDefine** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOGSAMPLERTYPEDEFINE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LogSamplerTypeDefine**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOGSAMPLERTYPEDEFINE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LogSamplerTypeDefine) == 0x30, "LogSamplerTypeDefine size mismatch");
static_assert(offsetof(LogSamplerTypeDefine, Type) == 0x10, "LogSamplerTypeDefine.Type offset mismatch");
static_assert(offsetof(LogSamplerTypeDefine, TypeDesc) == 0x18, "LogSamplerTypeDefine.TypeDesc offset mismatch");
static_assert(offsetof(LogSamplerTypeDefine, Params) == 0x20, "LogSamplerTypeDefine.Params offset mismatch");
static_assert(offsetof(LogSamplerTypeDefine, HideOverrideField) == 0x28, "LogSamplerTypeDefine.HideOverrideField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
