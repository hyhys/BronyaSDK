#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define DEHDEDHEMMF_CTOR_OFFSET UNITYSDK_OFFSET(0xFB9BA70)
#define DEHDEDHEMMF_IJDGNEJNOFO_OFFSET UNITYSDK_OFFSET(0xFB9BB40)
#define DEHDEDHEMMF_OFKNPFJLFCH_OFFSET UNITYSDK_OFFSET(0xFB9C020)
#define DEHDEDHEMMF_AKGIBAKKKOB_OFFSET UNITYSDK_OFFSET(0xFB9BF80)
#define DEHDEDHEMMF_BIBIPPPGJMA_OFFSET UNITYSDK_OFFSET(0xFB9BEC0)
#define DEHDEDHEMMF_KNMDNPOCCFP_OFFSET UNITYSDK_OFFSET(0xFB9C070)
#define DEHDEDHEMMF_EIJOOADAKOI_OFFSET UNITYSDK_OFFSET(0xFB9C130)
#define DEHDEDHEMMF_DOGFJOKIKMI_OFFSET UNITYSDK_OFFSET(0xFB9C200)
#define DEHDEDHEMMF_DAMAAIEHKFC_OFFSET UNITYSDK_OFFSET(0xFB9C350)
#define DEHDEDHEMMF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB9C600)
#define DEHDEDHEMMF_CCBOBAMBCKD_OFFSET UNITYSDK_OFFSET(0xFB9C660)
#define DEHDEDHEMMF_GIODDCHIPMD_OFFSET UNITYSDK_OFFSET(0xFB9C840)
#define DEHDEDHEMMF_LLMIDPJJMFE_OFFSET UNITYSDK_OFFSET(0xFB9C8F0)
#define DEHDEDHEMMF_LCGFMONMPFN_OFFSET UNITYSDK_OFFSET(0xFB9CA00)
#define DEHDEDHEMMF_KEKOOHELKFP_OFFSET UNITYSDK_OFFSET(0xFB9C740)
#define DEHDEDHEMMF_KGJMHEEAEJO_OFFSET UNITYSDK_OFFSET(0xFB9C280)

