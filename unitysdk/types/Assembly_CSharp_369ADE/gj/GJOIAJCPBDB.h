#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define GJOIAJCPBDB_CMJAHAPNMFM_OFFSET UNITYSDK_OFFSET(0x175162E0)
#define GJOIAJCPBDB_LAPJMFFJAMI_OFFSET UNITYSDK_OFFSET(0x175163C0)
#define GJOIAJCPBDB_OKBJOJAJOOM_OFFSET UNITYSDK_OFFSET(0x17516890)
#define GJOIAJCPBDB_PPNDNNDCOAC_OFFSET UNITYSDK_OFFSET(0x17516A10)

namespace offsets {
struct GJOIAJCPBDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81004u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CMJAHAPNMFM = 0x175162E0u;
    static constexpr ::std::uintptr_t kRva_LAPJMFFJAMI = 0x175163C0u;
    static constexpr ::std::uintptr_t kRva_OKBJOJAJOOM = 0x17516890u;
    static constexpr ::std::uintptr_t kRva_PPNDNNDCOAC = 0x17516A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJOIAJCPBDB_TypeDefinitionIndex = 81004u;
#pragma pack(push, 1)
class GJOIAJCPBDB : public ::Il2CppObject {
public:
    using m_ApplyAsync_d_u_0 = ::GJOIAJCPBDB__m_ApplyAsync_d_u_0;
    using u_u_ApplyAddBuffAsync_d_u_3 = ::GJOIAJCPBDB__u_u_ApplyAddBuffAsync_d_u_3;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CMJAHAPNMFM = ::Cysharp::Threading::Tasks::UniTask (*)(::APGANJFJAGL*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_CMJAHAPNMFM { static constexpr ::std::uintptr_t rva = 0x175162E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMJAHAPNMFM"; using Fn = Fn_CMJAHAPNMFM; };
    static ::Cysharp::Threading::Tasks::UniTask CMJAHAPNMFM(::APGANJFJAGL* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOIAJCPBDB_CMJAHAPNMFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::APGANJFJAGL*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOIAJCPBDB_CMJAHAPNMFM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LAPJMFFJAMI = ::Il2CppObject* (*)(::APGANJFJAGL*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_LAPJMFFJAMI { static constexpr ::std::uintptr_t rva = 0x175163C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAPJMFFJAMI"; using Fn = Fn_LAPJMFFJAMI; };
    static ::Il2CppObject* LAPJMFFJAMI(::APGANJFJAGL* a1, ::OKIBCDEFAAM* a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOIAJCPBDB_LAPJMFFJAMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::APGANJFJAGL*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOIAJCPBDB_LAPJMFFJAMI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OKBJOJAJOOM = ::System::Boolean (*)(::APGANJFJAGL*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_OKBJOJAJOOM { static constexpr ::std::uintptr_t rva = 0x17516890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKBJOJAJOOM"; using Fn = Fn_OKBJOJAJOOM; };
    static ::System::Boolean OKBJOJAJOOM(::APGANJFJAGL* a1, ::OKIBCDEFAAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOIAJCPBDB_OKBJOJAJOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::APGANJFJAGL*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOIAJCPBDB_OKBJOJAJOOM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PPNDNNDCOAC = ::Cysharp::Threading::Tasks::UniTask (*)(::APGANJFJAGL*, ::IMPIEEHBDPL*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PPNDNNDCOAC { static constexpr ::std::uintptr_t rva = 0x17516A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPNDNNDCOAC"; using Fn = Fn_PPNDNNDCOAC; };
    static ::Cysharp::Threading::Tasks::UniTask PPNDNNDCOAC(::APGANJFJAGL* a1, ::IMPIEEHBDPL* a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOIAJCPBDB_PPNDNNDCOAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::APGANJFJAGL*, ::IMPIEEHBDPL*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOIAJCPBDB_PPNDNNDCOAC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJOIAJCPBDB) == 0x10, "GJOIAJCPBDB size mismatch");
UNITYSDK_DIAG_POP
