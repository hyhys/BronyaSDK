#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RequestPassByValueSourceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RequestPassByValueTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVPASSBYVALUECLIENTSERVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4652B0)
#define RPG_GAMECORE_ADVPASSBYVALUECLIENTSERVER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F465280)
#define RPG_GAMECORE_ADVPASSBYVALUECLIENTSERVER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4652C0)

namespace RPG::GameCore {
namespace offsets {
struct AdvPassByValueClientServer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21513u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceType = 0x18u;
    static constexpr ::std::size_t kField_SourceInstanceID = 0x20u;
    static constexpr ::std::size_t kField_SourceKey = 0x28u;
    static constexpr ::std::size_t kField_TargetType = 0x30u;
    static constexpr ::std::size_t kField_TargetKey = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4652B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F465280u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4652C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvPassByValueClientServer_TypeDefinitionIndex = 21513u;
#pragma pack(push, 1)
class AdvPassByValueClientServer : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::RequestPassByValueSourceType SourceType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* SourceInstanceID; // 0x20
    ::RPG::GameCore::DynamicString* SourceKey; // 0x28
    ::RPG::GameCore::RequestPassByValueTargetType TargetType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::DynamicString* TargetKey; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4652B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPASSBYVALUECLIENTSERVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPASSBYVALUECLIENTSERVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPassByValueClientServer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F465280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvPassByValueClientServer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPASSBYVALUECLIENTSERVER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPassByValueClientServer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPASSBYVALUECLIENTSERVER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPassByValueClientServer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4652C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvPassByValueClientServer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPASSBYVALUECLIENTSERVER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPassByValueClientServer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPASSBYVALUECLIENTSERVER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvPassByValueClientServer) == 0x40, "AdvPassByValueClientServer size mismatch");
static_assert(offsetof(AdvPassByValueClientServer, SourceType) == 0x18, "AdvPassByValueClientServer.SourceType offset mismatch");
static_assert(offsetof(AdvPassByValueClientServer, SourceInstanceID) == 0x20, "AdvPassByValueClientServer.SourceInstanceID offset mismatch");
static_assert(offsetof(AdvPassByValueClientServer, SourceKey) == 0x28, "AdvPassByValueClientServer.SourceKey offset mismatch");
static_assert(offsetof(AdvPassByValueClientServer, TargetType) == 0x30, "AdvPassByValueClientServer.TargetType offset mismatch");
static_assert(offsetof(AdvPassByValueClientServer, TargetKey) == 0x38, "AdvPassByValueClientServer.TargetKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
