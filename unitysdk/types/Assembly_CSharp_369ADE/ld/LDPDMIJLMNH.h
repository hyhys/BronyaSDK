#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define LDPDMIJLMNH_CTOR_OFFSET UNITYSDK_OFFSET(0xC627D80)
#define LDPDMIJLMNH_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC628260)
#define LDPDMIJLMNH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6286F0)
#define LDPDMIJLMNH_JINFCJLLKAG_OFFSET UNITYSDK_OFFSET(0xC6289C0)
#define LDPDMIJLMNH_PEEDACAMCLJ_OFFSET UNITYSDK_OFFSET(0xC628E30)
#define LDPDMIJLMNH_KHLLDJJOCHL_OFFSET UNITYSDK_OFFSET(0xC628D40)
#define LDPDMIJLMNH_BBCELEMFEKN_OFFSET UNITYSDK_OFFSET(0xC628F60)
#define LDPDMIJLMNH_BBADNPAADAO_OFFSET UNITYSDK_OFFSET(0xC628FA0)
#define LDPDMIJLMNH_LMPCIFBLIJC_OFFSET UNITYSDK_OFFSET(0xC629480)
#define LDPDMIJLMNH_KEIOIMHGKHH_OFFSET UNITYSDK_OFFSET(0xC628950)
#define LDPDMIJLMNH_JLHONAMKFDA_OFFSET UNITYSDK_OFFSET(0xC628EE0)

