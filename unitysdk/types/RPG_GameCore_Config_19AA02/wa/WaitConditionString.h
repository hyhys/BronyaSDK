#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITCONDITIONSTRING_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD51A70)
#define RPG_GAMECORE_WAITCONDITIONSTRING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD51920)
#define RPG_GAMECORE_WAITCONDITIONSTRING_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD51A80)

namespace RPG::GameCore {
namespace offsets {
struct WaitConditionString_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21434u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TaskID = 0x18u;
    static constexpr ::std::size_t kField_WaitOwnerOnly = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD51A70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD51920u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD51A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitConditionString_TypeDefinitionIndex = 21434u;
#pragma pack(push, 1)
class WaitConditionString : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 TaskID; // 0x18
    ::System::Boolean WaitOwnerOnly; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD51A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITCONDITIONSTRING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITCONDITIONSTRING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitConditionString**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD51920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitConditionString** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITCONDITIONSTRING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitConditionString**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITCONDITIONSTRING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitConditionString*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD51A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitConditionString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITCONDITIONSTRING_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitConditionString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITCONDITIONSTRING_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitConditionString) == 0x20, "WaitConditionString size mismatch");
static_assert(offsetof(WaitConditionString, TaskID) == 0x18, "WaitConditionString.TaskID offset mismatch");
static_assert(offsetof(WaitConditionString, WaitOwnerOnly) == 0x1C, "WaitConditionString.WaitOwnerOnly offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
