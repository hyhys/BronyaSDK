#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define AMAFPDALDHA_CTOR_OFFSET UNITYSDK_OFFSET(0x1708C0B0)
#define AMAFPDALDHA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1708C100)
#define AMAFPDALDHA_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1708C1B0)
#define AMAFPDALDHA_CDIKMPBOEMM_OFFSET UNITYSDK_OFFSET(0x1708C260)
#define AMAFPDALDHA_MCFIKDBBFLJ_OFFSET UNITYSDK_OFFSET(0x1708C320)
#define AMAFPDALDHA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1708C7B0)
#define AMAFPDALDHA_KOMNNGFLOOH_OFFSET UNITYSDK_OFFSET(0x1708C810)
#define AMAFPDALDHA_NNCLJINPNLG_OFFSET UNITYSDK_OFFSET(0x1708C860)
#define AMAFPDALDHA_JGGINLAAKEM_OFFSET UNITYSDK_OFFSET(0x1708C9A0)
#define AMAFPDALDHA_JGGINLAAKEM_OFFSET_2 UNITYSDK_OFFSET(0x1708CA10)
#define AMAFPDALDHA_JLIBDEOLMKJ_OFFSET UNITYSDK_OFFSET(0x1708CEA0)
#define AMAFPDALDHA_LLKKLLIDHOK_OFFSET UNITYSDK_OFFSET(0x1708C5C0)
#define AMAFPDALDHA_OELAPFEPMOB_OFFSET UNITYSDK_OFFSET(0x1708C520)

