#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define HFCKJDDJEMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x177260E0)
#define HFCKJDDJEMJ_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0x17726160)
#define HFCKJDDJEMJ_BCHKDACPNBI_OFFSET UNITYSDK_OFFSET(0x17726700)
#define HFCKJDDJEMJ_AGPKFPIAEBJ_OFFSET UNITYSDK_OFFSET(0x17726D20)
#define HFCKJDDJEMJ_DEAJMCFLAKJ_OFFSET UNITYSDK_OFFSET(0x17726390)
#define HFCKJDDJEMJ_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17726A00)
#define HFCKJDDJEMJ_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0x17726F50)
#define HFCKJDDJEMJ_JAJGMAHOGKN_OFFSET UNITYSDK_OFFSET(0x17726230)
#define HFCKJDDJEMJ_DFAPFBGDONJ_OFFSET UNITYSDK_OFFSET(0x17726DE0)
#define HFCKJDDJEMJ_BLPFJJEIAHI_OFFSET UNITYSDK_OFFSET(0x17726B80)
#define HFCKJDDJEMJ_OAPIEBAALGH_OFFSET UNITYSDK_OFFSET(0x17726EC0)

namespace offsets {
struct HFCKJDDJEMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87716u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBDGFLPGFJE = 0x10u;
    static constexpr ::std::size_t kField_BMGLMNMNBNB = 0x18u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x20u;
    static constexpr ::std::size_t kField_OBHGCAFALCJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177260E0u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0x17726160u;
    static constexpr int kSlot_DMKJAJLNEBK = 4;
    static constexpr ::std::uintptr_t kRva_BCHKDACPNBI = 0x17726700u;
    static constexpr int kSlot_BCHKDACPNBI = 5;
    static constexpr ::std::uintptr_t kRva_AGPKFPIAEBJ = 0x17726D20u;
    static constexpr ::std::uintptr_t kRva_DEAJMCFLAKJ = 0x17726390u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x17726A00u;
    static constexpr int kSlot_PJPFIHFAHGO = 6;
    static constexpr ::std::uintptr_t kRva_PDKLDMNAJBO = 0x17726F50u;
    static constexpr int kSlot_PDKLDMNAJBO = 7;
    static constexpr ::std::uintptr_t kRva_JAJGMAHOGKN = 0x17726230u;
    static constexpr ::std::uintptr_t kRva_DFAPFBGDONJ = 0x17726DE0u;
    static constexpr ::std::uintptr_t kRva_BLPFJJEIAHI = 0x17726B80u;
    static constexpr ::std::uintptr_t kRva_OAPIEBAALGH = 0x17726EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFCKJDDJEMJ_TypeDefinitionIndex = 87716u;
#pragma pack(push, 1)
class HFCKJDDJEMJ : public ::Il2CppObject {
public:
    using u_u_PlayDelayedAsync_d_u_10 = ::HFCKJDDJEMJ__u_u_PlayDelayedAsync_d_u_10;
    ::COIGCAIHDGL* HBDGFLPGFJE; // 0x10
    ::NBFJGDFKNFA* BMGLMNMNBNB; // 0x18
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x20
    ::System::UInt64 OBHGCAFALCJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BICOIIAPJKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177260E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BICOIIAPJKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCKJDDJEMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BICOIIAPJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCKJDDJEMJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0x17726160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCKJDDJEMJ_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCKJDDJEMJ_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DMKJAJLNEBK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BCHKDACPNBI = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BCHKDACPNBI { static constexpr ::std::uintptr_t rva = 0x17726700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BCHKDACPNBI"; using Fn = Fn_BCHKDACPNBI; };
    ::Cysharp::Threading::Tasks::UniTask BCHKDACPNBI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCKJDDJEMJ_BCHKDACPNBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCKJDDJEMJ_BCHKDACPNBI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_BCHKDACPNBI(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AGPKFPIAEBJ = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::NBFJGDFKNFA*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_AGPKFPIAEBJ { static constexpr ::std::uintptr_t rva = 0x17726D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGPKFPIAEBJ"; using Fn = Fn_AGPKFPIAEBJ; };
    ::Cysharp::Threading::Tasks::UniTask AGPKFPIAEBJ(::NBFJGDFKNFA* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCKJDDJEMJ_AGPKFPIAEBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::NBFJGDFKNFA*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCKJDDJEMJ_AGPKFPIAEBJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DEAJMCFLAKJ = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::NBFJGDFKNFA*, const ::MethodInfo*);
    struct Hook_DEAJMCFLAKJ { static constexpr ::std::uintptr_t rva = 0x17726390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEAJMCFLAKJ"; using Fn = Fn_DEAJMCFLAKJ; };
    ::Cysharp::Threading::Tasks::UniTask DEAJMCFLAKJ(::NBFJGDFKNFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCKJDDJEMJ_DEAJMCFLAKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::NBFJGDFKNFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCKJDDJEMJ_DEAJMCFLAKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x17726A00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCKJDDJEMJ_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCKJDDJEMJ_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PDKLDMNAJBO = ::System::Void (*)(void*, ::COIGCAIHDGL*, const ::MethodInfo*);
    struct Hook_PDKLDMNAJBO { static constexpr ::std::uintptr_t rva = 0x17726F50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PDKLDMNAJBO"; using Fn = Fn_PDKLDMNAJBO; };
    ::System::Void PDKLDMNAJBO(::COIGCAIHDGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCKJDDJEMJ_PDKLDMNAJBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COIGCAIHDGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCKJDDJEMJ_PDKLDMNAJBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PDKLDMNAJBO(::COIGCAIHDGL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_JAJGMAHOGKN = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_JAJGMAHOGKN { static constexpr ::std::uintptr_t rva = 0x17726230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAJGMAHOGKN"; using Fn = Fn_JAJGMAHOGKN; };
    static ::System::Single JAJGMAHOGKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCKJDDJEMJ_JAJGMAHOGKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCKJDDJEMJ_JAJGMAHOGKN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DFAPFBGDONJ = ::System::Void (*)(void*, ::COIGCAIHDGL*, const ::MethodInfo*);
    struct Hook_DFAPFBGDONJ { static constexpr ::std::uintptr_t rva = 0x17726DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFAPFBGDONJ"; using Fn = Fn_DFAPFBGDONJ; };
    ::System::Void DFAPFBGDONJ(::COIGCAIHDGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCKJDDJEMJ_DFAPFBGDONJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COIGCAIHDGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCKJDDJEMJ_DFAPFBGDONJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLPFJJEIAHI = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BLPFJJEIAHI { static constexpr ::std::uintptr_t rva = 0x17726B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLPFJJEIAHI"; using Fn = Fn_BLPFJJEIAHI; };
    static ::System::Void BLPFJJEIAHI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCKJDDJEMJ_BLPFJJEIAHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCKJDDJEMJ_BLPFJJEIAHI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OAPIEBAALGH = ::System::Void (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_OAPIEBAALGH { static constexpr ::std::uintptr_t rva = 0x17726EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIEBAALGH"; using Fn = Fn_OAPIEBAALGH; };
    static ::System::Void OAPIEBAALGH(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFCKJDDJEMJ_OAPIEBAALGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFCKJDDJEMJ_OAPIEBAALGH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFCKJDDJEMJ) == 0x30, "HFCKJDDJEMJ size mismatch");
static_assert(offsetof(HFCKJDDJEMJ, HBDGFLPGFJE) == 0x10, "HFCKJDDJEMJ.HBDGFLPGFJE offset mismatch");
static_assert(offsetof(HFCKJDDJEMJ, BMGLMNMNBNB) == 0x18, "HFCKJDDJEMJ.BMGLMNMNBNB offset mismatch");
static_assert(offsetof(HFCKJDDJEMJ, MPFFGNPIDOA) == 0x20, "HFCKJDDJEMJ.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(HFCKJDDJEMJ, OBHGCAFALCJ) == 0x28, "HFCKJDDJEMJ.OBHGCAFALCJ offset mismatch");
UNITYSDK_DIAG_POP
