#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDMHMBOLNGI_CTOR_OFFSET UNITYSDK_OFFSET(0x15D144D0)
#define EDMHMBOLNGI_DHIBLDAMMJO_OFFSET UNITYSDK_OFFSET(0x15D14580)
#define EDMHMBOLNGI_HGHFKLCGJLP_OFFSET UNITYSDK_OFFSET(0x15D146B0)
#define EDMHMBOLNGI_DLFDEMDCBAH_OFFSET UNITYSDK_OFFSET(0x15D14720)
#define EDMHMBOLNGI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15D147E0)
#define EDMHMBOLNGI_IIOIMDJJEDG_OFFSET UNITYSDK_OFFSET(0x15D14830)

namespace offsets {
struct EDMHMBOLNGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79029u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOAPMDFLPL = 0x10u;
    static constexpr ::std::size_t kField_AFLGDFPEMNP = 0x18u;
    static constexpr ::std::size_t kField_MECBOFNKBPI = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D144D0u;
    static constexpr ::std::uintptr_t kRva_DHIBLDAMMJO = 0x15D14580u;
    static constexpr ::std::uintptr_t kRva_HGHFKLCGJLP = 0x15D146B0u;
    static constexpr ::std::uintptr_t kRva_DLFDEMDCBAH = 0x15D14720u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x15D147E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_IIOIMDJJEDG = 0x15D14830u;
    static constexpr int kSlot_IIOIMDJJEDG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDMHMBOLNGI_TypeDefinitionIndex = 79029u;
#pragma pack(push, 1)
class EDMHMBOLNGI : public ::Il2CppObject {
public:
    ::System::Action* LIOAPMDFLPL; // 0x10
    ::System::Boolean AFLGDFPEMNP; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 MECBOFNKBPI; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D144D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveCLTriggerRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMHMBOLNGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMHMBOLNGI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHIBLDAMMJO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DHIBLDAMMJO { static constexpr ::std::uintptr_t rva = 0x15D14580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHIBLDAMMJO"; using Fn = Fn_DHIBLDAMMJO; };
    ::System::Void DHIBLDAMMJO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMHMBOLNGI_DHIBLDAMMJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMHMBOLNGI_DHIBLDAMMJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGHFKLCGJLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGHFKLCGJLP { static constexpr ::std::uintptr_t rva = 0x15D146B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGHFKLCGJLP"; using Fn = Fn_HGHFKLCGJLP; };
    ::System::Void HGHFKLCGJLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMHMBOLNGI_HGHFKLCGJLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMHMBOLNGI_HGHFKLCGJLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLFDEMDCBAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLFDEMDCBAH { static constexpr ::std::uintptr_t rva = 0x15D14720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFDEMDCBAH"; using Fn = Fn_DLFDEMDCBAH; };
    ::System::Void DLFDEMDCBAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMHMBOLNGI_DLFDEMDCBAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMHMBOLNGI_DLFDEMDCBAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x15D147E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMHMBOLNGI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMHMBOLNGI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IIOIMDJJEDG = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_IIOIMDJJEDG { static constexpr ::std::uintptr_t rva = 0x15D14830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IIOIMDJJEDG"; using Fn = Fn_IIOIMDJJEDG; };
    ::System::Void IIOIMDJJEDG(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMHMBOLNGI_IIOIMDJJEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMHMBOLNGI_IIOIMDJJEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IIOIMDJJEDG(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDMHMBOLNGI) == 0x20, "EDMHMBOLNGI size mismatch");
static_assert(offsetof(EDMHMBOLNGI, LIOAPMDFLPL) == 0x10, "EDMHMBOLNGI.LIOAPMDFLPL offset mismatch");
static_assert(offsetof(EDMHMBOLNGI, AFLGDFPEMNP) == 0x18, "EDMHMBOLNGI.AFLGDFPEMNP offset mismatch");
static_assert(offsetof(EDMHMBOLNGI, MECBOFNKBPI) == 0x1C, "EDMHMBOLNGI.MECBOFNKBPI offset mismatch");
UNITYSDK_DIAG_POP
