#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_LUABRIDGE_FATERINHOSTLOGGERFACTORYPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xE272380)
#define RPG_CLIENT_FATERIN_LUABRIDGE_FATERINHOSTLOGGERFACTORYPROXY_GETLOGGER_OFFSET UNITYSDK_OFFSET(0xE272190)
#define RPG_CLIENT_FATERIN_LUABRIDGE_FATERINHOSTLOGGERFACTORYPROXY_GET_LOGGERFACTORY_OFFSET UNITYSDK_OFFSET(0xE272300)

namespace RPG::Client::FateRin::LuaBridge {
namespace offsets {
struct FateRinHostLoggerFactoryProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85741u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE272380u;
    static constexpr ::std::uintptr_t kRva_GetLogger = 0xE272190u;
    static constexpr int kSlot_GetLogger = 4;
    static constexpr ::std::uintptr_t kRva_get_u_LoggerFactory = 0xE272300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinHostLoggerFactoryProxy_TypeDefinitionIndex = 85741u;
#pragma pack(push, 1)
class FateRinHostLoggerFactoryProxy : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE272380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_LUABRIDGE_FATERINHOSTLOGGERFACTORYPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_LUABRIDGE_FATERINHOSTLOGGERFACTORYPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLogger = ::RPG::Client::FateRin::Logging::ILogger* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetLogger { static constexpr ::std::uintptr_t rva = 0xE272190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetLogger"; using Fn = Fn_GetLogger; };
    ::RPG::Client::FateRin::Logging::ILogger* GetLogger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_LUABRIDGE_FATERINHOSTLOGGERFACTORYPROXY_GETLOGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Logging::ILogger* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_LUABRIDGE_FATERINHOSTLOGGERFACTORYPROXY_GETLOGGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::FateRin::Logging::ILogger* CallVirtual_GetLogger(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Logging::ILogger*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_u_LoggerFactory = ::RPG::Client::FateRin::Logging::ILoggerFactory* (*)(const ::MethodInfo*);
    struct Hook_get_u_LoggerFactory { static constexpr ::std::uintptr_t rva = 0xE272300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__LoggerFactory"; using Fn = Fn_get_u_LoggerFactory; };
    static ::RPG::Client::FateRin::Logging::ILoggerFactory* get_u_LoggerFactory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_LUABRIDGE_FATERINHOSTLOGGERFACTORYPROXY_GET_LOGGERFACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Logging::ILoggerFactory* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_LUABRIDGE_FATERINHOSTLOGGERFACTORYPROXY_GET_LOGGERFACTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinHostLoggerFactoryProxy) == 0x10, "FateRinHostLoggerFactoryProxy size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::LuaBridge