namespace offsets {
struct DEHDEDHEMMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86194u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x10u;
    static constexpr ::std::size_t kField_LNDHBCGGMEE = 0x18u;
    static constexpr ::std::size_t kField_HOADGOKCPDG = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_GKLCPLJPIHI = 0x30u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB9BA70u;
    static constexpr ::std::uintptr_t kRva_IJDGNEJNOFO = 0xFB9BB40u;
    static constexpr ::std::uintptr_t kRva_OFKNPFJLFCH = 0xFB9C020u;
    static constexpr ::std::uintptr_t kRva_AKGIBAKKKOB = 0xFB9BF80u;
    static constexpr ::std::uintptr_t kRva_BIBIPPPGJMA = 0xFB9BEC0u;
    static constexpr ::std::uintptr_t kRva_KNMDNPOCCFP = 0xFB9C070u;
    static constexpr ::std::uintptr_t kRva_EIJOOADAKOI = 0xFB9C130u;
    static constexpr ::std::uintptr_t kRva_DOGFJOKIKMI = 0xFB9C200u;
    static constexpr ::std::uintptr_t kRva_DAMAAIEHKFC = 0xFB9C350u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB9C600u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CCBOBAMBCKD = 0xFB9C660u;
    static constexpr ::std::uintptr_t kRva_GIODDCHIPMD = 0xFB9C840u;
    static constexpr ::std::uintptr_t kRva_LLMIDPJJMFE = 0xFB9C8F0u;
    static constexpr ::std::uintptr_t kRva_LCGFMONMPFN = 0xFB9CA00u;
    static constexpr ::std::uintptr_t kRva_KEKOOHELKFP = 0xFB9C740u;
    static constexpr ::std::uintptr_t kRva_KGJMHEEAEJO = 0xFB9C280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEHDEDHEMMF_TypeDefinitionIndex = 86194u;
#pragma pack(push, 1)
class DEHDEDHEMMF : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::DEHDEDHEMMF__u_u_c_u_DisplayClass1_0;
    using m_RefreshForQueuedHitAsync_d_u_6 = ::DEHDEDHEMMF__m_RefreshForQueuedHitAsync_d_u_6;
    using u_u_ComputePreviewAsync_d_u_12 = ::DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12;
    using u_u_RefreshAssignmentAsync_d_u_3 = ::DEHDEDHEMMF__u_u_RefreshAssignmentAsync_d_u_3;
    using u_u_RefreshAsync_d_u_11 = ::DEHDEDHEMMF__u_u_RefreshAsync_d_u_11;
    using u_u_RefreshBothCoreAsync_d_u_5 = ::DEHDEDHEMMF__u_u_RefreshBothCoreAsync_d_u_5;
    using u_u_RefreshVersionedAsync_d_u_4 = ::DEHDEDHEMMF__u_u_RefreshVersionedAsync_d_u_4;
    ::BLGDOBIDGOG* NHNHKBJJKPP; // 0x10
    ::System::Threading::CancellationTokenSource* LNDHBCGGMEE; // 0x18
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* HOADGOKCPDG; // 0x20
    ::IMPIEEHBDPL* PDENFEFCAGN; // 0x28
    ::CCPMBMBJFIB* GKLCPLJPIHI; // 0x30
    ::System::Boolean GFAMGLFOMGI; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IMPIEEHBDPL*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance*, ::BLGDOBIDGOG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB9BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMPIEEHBDPL* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* a2, ::BLGDOBIDGOG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMPIEEHBDPL*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance*, ::BLGDOBIDGOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IJDGNEJNOFO = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, ::System::String*, const ::MethodInfo*);
    struct Hook_IJDGNEJNOFO { static constexpr ::std::uintptr_t rva = 0xFB9BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJDGNEJNOFO"; using Fn = Fn_IJDGNEJNOFO; };
    ::Cysharp::Threading::Tasks::UniTask IJDGNEJNOFO(::System::Threading::CancellationToken a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_IJDGNEJNOFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_IJDGNEJNOFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OFKNPFJLFCH = ::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*);
    struct Hook_OFKNPFJLFCH { static constexpr ::std::uintptr_t rva = 0xFB9C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFKNPFJLFCH"; using Fn = Fn_OFKNPFJLFCH; };
    ::System::Void OFKNPFJLFCH(::CCPMBMBJFIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_OFKNPFJLFCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_OFKNPFJLFCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKGIBAKKKOB = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::DCHMIMANDOP*, ::System::Threading::CancellationTokenSource*, ::System::String*, const ::MethodInfo*);
    struct Hook_AKGIBAKKKOB { static constexpr ::std::uintptr_t rva = 0xFB9BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKGIBAKKKOB"; using Fn = Fn_AKGIBAKKKOB; };
    ::Cysharp::Threading::Tasks::UniTaskVoid AKGIBAKKKOB(::DCHMIMANDOP* a1, ::System::Threading::CancellationTokenSource* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_AKGIBAKKKOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::DCHMIMANDOP*, ::System::Threading::CancellationTokenSource*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_AKGIBAKKKOB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BIBIPPPGJMA = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, ::System::String*, const ::MethodInfo*);
    struct Hook_BIBIPPPGJMA { static constexpr ::std::uintptr_t rva = 0xFB9BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIBIPPPGJMA"; using Fn = Fn_BIBIPPPGJMA; };
    ::Cysharp::Threading::Tasks::UniTask BIBIPPPGJMA(::System::Threading::CancellationToken a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_BIBIPPPGJMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_BIBIPPPGJMA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNMDNPOCCFP = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, ::System::String*, const ::MethodInfo*);
    struct Hook_KNMDNPOCCFP { static constexpr ::std::uintptr_t rva = 0xFB9C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNMDNPOCCFP"; using Fn = Fn_KNMDNPOCCFP; };
    ::Cysharp::Threading::Tasks::UniTask KNMDNPOCCFP(::System::Threading::CancellationToken a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_KNMDNPOCCFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_KNMDNPOCCFP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EIJOOADAKOI = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_EIJOOADAKOI { static constexpr ::std::uintptr_t rva = 0xFB9C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIJOOADAKOI"; using Fn = Fn_EIJOOADAKOI; };
    ::Cysharp::Threading::Tasks::UniTask EIJOOADAKOI(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_EIJOOADAKOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_EIJOOADAKOI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DOGFJOKIKMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOGFJOKIKMI { static constexpr ::std::uintptr_t rva = 0xFB9C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOGFJOKIKMI"; using Fn = Fn_DOGFJOKIKMI; };
    ::System::Void DOGFJOKIKMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_DOGFJOKIKMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_DOGFJOKIKMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMAAIEHKFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMAAIEHKFC { static constexpr ::std::uintptr_t rva = 0xFB9C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAMAAIEHKFC"; using Fn = Fn_DAMAAIEHKFC; };
    ::System::Void DAMAAIEHKFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_DAMAAIEHKFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_DAMAAIEHKFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB9C600u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CCBOBAMBCKD = ::System::Boolean (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_CCBOBAMBCKD { static constexpr ::std::uintptr_t rva = 0xFB9C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCBOBAMBCKD"; using Fn = Fn_CCBOBAMBCKD; };
    ::System::Boolean CCBOBAMBCKD(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_CCBOBAMBCKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_CCBOBAMBCKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIODDCHIPMD = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GIODDCHIPMD { static constexpr ::std::uintptr_t rva = 0xFB9C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIODDCHIPMD"; using Fn = Fn_GIODDCHIPMD; };
    ::Cysharp::Threading::Tasks::UniTask GIODDCHIPMD(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_GIODDCHIPMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_GIODDCHIPMD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LLMIDPJJMFE = ::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_LLMIDPJJMFE { static constexpr ::std::uintptr_t rva = 0xFB9C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLMIDPJJMFE"; using Fn = Fn_LLMIDPJJMFE; };
    ::Il2CppObject* LLMIDPJJMFE(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_LLMIDPJJMFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_LLMIDPJJMFE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCGFMONMPFN = ::System::Void (*)(void*, ::CMKMOLLHDCH*, const ::MethodInfo*);
    struct Hook_LCGFMONMPFN { static constexpr ::std::uintptr_t rva = 0xFB9CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCGFMONMPFN"; using Fn = Fn_LCGFMONMPFN; };
    ::System::Void LCGFMONMPFN(::CMKMOLLHDCH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_LCGFMONMPFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMKMOLLHDCH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_LCGFMONMPFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEKOOHELKFP = ::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*);
    struct Hook_KEKOOHELKFP { static constexpr ::std::uintptr_t rva = 0xFB9C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEKOOHELKFP"; using Fn = Fn_KEKOOHELKFP; };
    ::OKIBCDEFAAM* KEKOOHELKFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_KEKOOHELKFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKIBCDEFAAM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_KEKOOHELKFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KGJMHEEAEJO = ::System::Void (*)(::System::Threading::CancellationTokenSource*, const ::MethodInfo*);
    struct Hook_KGJMHEEAEJO { static constexpr ::std::uintptr_t rva = 0xFB9C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGJMHEEAEJO"; using Fn = Fn_KGJMHEEAEJO; };
    static ::System::Void KGJMHEEAEJO(::System::Threading::CancellationTokenSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_KGJMHEEAEJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::CancellationTokenSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_KGJMHEEAEJO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEHDEDHEMMF) == 0x40, "DEHDEDHEMMF size mismatch");
static_assert(offsetof(DEHDEDHEMMF, NHNHKBJJKPP) == 0x10, "DEHDEDHEMMF.NHNHKBJJKPP offset mismatch");
static_assert(offsetof(DEHDEDHEMMF, LNDHBCGGMEE) == 0x18, "DEHDEDHEMMF.LNDHBCGGMEE offset mismatch");
static_assert(offsetof(DEHDEDHEMMF, HOADGOKCPDG) == 0x20, "DEHDEDHEMMF.HOADGOKCPDG offset mismatch");
static_assert(offsetof(DEHDEDHEMMF, PDENFEFCAGN) == 0x28, "DEHDEDHEMMF.PDENFEFCAGN offset mismatch");
static_assert(offsetof(DEHDEDHEMMF, GKLCPLJPIHI) == 0x30, "DEHDEDHEMMF.GKLCPLJPIHI offset mismatch");
static_assert(offsetof(DEHDEDHEMMF, GFAMGLFOMGI) == 0x38, "DEHDEDHEMMF.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
