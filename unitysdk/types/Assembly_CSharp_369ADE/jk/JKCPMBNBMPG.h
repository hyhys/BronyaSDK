#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKCPMBNBMPG_CTOR_OFFSET UNITYSDK_OFFSET(0xC12A5A0)
#define JKCPMBNBMPG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC129590)
#define JKCPMBNBMPG_KCIEEJPFOCM_OFFSET UNITYSDK_OFFSET(0xC1299D0)
#define JKCPMBNBMPG_HNHKBFLDBJI_OFFSET UNITYSDK_OFFSET(0xC1298B0)
#define JKCPMBNBMPG_LNNICOPFEBI_OFFSET UNITYSDK_OFFSET(0xC129AF0)
#define JKCPMBNBMPG_AHFLOHDAAHE_OFFSET UNITYSDK_OFFSET(0xC12A210)
#define JKCPMBNBMPG_GFEBHNKPENL_OFFSET UNITYSDK_OFFSET(0xC12A3A0)
#define JKCPMBNBMPG_KDGDOGEFKPB_OFFSET UNITYSDK_OFFSET(0xC129FF0)
#define JKCPMBNBMPG_GMICIHPLJHI_OFFSET UNITYSDK_OFFSET(0xC12A530)
#define JKCPMBNBMPG_GOALMCNMJJD_OFFSET UNITYSDK_OFFSET(0xC12A260)
#define JKCPMBNBMPG_JGADFPOHBIE_OFFSET UNITYSDK_OFFSET(0xC12A490)
#define JKCPMBNBMPG_AEJBNCANLDK_OFFSET UNITYSDK_OFFSET(0xC12A440)

