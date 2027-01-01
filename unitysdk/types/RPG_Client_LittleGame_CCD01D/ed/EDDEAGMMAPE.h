#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mi/MiniGameCollectCoinState.h"

#define EDDEAGMMAPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA66C30)
#define EDDEAGMMAPE_GET_STATE_OFFSET UNITYSDK_OFFSET(0x1EA66A20)
#define EDDEAGMMAPE_SET_STATE_OFFSET UNITYSDK_OFFSET(0x1EA66A30)
#define EDDEAGMMAPE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA66A40)
#define EDDEAGMMAPE_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EA66B70)
#define EDDEAGMMAPE_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EA66BF0)
#define EDDEAGMMAPE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1EA66AF0)

namespace offsets {
struct EDDEAGMMAPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45018u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCPKEHAFHOD = 0x10u;
    static constexpr ::std::size_t kField_JCGEIGKMNLG = 0x18u;
    static constexpr ::std::size_t kField_ODHOCPBPLAE = 0x20u;
    static constexpr ::std::size_t kField_LPGBHJJJKNC = 0x28u;
    static constexpr ::std::size_t kField_PLGEEKEHNLO = 0x30u;
    static constexpr ::std::size_t kField_ABONMEPJHKO = 0x38u;
    static constexpr ::std::size_t kField_BINLDMPJODO = 0x3Cu;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_OGOADCDDCIG = 0x44u;
    static constexpr ::std::size_t kField_MBADFFFNNMM = 0x48u;
    static constexpr ::std::size_t kField_KGGFPPPCKAI = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA66C30u;
    static constexpr ::std::uintptr_t kRva_get_State = 0x1EA66A20u;
    static constexpr ::std::uintptr_t kRva_set_State = 0x1EA66A30u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA66A40u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EA66B70u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EA66BF0u;
    static constexpr int kSlot_OnRecycle = 5;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1EA66AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDDEAGMMAPE_TypeDefinitionIndex = 45018u;
#pragma pack(push, 1)
class EDDEAGMMAPE : public ::Il2CppObject {
public:
    ::System::Action* BCPKEHAFHOD; // 0x10
    ::LEBKAPODMIC* JCGEIGKMNLG; // 0x18
    ::LEBKAPODMIC* ODHOCPBPLAE; // 0x20
    ::System::Action* LPGBHJJJKNC; // 0x28
    ::System::Action* PLGEEKEHNLO; // 0x30
    ::System::Int32 ABONMEPJHKO; // 0x38
    ::System::UInt32 BINLDMPJODO; // 0x3C
    ::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState m_State_k_u_BackingField; // 0x40
    ::System::Int32 OGOADCDDCIG; // 0x44
    ::System::Single MBADFFFNNMM; // 0x48
    ::System::Single KGGFPPPCKAI; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA66C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDEAGMMAPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDEAGMMAPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x1EA66A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDEAGMMAPE_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDEAGMMAPE_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0x1EA66A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDEAGMMAPE_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::MiniGameCollectCoinState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDEAGMMAPE_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA66A40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDEAGMMAPE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDEAGMMAPE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EA66B70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDEAGMMAPE_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDEAGMMAPE_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EA66BF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDEAGMMAPE_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDEAGMMAPE_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1EA66AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDDEAGMMAPE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDDEAGMMAPE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDDEAGMMAPE) == 0x50, "EDDEAGMMAPE size mismatch");
static_assert(offsetof(EDDEAGMMAPE, BCPKEHAFHOD) == 0x10, "EDDEAGMMAPE.BCPKEHAFHOD offset mismatch");
static_assert(offsetof(EDDEAGMMAPE, JCGEIGKMNLG) == 0x18, "EDDEAGMMAPE.JCGEIGKMNLG offset mismatch");
static_assert(offsetof(EDDEAGMMAPE, ODHOCPBPLAE) == 0x20, "EDDEAGMMAPE.ODHOCPBPLAE offset mismatch");
static_assert(offsetof(EDDEAGMMAPE, LPGBHJJJKNC) == 0x28, "EDDEAGMMAPE.LPGBHJJJKNC offset mismatch");
static_assert(offsetof(EDDEAGMMAPE, PLGEEKEHNLO) == 0x30, "EDDEAGMMAPE.PLGEEKEHNLO offset mismatch");
static_assert(offsetof(EDDEAGMMAPE, ABONMEPJHKO) == 0x38, "EDDEAGMMAPE.ABONMEPJHKO offset mismatch");
static_assert(offsetof(EDDEAGMMAPE, BINLDMPJODO) == 0x3C, "EDDEAGMMAPE.BINLDMPJODO offset mismatch");
static_assert(offsetof(EDDEAGMMAPE, m_State_k_u_BackingField) == 0x40, "EDDEAGMMAPE.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(EDDEAGMMAPE, OGOADCDDCIG) == 0x44, "EDDEAGMMAPE.OGOADCDDCIG offset mismatch");
static_assert(offsetof(EDDEAGMMAPE, MBADFFFNNMM) == 0x48, "EDDEAGMMAPE.MBADFFFNNMM offset mismatch");
static_assert(offsetof(EDDEAGMMAPE, KGGFPPPCKAI) == 0x4C, "EDDEAGMMAPE.KGGFPPPCKAI offset mismatch");
UNITYSDK_DIAG_POP
