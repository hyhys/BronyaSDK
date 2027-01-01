#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_GETCURRENTCLASSLOGGER_OFFSET UNITYSDK_OFFSET(0xE2716A0)
#define RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_FINDCALLERTYPE_OFFSET UNITYSDK_OFFSET(0xE2718B0)
#define RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_GETLOGGERFOR_OFFSET UNITYSDK_OFFSET(0xE271D70)

namespace RPG::Client::FateRin::Logging {
namespace offsets {
struct ILoggerFactoryExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85744u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetCurrentClassLogger = 0xE2716A0u;
    static constexpr ::std::uintptr_t kRva_m_FindCallerType = 0xE2718B0u;
    static constexpr ::std::uintptr_t kRva_GetLoggerFor = 0xE271D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILoggerFactoryExtensions_TypeDefinitionIndex = 85744u;
#pragma pack(push, 1)
class ILoggerFactoryExtensions : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::FateRin::Logging::ILoggerFactoryExtensions__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetCurrentClassLogger = ::RPG::Client::FateRin::Logging::ILogger* (*)(::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*);
    struct Hook_GetCurrentClassLogger { static constexpr ::std::uintptr_t rva = 0xE2716A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentClassLogger"; using Fn = Fn_GetCurrentClassLogger; };
    static ::RPG::Client::FateRin::Logging::ILogger* GetCurrentClassLogger(::RPG::Client::FateRin::Logging::ILoggerFactory* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_GETCURRENTCLASSLOGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Logging::ILogger* (*)(::RPG::Client::FateRin::Logging::ILoggerFactory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_GETCURRENTCLASSLOGGER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_FindCallerType = ::System::Type* (*)(const ::MethodInfo*);
    struct Hook_m_FindCallerType { static constexpr ::std::uintptr_t rva = 0xE2718B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindCallerType"; using Fn = Fn_m_FindCallerType; };
    static ::System::Type* m_FindCallerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_FINDCALLERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_FINDCALLERTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLoggerFor = ::RPG::Client::FateRin::Logging::ILogger* (*)(::RPG::Client::FateRin::Logging::ILoggerFactory*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetLoggerFor { static constexpr ::std::uintptr_t rva = 0xE271D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLoggerFor"; using Fn = Fn_GetLoggerFor; };
    static ::RPG::Client::FateRin::Logging::ILogger* GetLoggerFor(::RPG::Client::FateRin::Logging::ILoggerFactory* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_GETLOGGERFOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Logging::ILogger* (*)(::RPG::Client::FateRin::Logging::ILoggerFactory*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_LOGGING_ILOGGERFACTORYEXTENSIONS_GETLOGGERFOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILoggerFactoryExtensions) == 0x10, "ILoggerFactoryExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Logging