namespace offsets {
struct LDPDMIJLMNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86144u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNMFPGFBOOB = 0x10u;
    static constexpr ::std::size_t kField_FDDFBEJCGJJ = 0x18u;
    static constexpr ::std::size_t kField_KCFEHFNBKFG = 0x20u;
    static constexpr ::std::size_t kField_MHJHLJFMIEL = 0x28u;
    static constexpr ::std::size_t kField_EMNGAIJPOKO = 0x30u;
    static constexpr ::std::size_t kField_IKINNMGIJDG = 0x38u;
    static constexpr ::std::size_t kField_GGKBDCJHEJJ = 0x40u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x48u;
    static constexpr ::std::size_t kField_PMGLJBCNEPL = 0x50u;
    static constexpr ::std::size_t kField_AJPLBMLBMHH = 0x58u;
    static constexpr ::std::size_t kField_HKOPHLNFBIO = 0x60u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x61u;
    static constexpr ::std::size_t kField_OGPMGFCCMKM = 0x64u;
    static constexpr ::std::size_t kField_BCMLMBLMCBP = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC627D80u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC628260u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6286F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JINFCJLLKAG = 0xC6289C0u;
    static constexpr ::std::uintptr_t kRva_PEEDACAMCLJ = 0xC628E30u;
    static constexpr ::std::uintptr_t kRva_KHLLDJJOCHL = 0xC628D40u;
    static constexpr ::std::uintptr_t kRva_BBCELEMFEKN = 0xC628F60u;
    static constexpr ::std::uintptr_t kRva_BBADNPAADAO = 0xC628FA0u;
    static constexpr ::std::uintptr_t kRva_LMPCIFBLIJC = 0xC629480u;
    static constexpr ::std::uintptr_t kRva_KEIOIMHGKHH = 0xC628950u;
    static constexpr ::std::uintptr_t kRva_JLHONAMKFDA = 0xC628EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDPDMIJLMNH_TypeDefinitionIndex = 86144u;
#pragma pack(push, 1)
class LDPDMIJLMNH : public ::Il2CppObject {
public:
    using u_u_ComputeAsync_d_u_5 = ::LDPDMIJLMNH__u_u_ComputeAsync_d_u_5;
    ::System::Threading::CancellationTokenSource* DNMFPGFBOOB; // 0x10
    ::CBMMPGOFJCJ* FDDFBEJCGJJ; // 0x18
    ::System::Threading::CancellationTokenSource* KCFEHFNBKFG; // 0x20
    ::System::Threading::CancellationToken MHJHLJFMIEL; // 0x28
    ::IEPOJDMCIDC* EMNGAIJPOKO; // 0x30
    ::DJBMGDMEDCN* IKINNMGIJDG; // 0x38
    ::LMJKDOMIBEF* GGKBDCJHEJJ; // 0x40
    ::IMPIEEHBDPL* PDENFEFCAGN; // 0x48
    ::HCNGEPDMPNK* PMGLJBCNEPL; // 0x50
    ::EFLLGIHDMHH* AJPLBMLBMHH; // 0x58
    ::System::Boolean HKOPHLNFBIO; // 0x60
    ::System::Boolean GFAMGLFOMGI; // 0x61
    ::std::uint8_t _pad_0x62[0x2];
    ::System::Int32 OGPMGFCCMKM; // 0x64
    ::System::Int32 BCMLMBLMCBP; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DHBDNODNCPP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC627D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DHBDNODNCPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPDMIJLMNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHBDNODNCPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPDMIJLMNH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC628260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPDMIJLMNH_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPDMIJLMNH_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6286F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPDMIJLMNH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPDMIJLMNH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JINFCJLLKAG = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JINFCJLLKAG { static constexpr ::std::uintptr_t rva = 0xC6289C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JINFCJLLKAG"; using Fn = Fn_JINFCJLLKAG; };
    ::System::Void JINFCJLLKAG(::System::Int32 a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPDMIJLMNH_JINFCJLLKAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPDMIJLMNH_JINFCJLLKAG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PEEDACAMCLJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PEEDACAMCLJ { static constexpr ::std::uintptr_t rva = 0xC628E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEEDACAMCLJ"; using Fn = Fn_PEEDACAMCLJ; };
    ::System::Void PEEDACAMCLJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPDMIJLMNH_PEEDACAMCLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPDMIJLMNH_PEEDACAMCLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHLLDJJOCHL = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_KHLLDJJOCHL { static constexpr ::std::uintptr_t rva = 0xC628D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHLLDJJOCHL"; using Fn = Fn_KHLLDJJOCHL; };
    ::Cysharp::Threading::Tasks::UniTask KHLLDJJOCHL(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPDMIJLMNH_KHLLDJJOCHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPDMIJLMNH_KHLLDJJOCHL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BBCELEMFEKN = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_BBCELEMFEKN { static constexpr ::std::uintptr_t rva = 0xC628F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBCELEMFEKN"; using Fn = Fn_BBCELEMFEKN; };
    static ::System::Int32 BBCELEMFEKN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPDMIJLMNH_BBCELEMFEKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPDMIJLMNH_BBCELEMFEKN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBADNPAADAO = ::Il2CppList<::HBEHIOFCFEJ*>* (*)(::FHNCFLJJCAA*, const ::MethodInfo*);
    struct Hook_BBADNPAADAO { static constexpr ::std::uintptr_t rva = 0xC628FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBADNPAADAO"; using Fn = Fn_BBADNPAADAO; };
    static ::Il2CppList<::HBEHIOFCFEJ*>* BBADNPAADAO(::FHNCFLJJCAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPDMIJLMNH_BBADNPAADAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HBEHIOFCFEJ*>* (*)(::FHNCFLJJCAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPDMIJLMNH_BBADNPAADAO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LMPCIFBLIJC = ::System::Void (*)(void*, ::FHNCFLJJCAA*, const ::MethodInfo*);
    struct Hook_LMPCIFBLIJC { static constexpr ::std::uintptr_t rva = 0xC629480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMPCIFBLIJC"; using Fn = Fn_LMPCIFBLIJC; };
    ::System::Void LMPCIFBLIJC(::FHNCFLJJCAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPDMIJLMNH_LMPCIFBLIJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHNCFLJJCAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPDMIJLMNH_LMPCIFBLIJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEIOIMHGKHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEIOIMHGKHH { static constexpr ::std::uintptr_t rva = 0xC628950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEIOIMHGKHH"; using Fn = Fn_KEIOIMHGKHH; };
    ::System::Void KEIOIMHGKHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPDMIJLMNH_KEIOIMHGKHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPDMIJLMNH_KEIOIMHGKHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLHONAMKFDA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JLHONAMKFDA { static constexpr ::std::uintptr_t rva = 0xC628EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLHONAMKFDA"; using Fn = Fn_JLHONAMKFDA; };
    ::System::Void JLHONAMKFDA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPDMIJLMNH_JLHONAMKFDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPDMIJLMNH_JLHONAMKFDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDPDMIJLMNH) == 0x70, "LDPDMIJLMNH size mismatch");
static_assert(offsetof(LDPDMIJLMNH, DNMFPGFBOOB) == 0x10, "LDPDMIJLMNH.DNMFPGFBOOB offset mismatch");
static_assert(offsetof(LDPDMIJLMNH, FDDFBEJCGJJ) == 0x18, "LDPDMIJLMNH.FDDFBEJCGJJ offset mismatch");
static_assert(offsetof(LDPDMIJLMNH, KCFEHFNBKFG) == 0x20, "LDPDMIJLMNH.KCFEHFNBKFG offset mismatch");
static_assert(offsetof(LDPDMIJLMNH, MHJHLJFMIEL) == 0x28, "LDPDMIJLMNH.MHJHLJFMIEL offset mismatch");
static_assert(offsetof(LDPDMIJLMNH, EMNGAIJPOKO) == 0x30, "LDPDMIJLMNH.EMNGAIJPOKO offset mismatch");
static_assert(offsetof(LDPDMIJLMNH, IKINNMGIJDG) == 0x38, "LDPDMIJLMNH.IKINNMGIJDG offset mismatch");
static_assert(offsetof(LDPDMIJLMNH, GGKBDCJHEJJ) == 0x40, "LDPDMIJLMNH.GGKBDCJHEJJ offset mismatch");
static_assert(offsetof(LDPDMIJLMNH, PDENFEFCAGN) == 0x48, "LDPDMIJLMNH.PDENFEFCAGN offset mismatch");
static_assert(offsetof(LDPDMIJLMNH, PMGLJBCNEPL) == 0x50, "LDPDMIJLMNH.PMGLJBCNEPL offset mismatch");
static_assert(offsetof(LDPDMIJLMNH, AJPLBMLBMHH) == 0x58, "LDPDMIJLMNH.AJPLBMLBMHH offset mismatch");
static_assert(offsetof(LDPDMIJLMNH, HKOPHLNFBIO) == 0x60, "LDPDMIJLMNH.HKOPHLNFBIO offset mismatch");
static_assert(offsetof(LDPDMIJLMNH, GFAMGLFOMGI) == 0x61, "LDPDMIJLMNH.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(LDPDMIJLMNH, OGPMGFCCMKM) == 0x64, "LDPDMIJLMNH.OGPMGFCCMKM offset mismatch");
static_assert(offsetof(LDPDMIJLMNH, BCMLMBLMCBP) == 0x68, "LDPDMIJLMNH.BCMLMBLMCBP offset mismatch");
UNITYSDK_DIAG_POP