namespace offsets {
struct AMAFPDALDHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80939u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIKOECNPOGH = 0x10u;
    static constexpr ::std::size_t kField_KFPAHLICBEI = 0x18u;
    static constexpr ::std::size_t kField_PANPJCDNIMB = 0x20u;
    static constexpr ::std::size_t kField_OOPJCCAECDN = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1708C0B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1708C100u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1708C1B0u;
    static constexpr ::std::uintptr_t kRva_CDIKMPBOEMM = 0x1708C260u;
    static constexpr ::std::uintptr_t kRva_MCFIKDBBFLJ = 0x1708C320u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1708C7B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KOMNNGFLOOH = 0x1708C810u;
    static constexpr ::std::uintptr_t kRva_NNCLJINPNLG = 0x1708C860u;
    static constexpr ::std::uintptr_t kRva_JGGINLAAKEM = 0x1708C9A0u;
    static constexpr ::std::uintptr_t kRva_JGGINLAAKEM_2 = 0x1708CA10u;
    static constexpr ::std::uintptr_t kRva_JLIBDEOLMKJ = 0x1708CEA0u;
    static constexpr ::std::uintptr_t kRva_LLKKLLIDHOK = 0x1708C5C0u;
    static constexpr ::std::uintptr_t kRva_OELAPFEPMOB = 0x1708C520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMAFPDALDHA_TypeDefinitionIndex = 80939u;
#pragma pack(push, 1)
class AMAFPDALDHA : public ::Il2CppObject {
public:
    using m_ExecuteActionAsync_d_u_3 = ::AMAFPDALDHA__m_ExecuteActionAsync_d_u_3;
    ::PLIBPMBEJDC* KIKOECNPOGH; // 0x10
    ::AONLGFLPKDH* KFPAHLICBEI; // 0x18
    ::System::Boolean PANPJCDNIMB; // 0x20
    ::System::Boolean OOPJCCAECDN; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1708C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAFPDALDHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAFPDALDHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AJCINPHMKLC*, ::PLIBPMBEJDC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1708C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AJCINPHMKLC* a1, ::PLIBPMBEJDC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAFPDALDHA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJCINPHMKLC*, ::PLIBPMBEJDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAFPDALDHA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::AJCINPHMKLC*, ::PLIBPMBEJDC*, ::AONLGFLPKDH*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1708C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::AJCINPHMKLC* a1, ::PLIBPMBEJDC* a2, ::AONLGFLPKDH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAFPDALDHA_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJCINPHMKLC*, ::PLIBPMBEJDC*, ::AONLGFLPKDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAFPDALDHA_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CDIKMPBOEMM = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_CDIKMPBOEMM { static constexpr ::std::uintptr_t rva = 0x1708C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDIKMPBOEMM"; using Fn = Fn_CDIKMPBOEMM; };
    ::Cysharp::Threading::Tasks::UniTask CDIKMPBOEMM(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAFPDALDHA_CDIKMPBOEMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAFPDALDHA_CDIKMPBOEMM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MCFIKDBBFLJ = ::System::Boolean (*)(void*, ::OKIBCDEFAAM*, ::System::UInt32, ::PLHBGIAIELH*, const ::MethodInfo*);
    struct Hook_MCFIKDBBFLJ { static constexpr ::std::uintptr_t rva = 0x1708C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCFIKDBBFLJ"; using Fn = Fn_MCFIKDBBFLJ; };
    ::System::Boolean MCFIKDBBFLJ(::OKIBCDEFAAM* a1, ::System::UInt32 a2, ::PLHBGIAIELH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAFPDALDHA_MCFIKDBBFLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OKIBCDEFAAM*, ::System::UInt32, ::PLHBGIAIELH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAFPDALDHA_MCFIKDBBFLJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1708C7B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAFPDALDHA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAFPDALDHA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KOMNNGFLOOH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KOMNNGFLOOH { static constexpr ::std::uintptr_t rva = 0x1708C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOMNNGFLOOH"; using Fn = Fn_KOMNNGFLOOH; };
    ::System::Boolean KOMNNGFLOOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAFPDALDHA_KOMNNGFLOOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAFPDALDHA_KOMNNGFLOOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNCLJINPNLG = ::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_NNCLJINPNLG { static constexpr ::std::uintptr_t rva = 0x1708C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNCLJINPNLG"; using Fn = Fn_NNCLJINPNLG; };
    ::OKIBCDEFAAM* NNCLJINPNLG(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAFPDALDHA_NNCLJINPNLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAFPDALDHA_NNCLJINPNLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGGINLAAKEM = ::BLGLCHAIDCK* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_JGGINLAAKEM { static constexpr ::std::uintptr_t rva = 0x1708C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGGINLAAKEM"; using Fn = Fn_JGGINLAAKEM; };
    ::BLGLCHAIDCK* JGGINLAAKEM(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAFPDALDHA_JGGINLAAKEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLGLCHAIDCK* (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAFPDALDHA_JGGINLAAKEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGGINLAAKEM_2 = ::BLGLCHAIDCK* (*)(void*, ::OKIBCDEFAAM*, ::LOIMOAAGDGI*, const ::MethodInfo*);
    struct Hook_JGGINLAAKEM_2 { static constexpr ::std::uintptr_t rva = 0x1708CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGGINLAAKEM"; using Fn = Fn_JGGINLAAKEM_2; };
    ::BLGLCHAIDCK* JGGINLAAKEM_2(::OKIBCDEFAAM* a1, ::LOIMOAAGDGI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAFPDALDHA_JGGINLAAKEM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLGLCHAIDCK* (*)(void*, ::OKIBCDEFAAM*, ::LOIMOAAGDGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAFPDALDHA_JGGINLAAKEM_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLIBDEOLMKJ = ::System::InvalidOperationException* (*)(void*, ::OKIBCDEFAAM*, ::BLGLCHAIDCK*, const ::MethodInfo*);
    struct Hook_JLIBDEOLMKJ { static constexpr ::std::uintptr_t rva = 0x1708CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLIBDEOLMKJ"; using Fn = Fn_JLIBDEOLMKJ; };
    ::System::InvalidOperationException* JLIBDEOLMKJ(::OKIBCDEFAAM* a1, ::BLGLCHAIDCK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAFPDALDHA_JLIBDEOLMKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::InvalidOperationException* (*)(void*, ::OKIBCDEFAAM*, ::BLGLCHAIDCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAFPDALDHA_JLIBDEOLMKJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LLKKLLIDHOK = ::System::InvalidOperationException* (*)(::System::UInt32, ::PLHBGIAIELH*, const ::MethodInfo*);
    struct Hook_LLKKLLIDHOK { static constexpr ::std::uintptr_t rva = 0x1708C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLKKLLIDHOK"; using Fn = Fn_LLKKLLIDHOK; };
    static ::System::InvalidOperationException* LLKKLLIDHOK(::System::UInt32 a1, ::PLHBGIAIELH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAFPDALDHA_LLKKLLIDHOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::InvalidOperationException* (*)(::System::UInt32, ::PLHBGIAIELH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAFPDALDHA_LLKKLLIDHOK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OELAPFEPMOB = ::AONLGFLPKDH* (*)(void*, const ::MethodInfo*);
    struct Hook_OELAPFEPMOB { static constexpr ::std::uintptr_t rva = 0x1708C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OELAPFEPMOB"; using Fn = Fn_OELAPFEPMOB; };
    ::AONLGFLPKDH* OELAPFEPMOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAFPDALDHA_OELAPFEPMOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AONLGFLPKDH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAFPDALDHA_OELAPFEPMOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMAFPDALDHA) == 0x28, "AMAFPDALDHA size mismatch");
static_assert(offsetof(AMAFPDALDHA, KIKOECNPOGH) == 0x10, "AMAFPDALDHA.KIKOECNPOGH offset mismatch");
static_assert(offsetof(AMAFPDALDHA, KFPAHLICBEI) == 0x18, "AMAFPDALDHA.KFPAHLICBEI offset mismatch");
static_assert(offsetof(AMAFPDALDHA, PANPJCDNIMB) == 0x20, "AMAFPDALDHA.PANPJCDNIMB offset mismatch");
static_assert(offsetof(AMAFPDALDHA, OOPJCCAECDN) == 0x21, "AMAFPDALDHA.OOPJCCAECDN offset mismatch");
UNITYSDK_DIAG_POP
