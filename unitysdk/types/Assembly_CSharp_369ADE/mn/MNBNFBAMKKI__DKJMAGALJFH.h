#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtModifierEvent.h"

#define MNBNFBAMKKI_DKJMAGALJFH_CTOR_OFFSET UNITYSDK_OFFSET(0xCA39D60)
#define MNBNFBAMKKI_DKJMAGALJFH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCA395A0)
#define MNBNFBAMKKI_DKJMAGALJFH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA395C0)
#define MNBNFBAMKKI_DKJMAGALJFH_MFCKCOPELOH_OFFSET UNITYSDK_OFFSET(0xCA39D90)
#define MNBNFBAMKKI_DKJMAGALJFH_FIIIDGBIHNB_OFFSET UNITYSDK_OFFSET(0xCA39DA0)
#define MNBNFBAMKKI_DKJMAGALJFH_GET_PREV_OFFSET UNITYSDK_OFFSET(0xCA39E00)
#define MNBNFBAMKKI_DKJMAGALJFH_SET_PREV_OFFSET UNITYSDK_OFFSET(0xCA39E10)
#define MNBNFBAMKKI_DKJMAGALJFH_GET_NEXT_OFFSET UNITYSDK_OFFSET(0xCA39E20)
#define MNBNFBAMKKI_DKJMAGALJFH_SET_NEXT_OFFSET UNITYSDK_OFFSET(0xCA39E30)
#define MNBNFBAMKKI_DKJMAGALJFH_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xCA39E40)
#define MNBNFBAMKKI_DKJMAGALJFH_OICONEEJHJK_OFFSET UNITYSDK_OFFSET(0xCA39E50)
#define MNBNFBAMKKI_DKJMAGALJFH_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xCA38C30)

