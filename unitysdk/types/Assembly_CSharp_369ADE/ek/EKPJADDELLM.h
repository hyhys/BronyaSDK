#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnState.h"

#define EKPJADDELLM_CTOR_OFFSET UNITYSDK_OFFSET(0x16F24440)
#define EKPJADDELLM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F24540)
#define EKPJADDELLM_HMNLOKAHJLP_OFFSET UNITYSDK_OFFSET(0x16F24590)
#define EKPJADDELLM_CHAGCBGOIEM_OFFSET UNITYSDK_OFFSET(0x16F24AB0)
#define EKPJADDELLM_LBPMJEGGOCL_OFFSET UNITYSDK_OFFSET(0x16F24C70)
#define EKPJADDELLM_DLGOIBLICKI_OFFSET UNITYSDK_OFFSET(0x16F250A0)
#define EKPJADDELLM_AEJNMMILMBL_OFFSET UNITYSDK_OFFSET(0x16F25130)
#define EKPJADDELLM_LLBALBNFBDL_OFFSET UNITYSDK_OFFSET(0x16F248E0)
#define EKPJADDELLM_GET_STUCKTURNSTATE_OFFSET UNITYSDK_OFFSET(0x16F251C0)
#define EKPJADDELLM_SET_STUCKTURNSTATE_OFFSET UNITYSDK_OFFSET(0x16F251D0)

