#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTYV2_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA79D10)
#define RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTYV2_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA79CE0)
#define RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTYV2_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA79D20)

namespace RPG::GameCore {
namespace offsets {
struct RequestSetServerGroupPropertyV2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21717u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_DynamicName = 0x20u;
    static constexpr ::std::size_t kField_Value = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA79D10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA79CE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA79D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RequestSetServerGroupPropertyV2_TypeDefinitionIndex = 21717u;
#pragma pack(push, 1)
class RequestSetServerGroupPropertyV2 : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 GroupID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicString* DynamicName; // 0x20
    ::System::Int16 Value; // 0x28
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA79D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTYV2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTYV2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RequestSetServerGroupPropertyV2**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA79CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RequestSetServerGroupPropertyV2** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTYV2_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RequestSetServerGroupPropertyV2**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTYV2_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RequestSetServerGroupPropertyV2*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA79D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RequestSetServerGroupPropertyV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTYV2_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RequestSetServerGroupPropertyV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTYV2_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RequestSetServerGroupPropertyV2) == 0x30, "RequestSetServerGroupPropertyV2 size mismatch");
static_assert(offsetof(RequestSetServerGroupPropertyV2, GroupID) == 0x18, "RequestSetServerGroupPropertyV2.GroupID offset mismatch");
static_assert(offsetof(RequestSetServerGroupPropertyV2, DynamicName) == 0x20, "RequestSetServerGroupPropertyV2.DynamicName offset mismatch");
static_assert(offsetof(RequestSetServerGroupPropertyV2, Value) == 0x28, "RequestSetServerGroupPropertyV2.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
