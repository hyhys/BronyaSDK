#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA79A80)
#define RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA79A50)
#define RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA79A90)

namespace RPG::GameCore {
namespace offsets {
struct RequestSetServerGroupProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21716u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_DynamicName = 0x20u;
    static constexpr ::std::size_t kField_Value = 0x28u;
    static constexpr ::std::size_t kField_OnSuccess = 0x30u;
    static constexpr ::std::size_t kField_OnFail = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA79A80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA79A50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA79A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RequestSetServerGroupProperty_TypeDefinitionIndex = 21716u;
#pragma pack(push, 1)
class RequestSetServerGroupProperty : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 GroupID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicString* DynamicName; // 0x20
    ::System::Int16 Value; // 0x28
    ::std::uint8_t _pad_0x2A[0x6];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSuccess; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFail; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA79A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RequestSetServerGroupProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA79A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RequestSetServerGroupProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RequestSetServerGroupProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RequestSetServerGroupProperty*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA79A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RequestSetServerGroupProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RequestSetServerGroupProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REQUESTSETSERVERGROUPPROPERTY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RequestSetServerGroupProperty) == 0x40, "RequestSetServerGroupProperty size mismatch");
static_assert(offsetof(RequestSetServerGroupProperty, GroupID) == 0x18, "RequestSetServerGroupProperty.GroupID offset mismatch");
static_assert(offsetof(RequestSetServerGroupProperty, DynamicName) == 0x20, "RequestSetServerGroupProperty.DynamicName offset mismatch");
static_assert(offsetof(RequestSetServerGroupProperty, Value) == 0x28, "RequestSetServerGroupProperty.Value offset mismatch");
static_assert(offsetof(RequestSetServerGroupProperty, OnSuccess) == 0x30, "RequestSetServerGroupProperty.OnSuccess offset mismatch");
static_assert(offsetof(RequestSetServerGroupProperty, OnFail) == 0x38, "RequestSetServerGroupProperty.OnFail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
