#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHJOPGMOGGI_CTOR_OFFSET UNITYSDK_OFFSET(0xC0C01D0)
#define JHJOPGMOGGI_GPONBBOCPIM_OFFSET UNITYSDK_OFFSET(0xC0C0280)
#define JHJOPGMOGGI_JEBDAFCDCIO_OFFSET UNITYSDK_OFFSET(0xC0C0330)
#define JHJOPGMOGGI_DLFDEMDCBAH_OFFSET UNITYSDK_OFFSET(0xC0C0390)
#define JHJOPGMOGGI_IIOIMDJJEDG_OFFSET UNITYSDK_OFFSET(0xC0C0450)
#define JHJOPGMOGGI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC0C04A0)

namespace offsets {
struct JHJOPGMOGGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79028u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOAPMDFLPL = 0x10u;
    static constexpr ::std::size_t kField_AHANBIGIBJB = 0x18u;
    static constexpr ::std::size_t kField_AFLGDFPEMNP = 0x1Cu;
    static constexpr ::std::size_t kField_OJKLOIOAMKD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0C01D0u;
    static constexpr ::std::uintptr_t kRva_GPONBBOCPIM = 0xC0C0280u;
    static constexpr ::std::uintptr_t kRva_JEBDAFCDCIO = 0xC0C0330u;
    static constexpr ::std::uintptr_t kRva_DLFDEMDCBAH = 0xC0C0390u;
    static constexpr ::std::uintptr_t kRva_IIOIMDJJEDG = 0xC0C0450u;
    static constexpr int kSlot_IIOIMDJJEDG = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC0C04A0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHJOPGMOGGI_TypeDefinitionIndex = 79028u;
#pragma pack(push, 1)
class JHJOPGMOGGI : public ::Il2CppObject {
public:
    ::System::Action* LIOAPMDFLPL; // 0x10
    ::System::UInt32 AHANBIGIBJB; // 0x18
    ::System::Boolean AFLGDFPEMNP; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 OJKLOIOAMKD; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0C01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveCLTriggerRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJOPGMOGGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJOPGMOGGI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPONBBOCPIM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GPONBBOCPIM { static constexpr ::std::uintptr_t rva = 0xC0C0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPONBBOCPIM"; using Fn = Fn_GPONBBOCPIM; };
    ::System::Void GPONBBOCPIM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJOPGMOGGI_GPONBBOCPIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJOPGMOGGI_GPONBBOCPIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEBDAFCDCIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEBDAFCDCIO { static constexpr ::std::uintptr_t rva = 0xC0C0330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEBDAFCDCIO"; using Fn = Fn_JEBDAFCDCIO; };
    ::System::Void JEBDAFCDCIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJOPGMOGGI_JEBDAFCDCIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJOPGMOGGI_JEBDAFCDCIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLFDEMDCBAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLFDEMDCBAH { static constexpr ::std::uintptr_t rva = 0xC0C0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFDEMDCBAH"; using Fn = Fn_DLFDEMDCBAH; };
    ::System::Void DLFDEMDCBAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJOPGMOGGI_DLFDEMDCBAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJOPGMOGGI_DLFDEMDCBAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIOIMDJJEDG = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_IIOIMDJJEDG { static constexpr ::std::uintptr_t rva = 0xC0C0450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IIOIMDJJEDG"; using Fn = Fn_IIOIMDJJEDG; };
    ::System::Void IIOIMDJJEDG(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJOPGMOGGI_IIOIMDJJEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJOPGMOGGI_IIOIMDJJEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IIOIMDJJEDG(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC0C04A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHJOPGMOGGI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHJOPGMOGGI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHJOPGMOGGI) == 0x28, "JHJOPGMOGGI size mismatch");
static_assert(offsetof(JHJOPGMOGGI, LIOAPMDFLPL) == 0x10, "JHJOPGMOGGI.LIOAPMDFLPL offset mismatch");
static_assert(offsetof(JHJOPGMOGGI, AHANBIGIBJB) == 0x18, "JHJOPGMOGGI.AHANBIGIBJB offset mismatch");
static_assert(offsetof(JHJOPGMOGGI, AFLGDFPEMNP) == 0x1C, "JHJOPGMOGGI.AFLGDFPEMNP offset mismatch");
static_assert(offsetof(JHJOPGMOGGI, OJKLOIOAMKD) == 0x20, "JHJOPGMOGGI.OJKLOIOAMKD offset mismatch");
UNITYSDK_DIAG_POP
