#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGERFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xE20D630)
#define RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGERFACTORY_GETLOGGER_OFFSET UNITYSDK_OFFSET(0xE20D4D0)

namespace RPG::Client::FateRin::Auxiliary {
namespace offsets {
struct SuperDebugLoggerFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85769u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CreatedLoggers = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE20D630u;
    static constexpr ::std::uintptr_t kRva_GetLogger = 0xE20D4D0u;
    static constexpr int kSlot_GetLogger = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SuperDebugLoggerFactory_TypeDefinitionIndex = 85769u;
#pragma pack(push, 1)
class SuperDebugLoggerFactory : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::Client::FateRin::Auxiliary::SuperDebugLogger*>* m_CreatedLoggers; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE20D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGERFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGERFACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLogger = ::RPG::Client::FateRin::Logging::ILogger* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetLogger { static constexpr ::std::uintptr_t rva = 0xE20D4D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetLogger"; using Fn = Fn_GetLogger; };
    ::RPG::Client::FateRin::Logging::ILogger* GetLogger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGERFACTORY_GETLOGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Logging::ILogger* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_AUXILIARY_SUPERDEBUGLOGGERFACTORY_GETLOGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::FateRin::Logging::ILogger* CallVirtual_GetLogger(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Logging::ILogger*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SuperDebugLoggerFactory) == 0x18, "SuperDebugLoggerFactory size mismatch");
static_assert(offsetof(SuperDebugLoggerFactory, m_CreatedLoggers) == 0x10, "SuperDebugLoggerFactory.m_CreatedLoggers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Auxiliary
