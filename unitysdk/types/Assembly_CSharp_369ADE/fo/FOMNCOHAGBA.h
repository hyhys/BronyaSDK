#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftGameSessionState.h"

#define FOMNCOHAGBA_CTOR_OFFSET UNITYSDK_OFFSET(0x17327B60)
#define FOMNCOHAGBA_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x17327B80)
#define FOMNCOHAGBA_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x17327D70)
#define FOMNCOHAGBA_COLEFEFNNBE_OFFSET UNITYSDK_OFFSET(0x17327F80)
#define FOMNCOHAGBA_BPPKHAMBPIM_OFFSET UNITYSDK_OFFSET(0x173282D0)
#define FOMNCOHAGBA_GFEKMELMEJK_OFFSET UNITYSDK_OFFSET(0x17328350)
#define FOMNCOHAGBA_JGBNOALAGKN_OFFSET UNITYSDK_OFFSET(0x17328680)
#define FOMNCOHAGBA_FECDGIPBFOF_OFFSET UNITYSDK_OFFSET(0x173287B0)
#define FOMNCOHAGBA_MMDKMEFGKNB_OFFSET UNITYSDK_OFFSET(0x17328860)
#define FOMNCOHAGBA_GET_STATE_OFFSET UNITYSDK_OFFSET(0x173289F0)
#define FOMNCOHAGBA_SET_STATE_OFFSET UNITYSDK_OFFSET(0x17328A00)

namespace offsets {
struct FOMNCOHAGBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84914u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLGHMDCBAPI = 0x10u;
    static constexpr ::std::size_t kField_JGJPOOFDENC = 0x18u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x20u;
    static constexpr ::std::size_t kField_DEMEBGGDHEH = 0x28u;
    static constexpr ::std::size_t kField_KEBOELMIGNB = 0x30u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17327B60u;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x17327B80u;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0x17327D70u;
    static constexpr ::std::uintptr_t kRva_COLEFEFNNBE = 0x17327F80u;
    static constexpr ::std::uintptr_t kRva_BPPKHAMBPIM = 0x173282D0u;
    static constexpr ::std::uintptr_t kRva_GFEKMELMEJK = 0x17328350u;
    static constexpr ::std::uintptr_t kRva_JGBNOALAGKN = 0x17328680u;
    static constexpr ::std::uintptr_t kRva_FECDGIPBFOF = 0x173287B0u;
    static constexpr ::std::uintptr_t kRva_MMDKMEFGKNB = 0x17328860u;
    static constexpr ::std::uintptr_t kRva_get_State = 0x173289F0u;
    static constexpr ::std::uintptr_t kRva_set_State = 0x17328A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOMNCOHAGBA_TypeDefinitionIndex = 84914u;
#pragma pack(push, 1)
class FOMNCOHAGBA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::FOMNCOHAGBA__u_u_c_u_DisplayClass7_0;
    ::HDNHJFLEOEJ* DLGHMDCBAPI; // 0x10
    ::KCJNGDLDKFG* JGJPOOFDENC; // 0x18
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x20
    ::POIDGGOOMHO* DEMEBGGDHEH; // 0x28
    ::IFGALMBDIAA* KEBOELMIGNB; // 0x30
    ::RPG::Client::MechCraft::Application::MechCraftGameSessionState m_State_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IFGALMBDIAA*, ::HDNHJFLEOEJ*, ::POIDGGOOMHO*, ::KCJNGDLDKFG*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17327B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IFGALMBDIAA* a1, ::HDNHJFLEOEJ* a2, ::POIDGGOOMHO* a3, ::KCJNGDLDKFG* a4, ::OBJANKHLNGO* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMNCOHAGBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFGALMBDIAA*, ::HDNHJFLEOEJ*, ::POIDGGOOMHO*, ::KCJNGDLDKFG*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMNCOHAGBA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x17327B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMNCOHAGBA_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMNCOHAGBA_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0x17327D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMNCOHAGBA_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMNCOHAGBA_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COLEFEFNNBE = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_COLEFEFNNBE { static constexpr ::std::uintptr_t rva = 0x17327F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COLEFEFNNBE"; using Fn = Fn_COLEFEFNNBE; };
    ::RPG::Client::Promises::IPromise* COLEFEFNNBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMNCOHAGBA_COLEFEFNNBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMNCOHAGBA_COLEFEFNNBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPPKHAMBPIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPPKHAMBPIM { static constexpr ::std::uintptr_t rva = 0x173282D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPPKHAMBPIM"; using Fn = Fn_BPPKHAMBPIM; };
    ::System::Void BPPKHAMBPIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMNCOHAGBA_BPPKHAMBPIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMNCOHAGBA_BPPKHAMBPIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFEKMELMEJK = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_GFEKMELMEJK { static constexpr ::std::uintptr_t rva = 0x17328350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFEKMELMEJK"; using Fn = Fn_GFEKMELMEJK; };
    ::RPG::Client::Promises::IPromise* GFEKMELMEJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMNCOHAGBA_GFEKMELMEJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMNCOHAGBA_GFEKMELMEJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGBNOALAGKN = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_JGBNOALAGKN { static constexpr ::std::uintptr_t rva = 0x17328680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGBNOALAGKN"; using Fn = Fn_JGBNOALAGKN; };
    ::System::Void JGBNOALAGKN(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMNCOHAGBA_JGBNOALAGKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMNCOHAGBA_JGBNOALAGKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FECDGIPBFOF = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_FECDGIPBFOF { static constexpr ::std::uintptr_t rva = 0x173287B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FECDGIPBFOF"; using Fn = Fn_FECDGIPBFOF; };
    ::System::Void FECDGIPBFOF(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMNCOHAGBA_FECDGIPBFOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMNCOHAGBA_FECDGIPBFOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMDKMEFGKNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMDKMEFGKNB { static constexpr ::std::uintptr_t rva = 0x17328860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMDKMEFGKNB"; using Fn = Fn_MMDKMEFGKNB; };
    ::System::Void MMDKMEFGKNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMNCOHAGBA_MMDKMEFGKNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMNCOHAGBA_MMDKMEFGKNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::MechCraft::Application::MechCraftGameSessionState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x173289F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::MechCraft::Application::MechCraftGameSessionState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMNCOHAGBA_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::Application::MechCraftGameSessionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMNCOHAGBA_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::MechCraft::Application::MechCraftGameSessionState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0x17328A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::MechCraft::Application::MechCraftGameSessionState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOMNCOHAGBA_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::Application::MechCraftGameSessionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOMNCOHAGBA_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOMNCOHAGBA) == 0x40, "FOMNCOHAGBA size mismatch");
static_assert(offsetof(FOMNCOHAGBA, DLGHMDCBAPI) == 0x10, "FOMNCOHAGBA.DLGHMDCBAPI offset mismatch");
static_assert(offsetof(FOMNCOHAGBA, JGJPOOFDENC) == 0x18, "FOMNCOHAGBA.JGJPOOFDENC offset mismatch");
static_assert(offsetof(FOMNCOHAGBA, GJALMBBNNOF) == 0x20, "FOMNCOHAGBA.GJALMBBNNOF offset mismatch");
static_assert(offsetof(FOMNCOHAGBA, DEMEBGGDHEH) == 0x28, "FOMNCOHAGBA.DEMEBGGDHEH offset mismatch");
static_assert(offsetof(FOMNCOHAGBA, KEBOELMIGNB) == 0x30, "FOMNCOHAGBA.KEBOELMIGNB offset mismatch");
static_assert(offsetof(FOMNCOHAGBA, m_State_k_u_BackingField) == 0x38, "FOMNCOHAGBA.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
