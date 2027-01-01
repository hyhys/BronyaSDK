#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKFJBCEJGMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F0C9E0)
#define EKFJBCEJGMJ_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0x16F0C760)
#define EKFJBCEJGMJ_GET_LEVELINDEX_OFFSET UNITYSDK_OFFSET(0x16F0C7B0)
#define EKFJBCEJGMJ_IJJMIMJMNBN_OFFSET UNITYSDK_OFFSET(0x16F0C7C0)
#define EKFJBCEJGMJ_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x16F0CB00)
#define EKFJBCEJGMJ_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0x16F0D340)
#define EKFJBCEJGMJ_AFKAFAPJLBB_OFFSET UNITYSDK_OFFSET(0x16F0D380)
#define EKFJBCEJGMJ_PGJKBACLIFO_OFFSET UNITYSDK_OFFSET(0x16F0D3E0)
#define EKFJBCEJGMJ_HDEJDHKBCPN_OFFSET UNITYSDK_OFFSET(0x16F0D650)
#define EKFJBCEJGMJ_HBPEOAHNLML_OFFSET UNITYSDK_OFFSET(0x16F0D2A0)
#define EKFJBCEJGMJ_NODGHAGPOLF_OFFSET UNITYSDK_OFFSET(0x16F0D8E0)
#define EKFJBCEJGMJ_KKFLLGJNEGJ_OFFSET UNITYSDK_OFFSET(0x16F0D980)
#define EKFJBCEJGMJ_AFDHGANENPH_OFFSET UNITYSDK_OFFSET(0x16F0D720)
#define EKFJBCEJGMJ_KAIEIIPIABO_OFFSET UNITYSDK_OFFSET(0x16F0CB60)