namespace offsets {
struct MNBNFBAMKKI__DKJMAGALJFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56074u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKLLHEGOJLA = 0x10u;
    static constexpr ::std::size_t kField_PBNCOAFHEIJ = 0x18u;
    static constexpr ::std::size_t kField_m_Next_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_JKJPFJALGKO = 0x28u;
    static constexpr ::std::size_t kField_m_Prev_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_CANHNFEAIDC = 0x38u;
    static constexpr ::std::size_t kField_BGOLHKLOFIN = 0x3Cu;
    static constexpr ::std::size_t kField_BOCOKNFLKID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA39D60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCA395A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA395C0u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_MFCKCOPELOH = 0xCA39D90u;
    static constexpr ::std::uintptr_t kRva_FIIIDGBIHNB = 0xCA39DA0u;
    static constexpr ::std::uintptr_t kRva_get_Prev = 0xCA39E00u;
    static constexpr int kSlot_get_Prev = 6;
    static constexpr ::std::uintptr_t kRva_set_Prev = 0xCA39E10u;
    static constexpr int kSlot_set_Prev = 7;
    static constexpr ::std::uintptr_t kRva_get_Next = 0xCA39E20u;
    static constexpr int kSlot_get_Next = 8;
    static constexpr ::std::uintptr_t kRva_set_Next = 0xCA39E30u;
    static constexpr int kSlot_set_Next = 9;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xCA39E40u;
    static constexpr int kSlot_get_Priority = 5;
    static constexpr ::std::uintptr_t kRva_OICONEEJHJK = 0xCA39E50u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xCA38C30u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNBNFBAMKKI__DKJMAGALJFH_TypeDefinitionIndex = 56074u;
#pragma pack(push, 1)
class MNBNFBAMKKI__DKJMAGALJFH : public ::Il2CppObject {
public:
    ::MNBNFBAMKKI* NKLLHEGOJLA; // 0x10
    ::Il2CppList<::KFELGAIGHAP*>* PBNCOAFHEIJ; // 0x18
    ::BAJENICFMMH* m_Next_k_u_BackingField; // 0x20
    ::Il2CppObject* JKJPFJALGKO; // 0x28
    ::BAJENICFMMH* m_Prev_k_u_BackingField; // 0x30
    ::RPG::GameCore::RtModifierEvent CANHNFEAIDC; // 0x38
    ::System::Int32 BGOLHKLOFIN; // 0x3C
    ::System::Int32 BOCOKNFLKID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MNBNFBAMKKI*, ::RPG::GameCore::SequenceConfig*, ::RPG::GameCore::RtModifierEvent, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA39D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MNBNFBAMKKI* a1, ::RPG::GameCore::SequenceConfig* a2, ::RPG::GameCore::RtModifierEvent a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBNFBAMKKI_DKJMAGALJFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNBNFBAMKKI*, ::RPG::GameCore::SequenceConfig*, ::RPG::GameCore::RtModifierEvent, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBNFBAMKKI_DKJMAGALJFH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MNBNFBAMKKI*, ::Il2CppObject*, ::RPG::GameCore::RtModifierEvent, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCA395A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MNBNFBAMKKI* a1, ::Il2CppObject* a2, ::RPG::GameCore::RtModifierEvent a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBNFBAMKKI_DKJMAGALJFH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNBNFBAMKKI*, ::Il2CppObject*, ::RPG::GameCore::RtModifierEvent, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBNFBAMKKI_DKJMAGALJFH_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA395C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBNFBAMKKI_DKJMAGALJFH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBNFBAMKKI_DKJMAGALJFH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MFCKCOPELOH = ::MNBNFBAMKKI* (*)(void*, const ::MethodInfo*);
    struct Hook_MFCKCOPELOH { static constexpr ::std::uintptr_t rva = 0xCA39D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCKCOPELOH"; using Fn = Fn_MFCKCOPELOH; };
    ::MNBNFBAMKKI* MFCKCOPELOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBNFBAMKKI_DKJMAGALJFH_MFCKCOPELOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNBNFBAMKKI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBNFBAMKKI_DKJMAGALJFH_MFCKCOPELOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIIIDGBIHNB = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_FIIIDGBIHNB { static constexpr ::std::uintptr_t rva = 0xCA39DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIIIDGBIHNB"; using Fn = Fn_FIIIDGBIHNB; };
    ::RPG::GameCore::GameEntity* FIIIDGBIHNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBNFBAMKKI_DKJMAGALJFH_FIIIDGBIHNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBNFBAMKKI_DKJMAGALJFH_FIIIDGBIHNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Prev = ::BAJENICFMMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prev { static constexpr ::std::uintptr_t rva = 0xCA39E00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Prev"; using Fn = Fn_get_Prev; };
    ::BAJENICFMMH* get_Prev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBNFBAMKKI_DKJMAGALJFH_GET_PREV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAJENICFMMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBNFBAMKKI_DKJMAGALJFH_GET_PREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BAJENICFMMH* CallVirtual_get_Prev() {
        return ::unitysdk::invoke_virtual<::BAJENICFMMH*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Prev = ::System::Void (*)(void*, ::BAJENICFMMH*, const ::MethodInfo*);
    struct Hook_set_Prev { static constexpr ::std::uintptr_t rva = 0xCA39E10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Prev"; using Fn = Fn_set_Prev; };
    ::System::Void set_Prev(::BAJENICFMMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBNFBAMKKI_DKJMAGALJFH_SET_PREV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAJENICFMMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBNFBAMKKI_DKJMAGALJFH_SET_PREV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Prev(::BAJENICFMMH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Next = ::BAJENICFMMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Next { static constexpr ::std::uintptr_t rva = 0xCA39E20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Next"; using Fn = Fn_get_Next; };
    ::BAJENICFMMH* get_Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBNFBAMKKI_DKJMAGALJFH_GET_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAJENICFMMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBNFBAMKKI_DKJMAGALJFH_GET_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BAJENICFMMH* CallVirtual_get_Next() {
        return ::unitysdk::invoke_virtual<::BAJENICFMMH*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Next = ::System::Void (*)(void*, ::BAJENICFMMH*, const ::MethodInfo*);
    struct Hook_set_Next { static constexpr ::std::uintptr_t rva = 0xCA39E30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_Next"; using Fn = Fn_set_Next; };
    ::System::Void set_Next(::BAJENICFMMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBNFBAMKKI_DKJMAGALJFH_SET_NEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAJENICFMMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBNFBAMKKI_DKJMAGALJFH_SET_NEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Next(::BAJENICFMMH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xCA39E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBNFBAMKKI_DKJMAGALJFH_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBNFBAMKKI_DKJMAGALJFH_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OICONEEJHJK = ::KFELGAIGHAP* (*)(void*, const ::MethodInfo*);
    struct Hook_OICONEEJHJK { static constexpr ::std::uintptr_t rva = 0xCA39E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICONEEJHJK"; using Fn = Fn_OICONEEJHJK; };
    ::KFELGAIGHAP* OICONEEJHJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBNFBAMKKI_DKJMAGALJFH_OICONEEJHJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBNFBAMKKI_DKJMAGALJFH_OICONEEJHJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::JMLPEFKGCAH*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xCA38C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::JMLPEFKGCAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBNFBAMKKI_DKJMAGALJFH_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMLPEFKGCAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBNFBAMKKI_DKJMAGALJFH_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM(::JMLPEFKGCAH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNBNFBAMKKI__DKJMAGALJFH) == 0x48, "MNBNFBAMKKI__DKJMAGALJFH size mismatch");
static_assert(offsetof(MNBNFBAMKKI__DKJMAGALJFH, NKLLHEGOJLA) == 0x10, "MNBNFBAMKKI__DKJMAGALJFH.NKLLHEGOJLA offset mismatch");
static_assert(offsetof(MNBNFBAMKKI__DKJMAGALJFH, PBNCOAFHEIJ) == 0x18, "MNBNFBAMKKI__DKJMAGALJFH.PBNCOAFHEIJ offset mismatch");
static_assert(offsetof(MNBNFBAMKKI__DKJMAGALJFH, m_Next_k_u_BackingField) == 0x20, "MNBNFBAMKKI__DKJMAGALJFH.m_Next_k_u_BackingField offset mismatch");
static_assert(offsetof(MNBNFBAMKKI__DKJMAGALJFH, JKJPFJALGKO) == 0x28, "MNBNFBAMKKI__DKJMAGALJFH.JKJPFJALGKO offset mismatch");
static_assert(offsetof(MNBNFBAMKKI__DKJMAGALJFH, m_Prev_k_u_BackingField) == 0x30, "MNBNFBAMKKI__DKJMAGALJFH.m_Prev_k_u_BackingField offset mismatch");
static_assert(offsetof(MNBNFBAMKKI__DKJMAGALJFH, CANHNFEAIDC) == 0x38, "MNBNFBAMKKI__DKJMAGALJFH.CANHNFEAIDC offset mismatch");
static_assert(offsetof(MNBNFBAMKKI__DKJMAGALJFH, BGOLHKLOFIN) == 0x3C, "MNBNFBAMKKI__DKJMAGALJFH.BGOLHKLOFIN offset mismatch");
static_assert(offsetof(MNBNFBAMKKI__DKJMAGALJFH, BOCOKNFLKID) == 0x40, "MNBNFBAMKKI__DKJMAGALJFH.BOCOKNFLKID offset mismatch");
UNITYSDK_DIAG_POP
