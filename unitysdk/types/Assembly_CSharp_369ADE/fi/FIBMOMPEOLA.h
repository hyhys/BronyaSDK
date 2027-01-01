#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ex/ExpeditionBattleFlowStateType.h"

#define FIBMOMPEOLA_CTOR_OFFSET UNITYSDK_OFFSET(0x171EE250)
#define FIBMOMPEOLA_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0x171EE120)
#define FIBMOMPEOLA_GET_LEVELINDEX_OFFSET UNITYSDK_OFFSET(0x171EE160)
#define FIBMOMPEOLA_IJJMIMJMNBN_OFFSET UNITYSDK_OFFSET(0x171EE170)
#define FIBMOMPEOLA_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x171EE350)
#define FIBMOMPEOLA_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x171EE520)
#define FIBMOMPEOLA_AFKAFAPJLBB_OFFSET UNITYSDK_OFFSET(0x171EE560)
#define FIBMOMPEOLA_HDEJDHKBCPN_OFFSET UNITYSDK_OFFSET(0x171EE5D0)
#define FIBMOMPEOLA_LPCKIOGKPNI_OFFSET UNITYSDK_OFFSET(0x171EE3A0)

namespace offsets {
struct FIBMOMPEOLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66524u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJOADEMMCLN = 0x10u;
    static constexpr ::std::size_t kField_CGHHNAEKHIO = 0x18u;
    static constexpr ::std::size_t kField_FBJPIMMIOIL = 0x20u;
    static constexpr ::std::size_t kField_HKAHFHHICEN = 0x28u;
    static constexpr ::std::size_t kField_m_LevelIndex_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_ENIIFGJIIBF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171EE250u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0x171EE120u;
    static constexpr int kSlot_JKOKFFCBJLJ = 4;
    static constexpr ::std::uintptr_t kRva_get_LevelIndex = 0x171EE160u;
    static constexpr int kSlot_get_LevelIndex = 5;
    static constexpr ::std::uintptr_t kRva_IJJMIMJMNBN = 0x171EE170u;
    static constexpr int kSlot_IJJMIMJMNBN = 6;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x171EE350u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0x171EE520u;
    static constexpr int kSlot_CHAHBFGGIDL = 8;
    static constexpr ::std::uintptr_t kRva_AFKAFAPJLBB = 0x171EE560u;
    static constexpr int kSlot_AFKAFAPJLBB = 9;
    static constexpr ::std::uintptr_t kRva_HDEJDHKBCPN = 0x171EE5D0u;
    static constexpr int kSlot_HDEJDHKBCPN = 10;
    static constexpr ::std::uintptr_t kRva_LPCKIOGKPNI = 0x171EE3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIBMOMPEOLA_TypeDefinitionIndex = 66524u;
#pragma pack(push, 1)
class FIBMOMPEOLA : public ::Il2CppObject {
public:
    ::MGKEJEAJGGK* HJOADEMMCLN; // 0x10
    ::ENMOCEFKBFI* CGHHNAEKHIO; // 0x18
    ::Il2CppObject* FBJPIMMIOIL; // 0x20
    ::System::UInt32 HKAHFHHICEN; // 0x28
    ::System::UInt32 m_LevelIndex_k_u_BackingField; // 0x2C
    ::RPG::GameCore::ExpeditionBattleFlowStateType ENIIFGJIIBF; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::System::UInt32, ::System::UInt32, ::MGKEJEAJGGK*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171EE250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ExpeditionBattleFlowStateType a1, ::System::UInt32 a2, ::System::UInt32 a3, ::MGKEJEAJGGK* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIBMOMPEOLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::System::UInt32, ::System::UInt32, ::MGKEJEAJGGK*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIBMOMPEOLA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::GameCore::ExpeditionBattleFlowStateType (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0x171EE120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::GameCore::ExpeditionBattleFlowStateType JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIBMOMPEOLA_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ExpeditionBattleFlowStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIBMOMPEOLA_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ExpeditionBattleFlowStateType CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ExpeditionBattleFlowStateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_LevelIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelIndex { static constexpr ::std::uintptr_t rva = 0x171EE160u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_LevelIndex"; using Fn = Fn_get_LevelIndex; };
    ::System::UInt32 get_LevelIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIBMOMPEOLA_GET_LEVELINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIBMOMPEOLA_GET_LEVELINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LevelIndex() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IJJMIMJMNBN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IJJMIMJMNBN { static constexpr ::std::uintptr_t rva = 0x171EE170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IJJMIMJMNBN"; using Fn = Fn_IJJMIMJMNBN; };
    ::System::Boolean IJJMIMJMNBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIBMOMPEOLA_IJJMIMJMNBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIBMOMPEOLA_IJJMIMJMNBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IJJMIMJMNBN() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x171EE350u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIBMOMPEOLA_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIBMOMPEOLA_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0x171EE520u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIBMOMPEOLA_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIBMOMPEOLA_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AFKAFAPJLBB = ::System::Boolean (*)(void*, ::System::UInt32*, ::RPG::GameCore::BaseExpeditionBattleAction**, const ::MethodInfo*);
    struct Hook_AFKAFAPJLBB { static constexpr ::std::uintptr_t rva = 0x171EE560u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AFKAFAPJLBB"; using Fn = Fn_AFKAFAPJLBB; };
    ::System::Boolean AFKAFAPJLBB(::System::UInt32* a1, ::RPG::GameCore::BaseExpeditionBattleAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIBMOMPEOLA_AFKAFAPJLBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, ::RPG::GameCore::BaseExpeditionBattleAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIBMOMPEOLA_AFKAFAPJLBB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AFKAFAPJLBB(::System::UInt32* a1, ::RPG::GameCore::BaseExpeditionBattleAction** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_HDEJDHKBCPN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HDEJDHKBCPN { static constexpr ::std::uintptr_t rva = 0x171EE5D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HDEJDHKBCPN"; using Fn = Fn_HDEJDHKBCPN; };
    ::System::Void HDEJDHKBCPN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIBMOMPEOLA_HDEJDHKBCPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIBMOMPEOLA_HDEJDHKBCPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HDEJDHKBCPN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_LPCKIOGKPNI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPCKIOGKPNI { static constexpr ::std::uintptr_t rva = 0x171EE3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPCKIOGKPNI"; using Fn = Fn_LPCKIOGKPNI; };
    ::System::Void LPCKIOGKPNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIBMOMPEOLA_LPCKIOGKPNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIBMOMPEOLA_LPCKIOGKPNI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIBMOMPEOLA) == 0x38, "FIBMOMPEOLA size mismatch");
static_assert(offsetof(FIBMOMPEOLA, HJOADEMMCLN) == 0x10, "FIBMOMPEOLA.HJOADEMMCLN offset mismatch");
static_assert(offsetof(FIBMOMPEOLA, CGHHNAEKHIO) == 0x18, "FIBMOMPEOLA.CGHHNAEKHIO offset mismatch");
static_assert(offsetof(FIBMOMPEOLA, FBJPIMMIOIL) == 0x20, "FIBMOMPEOLA.FBJPIMMIOIL offset mismatch");
static_assert(offsetof(FIBMOMPEOLA, HKAHFHHICEN) == 0x28, "FIBMOMPEOLA.HKAHFHHICEN offset mismatch");
static_assert(offsetof(FIBMOMPEOLA, m_LevelIndex_k_u_BackingField) == 0x2C, "FIBMOMPEOLA.m_LevelIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(FIBMOMPEOLA, ENIIFGJIIBF) == 0x30, "FIBMOMPEOLA.ENIIFGJIIBF offset mismatch");
UNITYSDK_DIAG_POP
