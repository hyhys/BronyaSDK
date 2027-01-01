#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA57DE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA569D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA56A10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA56A70)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftExamStartControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84651u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_Items = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA57DE0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA569D0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA56A10u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA56A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftExamStartControl_TypeDefinitionIndex = 84651u;
#pragma pack(push, 1)
class MechCraftExamStartControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::MechCraft::View::MechCraftExamStartControl__u_u_c_u_DisplayClass6_0;
    ::MNJKHKCHKLI* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftExamStartControlBinder* m_Binder; // 0x20
    ::Il2CppList<::RPG::Client::MechCraft::View::MechCraftExamItemControl*>* m_Items; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA57DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::MNJKHKCHKLI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA569D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::MNJKHKCHKLI* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNJKHKCHKLI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::MNJKHKCHKLI*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA56A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::MNJKHKCHKLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNJKHKCHKLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::MNJKHKCHKLI*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA56A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::MNJKHKCHKLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNJKHKCHKLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTEXAMSTARTCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftExamStartControl) == 0x30, "MechCraftExamStartControl size mismatch");
static_assert(offsetof(MechCraftExamStartControl, LFGMLJCCPCH) == 0x18, "MechCraftExamStartControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftExamStartControl, m_Binder) == 0x20, "MechCraftExamStartControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftExamStartControl, m_Items) == 0x28, "MechCraftExamStartControl.m_Items offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
