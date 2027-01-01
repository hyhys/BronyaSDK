#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHBHHBIDBIB_CTOR_OFFSET UNITYSDK_OFFSET(0xC23A520)
#define BHBHHBIDBIB_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC23A720)
#define BHBHHBIDBIB_ONTRIGGERIN_OFFSET UNITYSDK_OFFSET(0xC23A7C0)
#define BHBHHBIDBIB_ONTRIGGEROUT_OFFSET UNITYSDK_OFFSET(0xC23A910)
#define BHBHHBIDBIB_LOGERROR_OFFSET UNITYSDK_OFFSET(0xC23A9F0)
#define BHBHHBIDBIB_GETENTITYBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC23AA50)
#define BHBHHBIDBIB_CREATETRIGGER_OFFSET UNITYSDK_OFFSET(0xC23AAB0)
#define BHBHHBIDBIB_OKGOAIDACDL_OFFSET UNITYSDK_OFFSET(0xC23AFC0)
#define BHBHHBIDBIB_JMJBHNEKGHI_OFFSET UNITYSDK_OFFSET(0xC23B190)

namespace offsets {
struct BHBHHBIDBIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80725u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x40u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC23A520u;
    static constexpr ::std::uintptr_t kRva_m_TearDown = 0xC23A720u;
    static constexpr int kSlot_m_TearDown = 7;
    static constexpr ::std::uintptr_t kRva_m_OnTriggerIn = 0xC23A7C0u;
    static constexpr int kSlot_m_OnTriggerIn = 9;
    static constexpr ::std::uintptr_t kRva_m_OnTriggerOut = 0xC23A910u;
    static constexpr int kSlot_m_OnTriggerOut = 10;
    static constexpr ::std::uintptr_t kRva_m_LogError = 0xC23A9F0u;
    static constexpr int kSlot_m_LogError = 11;
    static constexpr ::std::uintptr_t kRva_m_GetEntityByRuntimeID = 0xC23AA50u;
    static constexpr int kSlot_m_GetEntityByRuntimeID = 12;
    static constexpr ::std::uintptr_t kRva_m_CreateTrigger = 0xC23AAB0u;
    static constexpr int kSlot_m_CreateTrigger = 8;
    static constexpr ::std::uintptr_t kRva_OKGOAIDACDL = 0xC23AFC0u;
    static constexpr ::std::uintptr_t kRva_JMJBHNEKGHI = 0xC23B190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHBHHBIDBIB_TypeDefinitionIndex = 80725u;
#pragma pack(push, 1)
class BHBHHBIDBIB : public ::Il2CppObject {
public:
    using u_u_c = ::BHBHHBIDBIB__u_u_c;
    ::std::uint8_t _pad_0x10[0x30];
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x40
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC23A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBHHBIDBIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBHHBIDBIB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TearDown { static constexpr ::std::uintptr_t rva = 0xC23A720u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_TearDown"; using Fn = Fn_m_TearDown; };
    ::System::Void m_TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBHHBIDBIB_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBHHBIDBIB_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_OnTriggerIn = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_m_OnTriggerIn { static constexpr ::std::uintptr_t rva = 0xC23A7C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnTriggerIn"; using Fn = Fn_m_OnTriggerIn; };
    ::System::Void m_OnTriggerIn(::HIOEAKHGILF* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBHHBIDBIB_ONTRIGGERIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBHHBIDBIB_ONTRIGGERIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTriggerIn(::HIOEAKHGILF* a1, ::UnityEngine::Collider* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_m_OnTriggerOut = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_OnTriggerOut { static constexpr ::std::uintptr_t rva = 0xC23A910u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnTriggerOut"; using Fn = Fn_m_OnTriggerOut; };
    ::System::Void m_OnTriggerOut(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBHHBIDBIB_ONTRIGGEROUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBHHBIDBIB_ONTRIGGEROUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTriggerOut(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_m_LogError = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_LogError { static constexpr ::std::uintptr_t rva = 0xC23A9F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_LogError"; using Fn = Fn_m_LogError; };
    ::System::Void m_LogError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBHHBIDBIB_LOGERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBHHBIDBIB_LOGERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_LogError(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_m_GetEntityByRuntimeID = ::HIOEAKHGILF* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetEntityByRuntimeID { static constexpr ::std::uintptr_t rva = 0xC23AA50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_GetEntityByRuntimeID"; using Fn = Fn_m_GetEntityByRuntimeID; };
    ::HIOEAKHGILF* m_GetEntityByRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBHHBIDBIB_GETENTITYBYRUNTIMEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBHHBIDBIB_GETENTITYBYRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HIOEAKHGILF* CallVirtual_m_GetEntityByRuntimeID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HIOEAKHGILF*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_CreateTrigger = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_CreateTrigger { static constexpr ::std::uintptr_t rva = 0xC23AAB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CreateTrigger"; using Fn = Fn_m_CreateTrigger; };
    ::System::Void m_CreateTrigger(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBHHBIDBIB_CREATETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBHHBIDBIB_CREATETRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CreateTrigger(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OKGOAIDACDL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OKGOAIDACDL { static constexpr ::std::uintptr_t rva = 0xC23AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKGOAIDACDL"; using Fn = Fn_OKGOAIDACDL; };
    ::Il2CppObject* OKGOAIDACDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBHHBIDBIB_OKGOAIDACDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBHHBIDBIB_OKGOAIDACDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JMJBHNEKGHI = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_JMJBHNEKGHI { static constexpr ::std::uintptr_t rva = 0xC23B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMJBHNEKGHI"; using Fn = Fn_JMJBHNEKGHI; };
    ::System::Boolean JMJBHNEKGHI(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHBHHBIDBIB_JMJBHNEKGHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHBHHBIDBIB_JMJBHNEKGHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHBHHBIDBIB) == 0x50, "BHBHHBIDBIB size mismatch");
static_assert(offsetof(BHBHHBIDBIB, PDENFEFCAGN) == 0x40, "BHBHHBIDBIB.PDENFEFCAGN offset mismatch");
static_assert(offsetof(BHBHHBIDBIB, FKINCGODJEP) == 0x48, "BHBHHBIDBIB.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
