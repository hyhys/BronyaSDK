#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_MAIN_ELFWAITERTIMEOVERPERFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB37670)
#define RPG_GAMECORE_ST_MAIN_ELFWAITERTIMEOVERPERFORM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB37640)
#define RPG_GAMECORE_ST_MAIN_ELFWAITERTIMEOVERPERFORM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB37680)

namespace RPG::GameCore {
namespace offsets {
struct ST_Main_ElfWaiterTimeOverPerform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22560u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB37670u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB37640u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB37680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_ElfWaiterTimeOverPerform_TypeDefinitionIndex = 22560u;
#pragma pack(push, 1)
class ST_Main_ElfWaiterTimeOverPerform : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::Single Duration; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB37670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_ELFWAITERTIMEOVERPERFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_ELFWAITERTIMEOVERPERFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_ElfWaiterTimeOverPerform**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB37640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_ElfWaiterTimeOverPerform** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_ELFWAITERTIMEOVERPERFORM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_ElfWaiterTimeOverPerform**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_ELFWAITERTIMEOVERPERFORM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_ElfWaiterTimeOverPerform*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB37680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_ElfWaiterTimeOverPerform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_ELFWAITERTIMEOVERPERFORM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_ElfWaiterTimeOverPerform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_ELFWAITERTIMEOVERPERFORM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_ElfWaiterTimeOverPerform) == 0x20, "ST_Main_ElfWaiterTimeOverPerform size mismatch");
static_assert(offsetof(ST_Main_ElfWaiterTimeOverPerform, Duration) == 0x18, "ST_Main_ElfWaiterTimeOverPerform.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