namespace offsets {
struct JKCPMBNBMPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74888u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNHGMBPFOLN = 0x10u;
    static constexpr ::std::size_t kField_KBLKJLOIEKG = 0x18u;
    static constexpr ::std::size_t kField_JJFKNFLEOIL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC12A5A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC129590u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KCIEEJPFOCM = 0xC1299D0u;
    static constexpr ::std::uintptr_t kRva_HNHKBFLDBJI = 0xC1298B0u;
    static constexpr ::std::uintptr_t kRva_LNNICOPFEBI = 0xC129AF0u;
    static constexpr ::std::uintptr_t kRva_AHFLOHDAAHE = 0xC12A210u;
    static constexpr ::std::uintptr_t kRva_GFEBHNKPENL = 0xC12A3A0u;
    static constexpr ::std::uintptr_t kRva_KDGDOGEFKPB = 0xC129FF0u;
    static constexpr ::std::uintptr_t kRva_GMICIHPLJHI = 0xC12A530u;
    static constexpr ::std::uintptr_t kRva_GOALMCNMJJD = 0xC12A260u;
    static constexpr ::std::uintptr_t kRva_JGADFPOHBIE = 0xC12A490u;
    static constexpr ::std::uintptr_t kRva_AEJBNCANLDK = 0xC12A440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKCPMBNBMPG_TypeDefinitionIndex = 74888u;
#pragma pack(push, 1)
class JKCPMBNBMPG : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::FCAFLGBOMFN*>* DNHGMBPFOLN; // 0x10
    ::FCAFLGBOMFN* KBLKJLOIEKG; // 0x18
    ::System::Boolean JJFKNFLEOIL; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC12A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCPMBNBMPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCPMBNBMPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC129590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCPMBNBMPG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCPMBNBMPG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KCIEEJPFOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCIEEJPFOCM { static constexpr ::std::uintptr_t rva = 0xC1299D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCIEEJPFOCM"; using Fn = Fn_KCIEEJPFOCM; };
    ::System::Void KCIEEJPFOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCPMBNBMPG_KCIEEJPFOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCPMBNBMPG_KCIEEJPFOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNHKBFLDBJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNHKBFLDBJI { static constexpr ::std::uintptr_t rva = 0xC1298B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHKBFLDBJI"; using Fn = Fn_HNHKBFLDBJI; };
    ::System::Void HNHKBFLDBJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCPMBNBMPG_HNHKBFLDBJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCPMBNBMPG_HNHKBFLDBJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNNICOPFEBI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LNNICOPFEBI { static constexpr ::std::uintptr_t rva = 0xC129AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNNICOPFEBI"; using Fn = Fn_LNNICOPFEBI; };
    ::System::Void LNNICOPFEBI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCPMBNBMPG_LNNICOPFEBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCPMBNBMPG_LNNICOPFEBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHFLOHDAAHE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AHFLOHDAAHE { static constexpr ::std::uintptr_t rva = 0xC12A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHFLOHDAAHE"; using Fn = Fn_AHFLOHDAAHE; };
    ::System::Void AHFLOHDAAHE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCPMBNBMPG_AHFLOHDAAHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCPMBNBMPG_AHFLOHDAAHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFEBHNKPENL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GFEBHNKPENL { static constexpr ::std::uintptr_t rva = 0xC12A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFEBHNKPENL"; using Fn = Fn_GFEBHNKPENL; };
    ::System::Void GFEBHNKPENL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCPMBNBMPG_GFEBHNKPENL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCPMBNBMPG_GFEBHNKPENL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDGDOGEFKPB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KDGDOGEFKPB { static constexpr ::std::uintptr_t rva = 0xC129FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDGDOGEFKPB"; using Fn = Fn_KDGDOGEFKPB; };
    ::System::Void KDGDOGEFKPB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCPMBNBMPG_KDGDOGEFKPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCPMBNBMPG_KDGDOGEFKPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMICIHPLJHI = ::System::Void (*)(void*, ::FCAFLGBOMFN*, const ::MethodInfo*);
    struct Hook_GMICIHPLJHI { static constexpr ::std::uintptr_t rva = 0xC12A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMICIHPLJHI"; using Fn = Fn_GMICIHPLJHI; };
    ::System::Void GMICIHPLJHI(::FCAFLGBOMFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCPMBNBMPG_GMICIHPLJHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCAFLGBOMFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCPMBNBMPG_GMICIHPLJHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOALMCNMJJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOALMCNMJJD { static constexpr ::std::uintptr_t rva = 0xC12A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOALMCNMJJD"; using Fn = Fn_GOALMCNMJJD; };
    ::System::Void GOALMCNMJJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCPMBNBMPG_GOALMCNMJJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCPMBNBMPG_GOALMCNMJJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGADFPOHBIE = ::System::Void (*)(void*, ::FCAFLGBOMFN*, const ::MethodInfo*);
    struct Hook_JGADFPOHBIE { static constexpr ::std::uintptr_t rva = 0xC12A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGADFPOHBIE"; using Fn = Fn_JGADFPOHBIE; };
    ::System::Void JGADFPOHBIE(::FCAFLGBOMFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCPMBNBMPG_JGADFPOHBIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCAFLGBOMFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCPMBNBMPG_JGADFPOHBIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEJBNCANLDK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AEJBNCANLDK { static constexpr ::std::uintptr_t rva = 0xC12A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEJBNCANLDK"; using Fn = Fn_AEJBNCANLDK; };
    ::System::Void AEJBNCANLDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKCPMBNBMPG_AEJBNCANLDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKCPMBNBMPG_AEJBNCANLDK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKCPMBNBMPG) == 0x28, "JKCPMBNBMPG size mismatch");
static_assert(offsetof(JKCPMBNBMPG, DNHGMBPFOLN) == 0x10, "JKCPMBNBMPG.DNHGMBPFOLN offset mismatch");
static_assert(offsetof(JKCPMBNBMPG, KBLKJLOIEKG) == 0x18, "JKCPMBNBMPG.KBLKJLOIEKG offset mismatch");
static_assert(offsetof(JKCPMBNBMPG, JJFKNFLEOIL) == 0x20, "JKCPMBNBMPG.JJFKNFLEOIL offset mismatch");
UNITYSDK_DIAG_POP
