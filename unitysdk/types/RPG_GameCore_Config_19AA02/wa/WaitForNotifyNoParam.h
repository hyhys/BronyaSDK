#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITFORNOTIFYNOPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD55190)
#define RPG_GAMECORE_WAITFORNOTIFYNOPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD55160)
#define RPG_GAMECORE_WAITFORNOTIFYNOPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD551A0)

namespace RPG::GameCore {
namespace offsets {
struct WaitForNotifyNoParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21897u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NotifyTypeName = 0x18u;
    static constexpr ::std::size_t kField_IsLoop = 0x20u;
    static constexpr ::std::size_t kField_OnNotify = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD55190u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD55160u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD551A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitForNotifyNoParam_TypeDefinitionIndex = 21897u;
#pragma pack(push, 1)
class WaitForNotifyNoParam : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* NotifyTypeName; // 0x18
    ::System::Boolean IsLoop; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnNotify; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD55190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFORNOTIFYNOPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFORNOTIFYNOPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitForNotifyNoParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD55160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitForNotifyNoParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFORNOTIFYNOPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitForNotifyNoParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFORNOTIFYNOPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitForNotifyNoParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD551A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitForNotifyNoParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFORNOTIFYNOPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitForNotifyNoParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFORNOTIFYNOPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitForNotifyNoParam) == 0x30, "WaitForNotifyNoParam size mismatch");
static_assert(offsetof(WaitForNotifyNoParam, NotifyTypeName) == 0x18, "WaitForNotifyNoParam.NotifyTypeName offset mismatch");
static_assert(offsetof(WaitForNotifyNoParam, IsLoop) == 0x20, "WaitForNotifyNoParam.IsLoop offset mismatch");
static_assert(offsetof(WaitForNotifyNoParam, OnNotify) == 0x28, "WaitForNotifyNoParam.OnNotify offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
