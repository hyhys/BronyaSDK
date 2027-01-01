#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INMKBDFGBIE_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB10F0)
#define INMKBDFGBIE_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xBEB12F0)
#define INMKBDFGBIE_CREATETRIGGER_OFFSET UNITYSDK_OFFSET(0xBEB13A0)
#define INMKBDFGBIE_REMOVETRIGGER_OFFSET UNITYSDK_OFFSET(0xBEB18A0)

namespace offsets {
struct INMKBDFGBIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80648u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEB10F0u;
    static constexpr ::std::uintptr_t kRva_m_TearDown = 0xBEB12F0u;
    static constexpr int kSlot_m_TearDown = 8;
    static constexpr ::std::uintptr_t kRva_m_CreateTrigger = 0xBEB13A0u;
    static constexpr int kSlot_m_CreateTrigger = 10;
    static constexpr ::std::uintptr_t kRva_m_RemoveTrigger = 0xBEB18A0u;
    static constexpr int kSlot_m_RemoveTrigger = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INMKBDFGBIE_TypeDefinitionIndex = 80648u;
#pragma pack(push, 1)
class INMKBDFGBIE : public ::Il2CppObject {
public:
    using u_u_c = ::INMKBDFGBIE__u_u_c;
    ::std::uint8_t _pad_0x10[0x30];
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEB10F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INMKBDFGBIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INMKBDFGBIE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TearDown { static constexpr ::std::uintptr_t rva = 0xBEB12F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_TearDown"; using Fn = Fn_m_TearDown; };
    ::System::Void m_TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INMKBDFGBIE_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INMKBDFGBIE_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_CreateTrigger = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_CreateTrigger { static constexpr ::std::uintptr_t rva = 0xBEB13A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_CreateTrigger"; using Fn = Fn_m_CreateTrigger; };
    ::System::Void m_CreateTrigger(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INMKBDFGBIE_CREATETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INMKBDFGBIE_CREATETRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CreateTrigger(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_m_RemoveTrigger = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_RemoveTrigger { static constexpr ::std::uintptr_t rva = 0xBEB18A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_RemoveTrigger"; using Fn = Fn_m_RemoveTrigger; };
    ::System::Void m_RemoveTrigger(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INMKBDFGBIE_REMOVETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INMKBDFGBIE_REMOVETRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RemoveTrigger(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INMKBDFGBIE) == 0x48, "INMKBDFGBIE size mismatch");
static_assert(offsetof(INMKBDFGBIE, PDENFEFCAGN) == 0x40, "INMKBDFGBIE.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