namespace offsets {
struct EKFJBCEJGMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66525u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJEBMFEGCHN = 0x10u;
    static constexpr ::std::size_t kField_BMPNHAJFKMH = 0x18u;
    static constexpr ::std::size_t kField_FBJPIMMIOIL = 0x20u;
    static constexpr ::std::size_t kField_AOKHDNPGLBH = 0x28u;
    static constexpr ::std::size_t kField_MDEJNNFFOEH = 0x30u;
    static constexpr ::std::size_t kField_LGCCKKDEONM = 0x34u;
    static constexpr ::std::size_t kField_HKAHFHHICEN = 0x38u;
    static constexpr ::std::size_t kField_m_LevelIndex_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F0C9E0u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0x16F0C760u;
    static constexpr int kSlot_JKOKFFCBJLJ = 4;
    static constexpr ::std::uintptr_t kRva_get_LevelIndex = 0x16F0C7B0u;
    static constexpr int kSlot_get_LevelIndex = 5;
    static constexpr ::std::uintptr_t kRva_IJJMIMJMNBN = 0x16F0C7C0u;
    static constexpr int kSlot_IJJMIMJMNBN = 6;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x16F0CB00u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0x16F0D340u;
    static constexpr int kSlot_CHAHBFGGIDL = 8;
    static constexpr ::std::uintptr_t kRva_AFKAFAPJLBB = 0x16F0D380u;
    static constexpr int kSlot_AFKAFAPJLBB = 9;
    static constexpr ::std::uintptr_t kRva_PGJKBACLIFO = 0x16F0D3E0u;
    static constexpr ::std::uintptr_t kRva_HDEJDHKBCPN = 0x16F0D650u;
    static constexpr int kSlot_HDEJDHKBCPN = 10;
    static constexpr ::std::uintptr_t kRva_HBPEOAHNLML = 0x16F0D2A0u;
    static constexpr ::std::uintptr_t kRva_NODGHAGPOLF = 0x16F0D8E0u;
    static constexpr ::std::uintptr_t kRva_KKFLLGJNEGJ = 0x16F0D980u;
    static constexpr ::std::uintptr_t kRva_AFDHGANENPH = 0x16F0D720u;
    static constexpr ::std::uintptr_t kRva_KAIEIIPIABO = 0x16F0CB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKFJBCEJGMJ_TypeDefinitionIndex = 66525u;
#pragma pack(push, 1)
class EKFJBCEJGMJ : public ::Il2CppObject {
public:
    ::IPGCLEABHPG* DJEBMFEGCHN; // 0x10
    ::Il2CppList<::System::UInt32>* BMPNHAJFKMH; // 0x18
    ::Il2CppObject* FBJPIMMIOIL; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::PPDGBIFKBAC*>* AOKHDNPGLBH; // 0x28
    ::System::Int32 MDEJNNFFOEH; // 0x30
    ::System::Boolean LGCCKKDEONM; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::UInt32 HKAHFHHICEN; // 0x38
    ::System::UInt32 m_LevelIndex_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::IPGCLEABHPG*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F0C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::IPGCLEABHPG* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFJBCEJGMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::IPGCLEABHPG*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFJBCEJGMJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::GameCore::ExpeditionBattleFlowStateType (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0x16F0C760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::GameCore::ExpeditionBattleFlowStateType JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFJBCEJGMJ_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ExpeditionBattleFlowStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFJBCEJGMJ_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ExpeditionBattleFlowStateType CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ExpeditionBattleFlowStateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_LevelIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelIndex { static constexpr ::std::uintptr_t rva = 0x16F0C7B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_LevelIndex"; using Fn = Fn_get_LevelIndex; };
    ::System::UInt32 get_LevelIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFJBCEJGMJ_GET_LEVELINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFJBCEJGMJ_GET_LEVELINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LevelIndex() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IJJMIMJMNBN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IJJMIMJMNBN { static constexpr ::std::uintptr_t rva = 0x16F0C7C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IJJMIMJMNBN"; using Fn = Fn_IJJMIMJMNBN; };
    ::System::Boolean IJJMIMJMNBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFJBCEJGMJ_IJJMIMJMNBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFJBCEJGMJ_IJJMIMJMNBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IJJMIMJMNBN() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x16F0CB00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFJBCEJGMJ_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFJBCEJGMJ_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0x16F0D340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFJBCEJGMJ_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFJBCEJGMJ_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AFKAFAPJLBB = ::System::Boolean (*)(void*, ::System::UInt32*, ::RPG::GameCore::BaseExpeditionBattleAction**, const ::MethodInfo*);
    struct Hook_AFKAFAPJLBB { static constexpr ::std::uintptr_t rva = 0x16F0D380u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AFKAFAPJLBB"; using Fn = Fn_AFKAFAPJLBB; };
    ::System::Boolean AFKAFAPJLBB(::System::UInt32* a1, ::RPG::GameCore::BaseExpeditionBattleAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFJBCEJGMJ_AFKAFAPJLBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, ::RPG::GameCore::BaseExpeditionBattleAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFJBCEJGMJ_AFKAFAPJLBB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AFKAFAPJLBB(::System::UInt32* a1, ::RPG::GameCore::BaseExpeditionBattleAction** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_PGJKBACLIFO = ::System::Int32 (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleActionDispatch*>**, const ::MethodInfo*);
    struct Hook_PGJKBACLIFO { static constexpr ::std::uintptr_t rva = 0x16F0D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGJKBACLIFO"; using Fn = Fn_PGJKBACLIFO; };
    ::System::Int32 PGJKBACLIFO(::Il2CppList<::RPG::Client::ExpeditionBattleActionDispatch*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFJBCEJGMJ_PGJKBACLIFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleActionDispatch*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFJBCEJGMJ_PGJKBACLIFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDEJDHKBCPN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HDEJDHKBCPN { static constexpr ::std::uintptr_t rva = 0x16F0D650u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HDEJDHKBCPN"; using Fn = Fn_HDEJDHKBCPN; };
    ::System::Void HDEJDHKBCPN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFJBCEJGMJ_HDEJDHKBCPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFJBCEJGMJ_HDEJDHKBCPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HDEJDHKBCPN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_HBPEOAHNLML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HBPEOAHNLML { static constexpr ::std::uintptr_t rva = 0x16F0D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBPEOAHNLML"; using Fn = Fn_HBPEOAHNLML; };
    ::System::Void HBPEOAHNLML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFJBCEJGMJ_HBPEOAHNLML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFJBCEJGMJ_HBPEOAHNLML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NODGHAGPOLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NODGHAGPOLF { static constexpr ::std::uintptr_t rva = 0x16F0D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NODGHAGPOLF"; using Fn = Fn_NODGHAGPOLF; };
    ::System::Void NODGHAGPOLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFJBCEJGMJ_NODGHAGPOLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFJBCEJGMJ_NODGHAGPOLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKFLLGJNEGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKFLLGJNEGJ { static constexpr ::std::uintptr_t rva = 0x16F0D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKFLLGJNEGJ"; using Fn = Fn_KKFLLGJNEGJ; };
    ::System::Void KKFLLGJNEGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFJBCEJGMJ_KKFLLGJNEGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFJBCEJGMJ_KKFLLGJNEGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFDHGANENPH = ::System::Boolean (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, const ::MethodInfo*);
    struct Hook_AFDHGANENPH { static constexpr ::std::uintptr_t rva = 0x16F0D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFDHGANENPH"; using Fn = Fn_AFDHGANENPH; };
    ::System::Boolean AFDHGANENPH(::RPG::GameCore::ExpeditionBattleFlowStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFJBCEJGMJ_AFDHGANENPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFJBCEJGMJ_AFDHGANENPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAIEIIPIABO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAIEIIPIABO { static constexpr ::std::uintptr_t rva = 0x16F0CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAIEIIPIABO"; using Fn = Fn_KAIEIIPIABO; };
    ::System::Void KAIEIIPIABO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKFJBCEJGMJ_KAIEIIPIABO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKFJBCEJGMJ_KAIEIIPIABO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKFJBCEJGMJ) == 0x40, "EKFJBCEJGMJ size mismatch");
static_assert(offsetof(EKFJBCEJGMJ, DJEBMFEGCHN) == 0x10, "EKFJBCEJGMJ.DJEBMFEGCHN offset mismatch");
static_assert(offsetof(EKFJBCEJGMJ, BMPNHAJFKMH) == 0x18, "EKFJBCEJGMJ.BMPNHAJFKMH offset mismatch");
static_assert(offsetof(EKFJBCEJGMJ, FBJPIMMIOIL) == 0x20, "EKFJBCEJGMJ.FBJPIMMIOIL offset mismatch");
static_assert(offsetof(EKFJBCEJGMJ, AOKHDNPGLBH) == 0x28, "EKFJBCEJGMJ.AOKHDNPGLBH offset mismatch");
static_assert(offsetof(EKFJBCEJGMJ, MDEJNNFFOEH) == 0x30, "EKFJBCEJGMJ.MDEJNNFFOEH offset mismatch");
static_assert(offsetof(EKFJBCEJGMJ, LGCCKKDEONM) == 0x34, "EKFJBCEJGMJ.LGCCKKDEONM offset mismatch");
static_assert(offsetof(EKFJBCEJGMJ, HKAHFHHICEN) == 0x38, "EKFJBCEJGMJ.HKAHFHHICEN offset mismatch");
static_assert(offsetof(EKFJBCEJGMJ, m_LevelIndex_k_u_BackingField) == 0x3C, "EKFJBCEJGMJ.m_LevelIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
