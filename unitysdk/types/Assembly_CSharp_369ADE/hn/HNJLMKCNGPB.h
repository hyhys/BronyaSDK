#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define HNJLMKCNGPB_CTOR_OFFSET UNITYSDK_OFFSET(0x1787C9B0)
#define HNJLMKCNGPB_OEAFDNIOICF_OFFSET UNITYSDK_OFFSET(0x1787C9C0)
#define HNJLMKCNGPB_JMJLDMBKPAD_OFFSET UNITYSDK_OFFSET(0x1787CA80)
#define HNJLMKCNGPB_LOKAMKKKOHJ_OFFSET UNITYSDK_OFFSET(0x1787CB10)
#define HNJLMKCNGPB_PFDKKGDHDBP_OFFSET UNITYSDK_OFFSET(0x1787CBB0)
#define HNJLMKCNGPB_ACCHKJKJJDA_OFFSET UNITYSDK_OFFSET(0x1787D990)
#define HNJLMKCNGPB_AFCPPDFPBCC_OFFSET UNITYSDK_OFFSET(0x1787D1A0)
#define HNJLMKCNGPB_LNKCOFKGPDG_OFFSET UNITYSDK_OFFSET(0x1787DB80)

namespace offsets {
struct HNJLMKCNGPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86157u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMHBOHHJFKG = 0x10u;
    static constexpr ::std::size_t kField_FDDFBEJCGJJ = 0x18u;
    static constexpr ::std::size_t kField_FDKKBLBDKLL = 0x20u;
    static constexpr ::std::size_t kField_NLOINJABDFL = 0x28u;
    static constexpr ::std::size_t kField_NKGOGHKIEBN = 0x30u;
    static constexpr ::std::size_t kField_DCNEHLOAIJD = 0x38u;
    static constexpr ::std::size_t kField_HKOPHLNFBIO = 0x40u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x41u;
    static constexpr ::std::size_t kField_OABILDDGEJM = 0x42u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1787C9B0u;
    static constexpr ::std::uintptr_t kRva_OEAFDNIOICF = 0x1787C9C0u;
    static constexpr ::std::uintptr_t kRva_JMJLDMBKPAD = 0x1787CA80u;
    static constexpr ::std::uintptr_t kRva_LOKAMKKKOHJ = 0x1787CB10u;
    static constexpr ::std::uintptr_t kRva_PFDKKGDHDBP = 0x1787CBB0u;
    static constexpr ::std::uintptr_t kRva_ACCHKJKJJDA = 0x1787D990u;
    static constexpr ::std::uintptr_t kRva_AFCPPDFPBCC = 0x1787D1A0u;
    static constexpr ::std::uintptr_t kRva_LNKCOFKGPDG = 0x1787DB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNJLMKCNGPB_TypeDefinitionIndex = 86157u;
#pragma pack(push, 1)
class HNJLMKCNGPB : public ::Il2CppObject {
public:
    using m_DisposeAsync_d_u_3 = ::HNJLMKCNGPB__m_DisposeAsync_d_u_3;
    using m_RefreshInitialState_d_u_2 = ::HNJLMKCNGPB__m_RefreshInitialState_d_u_2;
    using m_SetupAsync_d_u_1 = ::HNJLMKCNGPB__m_SetupAsync_d_u_1;
    ::APEFJBLPKAE* IMHBOHHJFKG; // 0x10
    ::CBMMPGOFJCJ* FDDFBEJCGJJ; // 0x18
    ::Il2CppObject* FDKKBLBDKLL; // 0x20
    ::System::Threading::CancellationTokenSource* NLOINJABDFL; // 0x28
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* NKGOGHKIEBN; // 0x30
    ::Il2CppArray<::ANKOIOAGMHN*>* DCNEHLOAIJD; // 0x38
    ::System::Boolean HKOPHLNFBIO; // 0x40
    ::System::Boolean GFAMGLFOMGI; // 0x41
    ::System::Boolean OABILDDGEJM; // 0x42
    ::std::uint8_t _tail_pad_0x43[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::APEFJBLPKAE*, ::CBMMPGOFJCJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1787C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::APEFJBLPKAE* a2, ::CBMMPGOFJCJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJLMKCNGPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::APEFJBLPKAE*, ::CBMMPGOFJCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJLMKCNGPB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OEAFDNIOICF = ::Il2CppObject* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OEAFDNIOICF { static constexpr ::std::uintptr_t rva = 0x1787C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEAFDNIOICF"; using Fn = Fn_OEAFDNIOICF; };
    ::Il2CppObject* OEAFDNIOICF(::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJLMKCNGPB_OEAFDNIOICF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonBattleUI3DSetupData*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJLMKCNGPB_OEAFDNIOICF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMJLDMBKPAD = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_JMJLDMBKPAD { static constexpr ::std::uintptr_t rva = 0x1787CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMJLDMBKPAD"; using Fn = Fn_JMJLDMBKPAD; };
    ::Cysharp::Threading::Tasks::UniTask JMJLDMBKPAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJLMKCNGPB_JMJLDMBKPAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJLMKCNGPB_JMJLDMBKPAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOKAMKKKOHJ = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_LOKAMKKKOHJ { static constexpr ::std::uintptr_t rva = 0x1787CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOKAMKKKOHJ"; using Fn = Fn_LOKAMKKKOHJ; };
    ::Cysharp::Threading::Tasks::UniTask LOKAMKKKOHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJLMKCNGPB_LOKAMKKKOHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJLMKCNGPB_LOKAMKKKOHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFDKKGDHDBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFDKKGDHDBP { static constexpr ::std::uintptr_t rva = 0x1787CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFDKKGDHDBP"; using Fn = Fn_PFDKKGDHDBP; };
    ::System::Void PFDKKGDHDBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJLMKCNGPB_PFDKKGDHDBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJLMKCNGPB_PFDKKGDHDBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACCHKJKJJDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACCHKJKJJDA { static constexpr ::std::uintptr_t rva = 0x1787D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACCHKJKJJDA"; using Fn = Fn_ACCHKJKJJDA; };
    ::System::Void ACCHKJKJJDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJLMKCNGPB_ACCHKJKJJDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJLMKCNGPB_ACCHKJKJJDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFCPPDFPBCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFCPPDFPBCC { static constexpr ::std::uintptr_t rva = 0x1787D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFCPPDFPBCC"; using Fn = Fn_AFCPPDFPBCC; };
    ::System::Void AFCPPDFPBCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJLMKCNGPB_AFCPPDFPBCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJLMKCNGPB_AFCPPDFPBCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNKCOFKGPDG = ::System::Void (*)(::ANKOIOAGMHN*, ::System::Type*, const ::MethodInfo*);
    struct Hook_LNKCOFKGPDG { static constexpr ::std::uintptr_t rva = 0x1787DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNKCOFKGPDG"; using Fn = Fn_LNKCOFKGPDG; };
    static ::System::Void LNKCOFKGPDG(::ANKOIOAGMHN* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJLMKCNGPB_LNKCOFKGPDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ANKOIOAGMHN*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJLMKCNGPB_LNKCOFKGPDG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNJLMKCNGPB) == 0x48, "HNJLMKCNGPB size mismatch");
static_assert(offsetof(HNJLMKCNGPB, IMHBOHHJFKG) == 0x10, "HNJLMKCNGPB.IMHBOHHJFKG offset mismatch");
static_assert(offsetof(HNJLMKCNGPB, FDDFBEJCGJJ) == 0x18, "HNJLMKCNGPB.FDDFBEJCGJJ offset mismatch");
static_assert(offsetof(HNJLMKCNGPB, FDKKBLBDKLL) == 0x20, "HNJLMKCNGPB.FDKKBLBDKLL offset mismatch");
static_assert(offsetof(HNJLMKCNGPB, NLOINJABDFL) == 0x28, "HNJLMKCNGPB.NLOINJABDFL offset mismatch");
static_assert(offsetof(HNJLMKCNGPB, NKGOGHKIEBN) == 0x30, "HNJLMKCNGPB.NKGOGHKIEBN offset mismatch");
static_assert(offsetof(HNJLMKCNGPB, DCNEHLOAIJD) == 0x38, "HNJLMKCNGPB.DCNEHLOAIJD offset mismatch");
static_assert(offsetof(HNJLMKCNGPB, HKOPHLNFBIO) == 0x40, "HNJLMKCNGPB.HKOPHLNFBIO offset mismatch");
static_assert(offsetof(HNJLMKCNGPB, GFAMGLFOMGI) == 0x41, "HNJLMKCNGPB.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(HNJLMKCNGPB, OABILDDGEJM) == 0x42, "HNJLMKCNGPB.OABILDDGEJM offset mismatch");
UNITYSDK_DIAG_POP
