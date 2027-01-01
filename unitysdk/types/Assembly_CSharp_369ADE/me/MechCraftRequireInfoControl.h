#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREINFOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA6EE90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREINFOCONTROL_KCEDLPGDJLN_OFFSET UNITYSDK_OFFSET(0xEA6EB50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREINFOCONTROL_HEHMNGANAJO_OFFSET UNITYSDK_OFFSET(0xEA54EF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREINFOCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA6EB90)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftRequireInfoControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84683u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA6EE90u;
    static constexpr ::std::uintptr_t kRva_KCEDLPGDJLN = 0xEA6EB50u;
    static constexpr ::std::uintptr_t kRva_HEHMNGANAJO = 0xEA54EF0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA6EB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftRequireInfoControl_TypeDefinitionIndex = 84683u;
#pragma pack(push, 1)
class MechCraftRequireInfoControl : public ::UnityEngine::MonoBehaviour {
public:
    ::CELAKJDDDOH* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftRequireInfoControlBinder* m_Binder; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA6EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREINFOCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREINFOCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCEDLPGDJLN = ::CELAKJDDDOH* (*)(void*, const ::MethodInfo*);
    struct Hook_KCEDLPGDJLN { static constexpr ::std::uintptr_t rva = 0xEA6EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCEDLPGDJLN"; using Fn = Fn_KCEDLPGDJLN; };
    ::CELAKJDDDOH* KCEDLPGDJLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREINFOCONTROL_KCEDLPGDJLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CELAKJDDDOH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREINFOCONTROL_KCEDLPGDJLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHMNGANAJO = ::System::Void (*)(void*, ::CELAKJDDDOH*, const ::MethodInfo*);
    struct Hook_HEHMNGANAJO { static constexpr ::std::uintptr_t rva = 0xEA54EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHMNGANAJO"; using Fn = Fn_HEHMNGANAJO; };
    ::System::Void HEHMNGANAJO(::CELAKJDDDOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREINFOCONTROL_HEHMNGANAJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CELAKJDDDOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREINFOCONTROL_HEHMNGANAJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::CELAKJDDDOH*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA6EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::CELAKJDDDOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREINFOCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CELAKJDDDOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREQUIREINFOCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftRequireInfoControl) == 0x28, "MechCraftRequireInfoControl size mismatch");
static_assert(offsetof(MechCraftRequireInfoControl, LFGMLJCCPCH) == 0x18, "MechCraftRequireInfoControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftRequireInfoControl, m_Binder) == 0x20, "MechCraftRequireInfoControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
