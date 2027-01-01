#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/PassByValueSourceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/PassByValueTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVPASSBYVALUECLIENTONLY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F464FF0)
#define RPG_GAMECORE_ADVPASSBYVALUECLIENTONLY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F464FC0)
#define RPG_GAMECORE_ADVPASSBYVALUECLIENTONLY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F465000)

namespace RPG::GameCore {
namespace offsets {
struct AdvPassByValueClientOnly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21512u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceType = 0x18u;
    static constexpr ::std::size_t kField_SourceInstanceID = 0x20u;
    static constexpr ::std::size_t kField_SourceKey = 0x28u;
    static constexpr ::std::size_t kField_TargetType = 0x30u;
    static constexpr ::std::size_t kField_TargetInstanceID = 0x38u;
    static constexpr ::std::size_t kField_TargetKey = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F464FF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F464FC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F465000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvPassByValueClientOnly_TypeDefinitionIndex = 21512u;
#pragma pack(push, 1)
class AdvPassByValueClientOnly : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::PassByValueSourceType SourceType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* SourceInstanceID; // 0x20
    ::RPG::GameCore::DynamicString* SourceKey; // 0x28
    ::RPG::GameCore::PassByValueTargetType TargetType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::DynamicFloat* TargetInstanceID; // 0x38
    ::RPG::GameCore::DynamicString* TargetKey; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F464FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPASSBYVALUECLIENTONLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPASSBYVALUECLIENTONLY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPassByValueClientOnly**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F464FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvPassByValueClientOnly** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPASSBYVALUECLIENTONLY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPassByValueClientOnly**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPASSBYVALUECLIENTONLY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPassByValueClientOnly*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F465000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvPassByValueClientOnly* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVPASSBYVALUECLIENTONLY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvPassByValueClientOnly*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVPASSBYVALUECLIENTONLY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvPassByValueClientOnly) == 0x48, "AdvPassByValueClientOnly size mismatch");
static_assert(offsetof(AdvPassByValueClientOnly, SourceType) == 0x18, "AdvPassByValueClientOnly.SourceType offset mismatch");
static_assert(offsetof(AdvPassByValueClientOnly, SourceInstanceID) == 0x20, "AdvPassByValueClientOnly.SourceInstanceID offset mismatch");
static_assert(offsetof(AdvPassByValueClientOnly, SourceKey) == 0x28, "AdvPassByValueClientOnly.SourceKey offset mismatch");
static_assert(offsetof(AdvPassByValueClientOnly, TargetType) == 0x30, "AdvPassByValueClientOnly.TargetType offset mismatch");
static_assert(offsetof(AdvPassByValueClientOnly, TargetInstanceID) == 0x38, "AdvPassByValueClientOnly.TargetInstanceID offset mismatch");
static_assert(offsetof(AdvPassByValueClientOnly, TargetKey) == 0x40, "AdvPassByValueClientOnly.TargetKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
