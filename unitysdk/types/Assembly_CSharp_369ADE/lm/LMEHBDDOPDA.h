#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define LMEHBDDOPDA_PBLOPPPDMEB_OFFSET UNITYSDK_OFFSET(0xC7867E0)
#define LMEHBDDOPDA_LPNKCKOBNAB_OFFSET UNITYSDK_OFFSET(0xC7868B0)
#define LMEHBDDOPDA_PGLJFKGKFBP_OFFSET UNITYSDK_OFFSET(0xC7869A0)
#define LMEHBDDOPDA_IDAAMIBNEFB_OFFSET UNITYSDK_OFFSET(0xC786A60)
#define LMEHBDDOPDA_JMILHHHPBOP_OFFSET UNITYSDK_OFFSET(0xC786B40)
#define LMEHBDDOPDA_NPHEEONNENI_OFFSET UNITYSDK_OFFSET(0xC786C30)
#define LMEHBDDOPDA_IGLGKDAHCPE_OFFSET UNITYSDK_OFFSET(0xC786D70)

namespace offsets {
struct LMEHBDDOPDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80954u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PBLOPPPDMEB = 0xC7867E0u;
    static constexpr ::std::uintptr_t kRva_LPNKCKOBNAB = 0xC7868B0u;
    static constexpr ::std::uintptr_t kRva_PGLJFKGKFBP = 0xC7869A0u;
    static constexpr ::std::uintptr_t kRva_IDAAMIBNEFB = 0xC786A60u;
    static constexpr ::std::uintptr_t kRva_JMILHHHPBOP = 0xC786B40u;
    static constexpr ::std::uintptr_t kRva_NPHEEONNENI = 0xC786C30u;
    static constexpr ::std::uintptr_t kRva_IGLGKDAHCPE = 0xC786D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMEHBDDOPDA_TypeDefinitionIndex = 80954u;
#pragma pack(push, 1)
class LMEHBDDOPDA : public ::Il2CppObject {
public:
    using m_CastSkillEffectsAsync_d_u_3 = ::LMEHBDDOPDA__m_CastSkillEffectsAsync_d_u_3;
    using m_ClearAsync_d_u_2 = ::LMEHBDDOPDA__m_ClearAsync_d_u_2;
    using m_DecayStackAsync_d_u_1 = ::LMEHBDDOPDA__m_DecayStackAsync_d_u_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PBLOPPPDMEB = ::System::Boolean (*)(::EFONKDJNBGA*, ::MENGLBIJAFM, const ::MethodInfo*);
    struct Hook_PBLOPPPDMEB { static constexpr ::std::uintptr_t rva = 0xC7867E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBLOPPPDMEB"; using Fn = Fn_PBLOPPPDMEB; };
    static ::System::Boolean PBLOPPPDMEB(::EFONKDJNBGA* a1, ::MENGLBIJAFM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEHBDDOPDA_PBLOPPPDMEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::EFONKDJNBGA*, ::MENGLBIJAFM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEHBDDOPDA_PBLOPPPDMEB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LPNKCKOBNAB = ::Il2CppObject* (*)(::EFONKDJNBGA*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_LPNKCKOBNAB { static constexpr ::std::uintptr_t rva = 0xC7868B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPNKCKOBNAB"; using Fn = Fn_LPNKCKOBNAB; };
    static ::Il2CppObject* LPNKCKOBNAB(::EFONKDJNBGA* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEHBDDOPDA_LPNKCKOBNAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::EFONKDJNBGA*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEHBDDOPDA_LPNKCKOBNAB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PGLJFKGKFBP = ::Il2CppObject* (*)(::EFONKDJNBGA*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PGLJFKGKFBP { static constexpr ::std::uintptr_t rva = 0xC7869A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGLJFKGKFBP"; using Fn = Fn_PGLJFKGKFBP; };
    static ::Il2CppObject* PGLJFKGKFBP(::EFONKDJNBGA* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEHBDDOPDA_PGLJFKGKFBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::EFONKDJNBGA*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEHBDDOPDA_PGLJFKGKFBP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IDAAMIBNEFB = ::Cysharp::Threading::Tasks::UniTask (*)(::EFONKDJNBGA*, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_IDAAMIBNEFB { static constexpr ::std::uintptr_t rva = 0xC786A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDAAMIBNEFB"; using Fn = Fn_IDAAMIBNEFB; };
    static ::Cysharp::Threading::Tasks::UniTask IDAAMIBNEFB(::EFONKDJNBGA* a1, ::Il2CppObject* a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEHBDDOPDA_IDAAMIBNEFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::EFONKDJNBGA*, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEHBDDOPDA_IDAAMIBNEFB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JMILHHHPBOP = ::System::Int32 (*)(::EFONKDJNBGA*, const ::MethodInfo*);
    struct Hook_JMILHHHPBOP { static constexpr ::std::uintptr_t rva = 0xC786B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMILHHHPBOP"; using Fn = Fn_JMILHHHPBOP; };
    static ::System::Int32 JMILHHHPBOP(::EFONKDJNBGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEHBDDOPDA_JMILHHHPBOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::EFONKDJNBGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEHBDDOPDA_JMILHHHPBOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NPHEEONNENI = ::System::Int32 (*)(::EFONKDJNBGA*, const ::MethodInfo*);
    struct Hook_NPHEEONNENI { static constexpr ::std::uintptr_t rva = 0xC786C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPHEEONNENI"; using Fn = Fn_NPHEEONNENI; };
    static ::System::Int32 NPHEEONNENI(::EFONKDJNBGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEHBDDOPDA_NPHEEONNENI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::EFONKDJNBGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEHBDDOPDA_NPHEEONNENI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IGLGKDAHCPE = ::Cysharp::Threading::Tasks::UniTask (*)(::IMPIEEHBDPL*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_IGLGKDAHCPE { static constexpr ::std::uintptr_t rva = 0xC786D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGLGKDAHCPE"; using Fn = Fn_IGLGKDAHCPE; };
    static ::Cysharp::Threading::Tasks::UniTask IGLGKDAHCPE(::IMPIEEHBDPL* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMEHBDDOPDA_IGLGKDAHCPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::IMPIEEHBDPL*, ::System::Int32, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMEHBDDOPDA_IGLGKDAHCPE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMEHBDDOPDA) == 0x10, "LMEHBDDOPDA size mismatch");
UNITYSDK_DIAG_POP
