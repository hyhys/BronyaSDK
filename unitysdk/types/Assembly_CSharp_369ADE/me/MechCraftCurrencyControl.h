#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA4DD40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROL_KCEDLPGDJLN_OFFSET UNITYSDK_OFFSET(0xEA4D8A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROL_HEHMNGANAJO_OFFSET UNITYSDK_OFFSET(0xEA4D8E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA4D940)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCurrencyControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84502u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA4DD40u;
    static constexpr ::std::uintptr_t kRva_KCEDLPGDJLN = 0xEA4D8A0u;
    static constexpr ::std::uintptr_t kRva_HEHMNGANAJO = 0xEA4D8E0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA4D940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCurrencyControl_TypeDefinitionIndex = 84502u;
#pragma pack(push, 1)
class MechCraftCurrencyControl : public ::UnityEngine::MonoBehaviour {
public:
    ::DILIKOIGENM* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftCurrencyControlBinder* m_Binder; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA4DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCEDLPGDJLN = ::DILIKOIGENM* (*)(void*, const ::MethodInfo*);
    struct Hook_KCEDLPGDJLN { static constexpr ::std::uintptr_t rva = 0xEA4D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCEDLPGDJLN"; using Fn = Fn_KCEDLPGDJLN; };
    ::DILIKOIGENM* KCEDLPGDJLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROL_KCEDLPGDJLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILIKOIGENM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROL_KCEDLPGDJLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHMNGANAJO = ::System::Void (*)(void*, ::DILIKOIGENM*, const ::MethodInfo*);
    struct Hook_HEHMNGANAJO { static constexpr ::std::uintptr_t rva = 0xEA4D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHMNGANAJO"; using Fn = Fn_HEHMNGANAJO; };
    ::System::Void HEHMNGANAJO(::DILIKOIGENM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROL_HEHMNGANAJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DILIKOIGENM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROL_HEHMNGANAJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::DILIKOIGENM*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA4D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::DILIKOIGENM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DILIKOIGENM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCURRENCYCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCurrencyControl) == 0x28, "MechCraftCurrencyControl size mismatch");
static_assert(offsetof(MechCraftCurrencyControl, LFGMLJCCPCH) == 0x18, "MechCraftCurrencyControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCurrencyControl, m_Binder) == 0x20, "MechCraftCurrencyControl.m_Binder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
