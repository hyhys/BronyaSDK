#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKPICOMMMDH_CTOR_OFFSET UNITYSDK_OFFSET(0x16F23C20)
#define EKPICOMMMDH_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x16F23E40)
#define EKPICOMMMDH_CREATETRIGGER_OFFSET UNITYSDK_OFFSET(0x16F23F00)
#define EKPICOMMMDH_GETENTITYBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x16F24160)
#define EKPICOMMMDH_ONTRIGGEROUT_OFFSET UNITYSDK_OFFSET(0x16F242A0)

namespace offsets {
struct EKPICOMMMDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80383u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x40u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F23C20u;
    static constexpr ::std::uintptr_t kRva_m_TearDown = 0x16F23E40u;
    static constexpr int kSlot_m_TearDown = 7;
    static constexpr ::std::uintptr_t kRva_m_CreateTrigger = 0x16F23F00u;
    static constexpr int kSlot_m_CreateTrigger = 8;
    static constexpr ::std::uintptr_t kRva_m_GetEntityByRuntimeID = 0x16F24160u;
    static constexpr int kSlot_m_GetEntityByRuntimeID = 12;
    static constexpr ::std::uintptr_t kRva_m_OnTriggerOut = 0x16F242A0u;
    static constexpr int kSlot_m_OnTriggerOut = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKPICOMMMDH_TypeDefinitionIndex = 80383u;
#pragma pack(push, 1)
class EKPICOMMMDH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::EKPICOMMMDH__u_u_c_u_DisplayClass2_0;
    ::std::uint8_t _pad_0x10[0x30];
    ::BABNOKHOBCF* FKINCGODJEP; // 0x40
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F23C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPICOMMMDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPICOMMMDH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TearDown { static constexpr ::std::uintptr_t rva = 0x16F23E40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_TearDown"; using Fn = Fn_m_TearDown; };
    ::System::Void m_TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPICOMMMDH_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPICOMMMDH_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_CreateTrigger = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_CreateTrigger { static constexpr ::std::uintptr_t rva = 0x16F23F00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CreateTrigger"; using Fn = Fn_m_CreateTrigger; };
    ::System::Void m_CreateTrigger(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPICOMMMDH_CREATETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPICOMMMDH_CREATETRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CreateTrigger(::INMMPMDELKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_GetEntityByRuntimeID = ::INMMPMDELKE* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetEntityByRuntimeID { static constexpr ::std::uintptr_t rva = 0x16F24160u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_GetEntityByRuntimeID"; using Fn = Fn_m_GetEntityByRuntimeID; };
    ::INMMPMDELKE* m_GetEntityByRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPICOMMMDH_GETENTITYBYRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INMMPMDELKE* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPICOMMMDH_GETENTITYBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::INMMPMDELKE* CallVirtual_m_GetEntityByRuntimeID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::INMMPMDELKE*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_OnTriggerOut = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_OnTriggerOut { static constexpr ::std::uintptr_t rva = 0x16F242A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnTriggerOut"; using Fn = Fn_m_OnTriggerOut; };
    ::System::Void m_OnTriggerOut(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKPICOMMMDH_ONTRIGGEROUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKPICOMMMDH_ONTRIGGEROUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTriggerOut(::INMMPMDELKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKPICOMMMDH) == 0x50, "EKPICOMMMDH size mismatch");
static_assert(offsetof(EKPICOMMMDH, FKINCGODJEP) == 0x40, "EKPICOMMMDH.FKINCGODJEP offset mismatch");
static_assert(offsetof(EKPICOMMMDH, PDENFEFCAGN) == 0x48, "EKPICOMMMDH.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
