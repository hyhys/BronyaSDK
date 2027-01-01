#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERCUSTOMSTRING_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD029D0)
#define RPG_GAMECORE_TRIGGERCUSTOMSTRING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD02880)
#define RPG_GAMECORE_TRIGGERCUSTOMSTRING_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD029E0)
#define RPG_GAMECORE_TRIGGERCUSTOMSTRING_GET_ISCLIENTONLY_OFFSET UNITYSDK_OFFSET(0x1FD02BF0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerCustomString_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24895u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomString = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD029D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD02880u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD029E0u;
    static constexpr ::std::uintptr_t kRva_get_IsClientOnly = 0x1FD02BF0u;
    static constexpr int kSlot_get_IsClientOnly = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerCustomString_TypeDefinitionIndex = 24895u;
#pragma pack(push, 1)
class TriggerCustomString : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* CustomString; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD029D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERCUSTOMSTRING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERCUSTOMSTRING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerCustomString**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD02880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerCustomString** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERCUSTOMSTRING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerCustomString**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERCUSTOMSTRING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerCustomString*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD029E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerCustomString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERCUSTOMSTRING_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerCustomString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERCUSTOMSTRING_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_IsClientOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClientOnly { static constexpr ::std::uintptr_t rva = 0x1FD02BF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsClientOnly"; using Fn = Fn_get_IsClientOnly; };
    ::System::Boolean get_IsClientOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERCUSTOMSTRING_GET_ISCLIENTONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERCUSTOMSTRING_GET_ISCLIENTONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsClientOnly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerCustomString) == 0x20, "TriggerCustomString size mismatch");
static_assert(offsetof(TriggerCustomString, CustomString) == 0x18, "TriggerCustomString.CustomString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