namespace offsets {
struct EKPJADDELLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63520u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHFAOIKJOIB = 0x10u;
    static constexpr ::std::size_t kField_JADHLODNADK = 0x18u;
    static constexpr ::std::size_t kField_JDOHFPGFMCI = 0x20u;
    static constexpr ::std::size_t kField_HFEELNCHLGJ = 0x24u;
    static constexpr ::std::size_t kField_CIJCODIGDBK = 0x28u;
    static constexpr ::std::size_t kField_u_u_StuckTurnState_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_HIMEHOAHIKI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F24440u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F24540u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HMNLOKAHJLP = 0x16F24590u;
    static constexpr ::std::uintptr_t kRva_CHAGCBGOIEM = 0x16F24AB0u;
    static constexpr ::std::uintptr_t kRva_LBPMJEGGOCL = 0x16F24C70u;
    static constexpr ::std::uintptr_t kRva_DLGOIBLICKI = 0x16F250A0u;
    static constexpr ::std::uintptr_t kRva_AEJNMMILMBL = 0x16F25130u;
    static constexpr ::std::uintptr_t kRva_LLBALBNFBDL = 0x16F248E0u;
    static constexpr ::std::uintptr_t kRva_get_u_StuckTurnState = 0x16F251C0u;
    static constexpr ::std::uintptr_t kRva_set_u_StuckTurnState = 0x16F251D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKPJADDELLM_TypeDefinitionIndex = 63520u;
#pragma pack(push, 1)
class EKPJADDELLM : public ::Il2CppObject {
public:
    ::HPICNGFLLCA* KHFAOIKJOIB; // 0x10
    ::RPG::GameCore::TurnBasedGameMode* JADHLODNADK; // 0x18
    ::System::Boolean JDOHFPGFMCI; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single HFEELNCHLGJ; // 0x24
    ::System::Single CIJCODIGDBK; // 0x28
    ::RPG::GameCore::TurnState u_u_StuckTurnState_k_u_BackingField; // 0x2C
    ::System::Int32 HIMEHOAHIKI; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F24440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPJADDELLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPJADDELLM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F24540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPJADDELLM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPJADDELLM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HMNLOKAHJLP = ::System::Void (*)(void*, ::EBBJGCKIBAA*, ::System::Single, const ::MethodInfo*);
    struct Hook_HMNLOKAHJLP { static constexpr ::std::uintptr_t rva = 0x16F24590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMNLOKAHJLP"; using Fn = Fn_HMNLOKAHJLP; };
    ::System::Void HMNLOKAHJLP(::EBBJGCKIBAA* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPJADDELLM_HMNLOKAHJLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBBJGCKIBAA*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPJADDELLM_HMNLOKAHJLP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHAGCBGOIEM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CHAGCBGOIEM { static constexpr ::std::uintptr_t rva = 0x16F24AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHAGCBGOIEM"; using Fn = Fn_CHAGCBGOIEM; };
    ::System::Boolean CHAGCBGOIEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPJADDELLM_CHAGCBGOIEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPJADDELLM_CHAGCBGOIEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LBPMJEGGOCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBPMJEGGOCL { static constexpr ::std::uintptr_t rva = 0x16F24C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBPMJEGGOCL"; using Fn = Fn_LBPMJEGGOCL; };
    ::System::Void LBPMJEGGOCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPJADDELLM_LBPMJEGGOCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPJADDELLM_LBPMJEGGOCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLGOIBLICKI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_DLGOIBLICKI { static constexpr ::std::uintptr_t rva = 0x16F250A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLGOIBLICKI"; using Fn = Fn_DLGOIBLICKI; };
    ::System::Void DLGOIBLICKI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPJADDELLM_DLGOIBLICKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPJADDELLM_DLGOIBLICKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEJNMMILMBL = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_AEJNMMILMBL { static constexpr ::std::uintptr_t rva = 0x16F25130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEJNMMILMBL"; using Fn = Fn_AEJNMMILMBL; };
    ::System::Void AEJNMMILMBL(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPJADDELLM_AEJNMMILMBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPJADDELLM_AEJNMMILMBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLBALBNFBDL = ::System::Void (*)(void*, ::RPG::GameCore::TurnState, ::MBBEBLGELAP*, const ::MethodInfo*);
    struct Hook_LLBALBNFBDL { static constexpr ::std::uintptr_t rva = 0x16F248E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBALBNFBDL"; using Fn = Fn_LLBALBNFBDL; };
    ::System::Void LLBALBNFBDL(::RPG::GameCore::TurnState a1, ::MBBEBLGELAP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPJADDELLM_LLBALBNFBDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnState, ::MBBEBLGELAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPJADDELLM_LLBALBNFBDL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_StuckTurnState = ::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_StuckTurnState { static constexpr ::std::uintptr_t rva = 0x16F251C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__StuckTurnState"; using Fn = Fn_get_u_StuckTurnState; };
    ::RPG::GameCore::TurnState get_u_StuckTurnState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPJADDELLM_GET_STUCKTURNSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPJADDELLM_GET_STUCKTURNSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_StuckTurnState = ::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_set_u_StuckTurnState { static constexpr ::std::uintptr_t rva = 0x16F251D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__StuckTurnState"; using Fn = Fn_set_u_StuckTurnState; };
    ::System::Void set_u_StuckTurnState(::RPG::GameCore::TurnState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPJADDELLM_SET_STUCKTURNSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPJADDELLM_SET_STUCKTURNSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKPJADDELLM) == 0x38, "EKPJADDELLM size mismatch");
static_assert(offsetof(EKPJADDELLM, KHFAOIKJOIB) == 0x10, "EKPJADDELLM.KHFAOIKJOIB offset mismatch");
static_assert(offsetof(EKPJADDELLM, JADHLODNADK) == 0x18, "EKPJADDELLM.JADHLODNADK offset mismatch");
static_assert(offsetof(EKPJADDELLM, JDOHFPGFMCI) == 0x20, "EKPJADDELLM.JDOHFPGFMCI offset mismatch");
static_assert(offsetof(EKPJADDELLM, HFEELNCHLGJ) == 0x24, "EKPJADDELLM.HFEELNCHLGJ offset mismatch");
static_assert(offsetof(EKPJADDELLM, CIJCODIGDBK) == 0x28, "EKPJADDELLM.CIJCODIGDBK offset mismatch");
static_assert(offsetof(EKPJADDELLM, u_u_StuckTurnState_k_u_BackingField) == 0x2C, "EKPJADDELLM.u_u_StuckTurnState_k_u_BackingField offset mismatch");
static_assert(offsetof(EKPJADDELLM, HIMEHOAHIKI) == 0x30, "EKPJADDELLM.HIMEHOAHIKI offset mismatch");
UNITYSDK_DIAG_POP
