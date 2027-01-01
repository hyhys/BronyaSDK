#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define AKKNEBCKBPB_LCEANFKNNIF_OFFSET UNITYSDK_OFFSET(0x16D30060)
#define AKKNEBCKBPB_EIPHIGKCMFI_OFFSET UNITYSDK_OFFSET(0x16D30120)
#define AKKNEBCKBPB_EDMBMLCHGND_OFFSET UNITYSDK_OFFSET(0x16D301D0)
#define AKKNEBCKBPB_LLLNPHCDINO_OFFSET UNITYSDK_OFFSET(0x16D302F0)
#define AKKNEBCKBPB_EJLNKGONENN_OFFSET UNITYSDK_OFFSET(0x16D303B0)

namespace offsets {
struct AKKNEBCKBPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80998u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LCEANFKNNIF = 0x16D30060u;
    static constexpr ::std::uintptr_t kRva_EIPHIGKCMFI = 0x16D30120u;
    static constexpr ::std::uintptr_t kRva_EDMBMLCHGND = 0x16D301D0u;
    static constexpr ::std::uintptr_t kRva_LLLNPHCDINO = 0x16D302F0u;
    static constexpr ::std::uintptr_t kRva_EJLNKGONENN = 0x16D303B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKKNEBCKBPB_TypeDefinitionIndex = 80998u;
#pragma pack(push, 1)
class AKKNEBCKBPB : public ::Il2CppObject {
public:
    using u_u_c = ::AKKNEBCKBPB__u_u_c;
    using m_ExecuteNewTurnActionsAsync_d_u_0 = ::AKKNEBCKBPB__m_ExecuteNewTurnActionsAsync_d_u_0;
    using m_ExecuteTurnEndActionsAsync_d_u_1 = ::AKKNEBCKBPB__m_ExecuteTurnEndActionsAsync_d_u_1;
    using m_UpgradeRandomOneAsync_d_u_3 = ::AKKNEBCKBPB__m_UpgradeRandomOneAsync_d_u_3;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LCEANFKNNIF = ::Cysharp::Threading::Tasks::UniTask (*)(::BECGHGHGNEG*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_LCEANFKNNIF { static constexpr ::std::uintptr_t rva = 0x16D30060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCEANFKNNIF"; using Fn = Fn_LCEANFKNNIF; };
    static ::Cysharp::Threading::Tasks::UniTask LCEANFKNNIF(::BECGHGHGNEG* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKNEBCKBPB_LCEANFKNNIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::BECGHGHGNEG*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKNEBCKBPB_LCEANFKNNIF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EIPHIGKCMFI = ::Cysharp::Threading::Tasks::UniTask (*)(::BECGHGHGNEG*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_EIPHIGKCMFI { static constexpr ::std::uintptr_t rva = 0x16D30120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIPHIGKCMFI"; using Fn = Fn_EIPHIGKCMFI; };
    static ::Cysharp::Threading::Tasks::UniTask EIPHIGKCMFI(::BECGHGHGNEG* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKNEBCKBPB_EIPHIGKCMFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::BECGHGHGNEG*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKNEBCKBPB_EIPHIGKCMFI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EDMBMLCHGND = ::System::Void (*)(::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_EDMBMLCHGND { static constexpr ::std::uintptr_t rva = 0x16D301D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDMBMLCHGND"; using Fn = Fn_EDMBMLCHGND; };
    static ::System::Void EDMBMLCHGND(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKNEBCKBPB_EDMBMLCHGND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKNEBCKBPB_EDMBMLCHGND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LLLNPHCDINO = ::Il2CppObject* (*)(::BECGHGHGNEG*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_LLLNPHCDINO { static constexpr ::std::uintptr_t rva = 0x16D302F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLLNPHCDINO"; using Fn = Fn_LLLNPHCDINO; };
    static ::Il2CppObject* LLLNPHCDINO(::BECGHGHGNEG* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKNEBCKBPB_LLLNPHCDINO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::BECGHGHGNEG*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKNEBCKBPB_LLLNPHCDINO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EJLNKGONENN = ::Il2CppList<::OKIBCDEFAAM*>* (*)(::BECGHGHGNEG*, const ::MethodInfo*);
    struct Hook_EJLNKGONENN { static constexpr ::std::uintptr_t rva = 0x16D303B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJLNKGONENN"; using Fn = Fn_EJLNKGONENN; };
    static ::Il2CppList<::OKIBCDEFAAM*>* EJLNKGONENN(::BECGHGHGNEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKNEBCKBPB_EJLNKGONENN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OKIBCDEFAAM*>* (*)(::BECGHGHGNEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKNEBCKBPB_EJLNKGONENN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKKNEBCKBPB) == 0x10, "AKKNEBCKBPB size mismatch");
UNITYSDK_DIAG_POP
