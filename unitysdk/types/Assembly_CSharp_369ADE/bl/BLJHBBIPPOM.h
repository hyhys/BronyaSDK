#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define BLJHBBIPPOM_GET_ISHOLDING_OFFSET UNITYSDK_OFFSET(0xCAE4A60)
#define BLJHBBIPPOM_SET_ISHOLDING_OFFSET UNITYSDK_OFFSET(0xCAE4A70)
#define BLJHBBIPPOM_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0xCAE4A80)
#define BLJHBBIPPOM_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCAE4B10)
#define BLJHBBIPPOM_KDILLDBCGFK_OFFSET UNITYSDK_OFFSET(0xCAE4B80)
#define BLJHBBIPPOM_AKGLHGAEGIA_OFFSET UNITYSDK_OFFSET(0xCAE4CC0)

namespace offsets {
struct BLJHBBIPPOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86185u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GPLLONMEDAC = 0x62D30u;
    static constexpr ::std::uint32_t kStatic_m_IsHolding_k_u_BackingField = 0x14940u;
    static constexpr ::std::uintptr_t kRva_get_IsHolding = 0xCAE4A60u;
    static constexpr ::std::uintptr_t kRva_set_IsHolding = 0xCAE4A70u;
    static constexpr ::std::uintptr_t kRva_FHLALJENMHB = 0xCAE4A80u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xCAE4B10u;
    static constexpr ::std::uintptr_t kRva_KDILLDBCGFK = 0xCAE4B80u;
    static constexpr ::std::uintptr_t kRva_AKGLHGAEGIA = 0xCAE4CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLJHBBIPPOM_TypeDefinitionIndex = 86185u;
#pragma pack(push, 1)
class BLJHBBIPPOM : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::BLJHBBIPPOM__u_u_c_u_DisplayClass7_0;
    using u_u_WaitReleaseAsync_d_u_7 = ::BLJHBBIPPOM__u_u_WaitReleaseAsync_d_u_7;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Cysharp::Threading::Tasks::UniTaskCompletionSource** StaticGet_GPLLONMEDAC() noexcept {
        return reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskCompletionSource**>(::Il2CppClass::GetStaticFieldFromIndex(BLJHBBIPPOM_TypeDefinitionIndex, 0x62D30u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsHolding_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BLJHBBIPPOM_TypeDefinitionIndex, 0x14940u));
    }
    using Fn_get_IsHolding = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsHolding { static constexpr ::std::uintptr_t rva = 0xCAE4A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHolding"; using Fn = Fn_get_IsHolding; };
    static ::System::Boolean get_IsHolding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJHBBIPPOM_GET_ISHOLDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJHBBIPPOM_GET_ISHOLDING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_IsHolding = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHolding { static constexpr ::std::uintptr_t rva = 0xCAE4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHolding"; using Fn = Fn_set_IsHolding; };
    static ::System::Void set_IsHolding(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJHBBIPPOM_SET_ISHOLDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJHBBIPPOM_SET_ISHOLDING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHLALJENMHB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FHLALJENMHB { static constexpr ::std::uintptr_t rva = 0xCAE4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLALJENMHB"; using Fn = Fn_FHLALJENMHB; };
    static ::System::Void FHLALJENMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJHBBIPPOM_FHLALJENMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJHBBIPPOM_FHLALJENMHB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xCAE4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    static ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJHBBIPPOM_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJHBBIPPOM_ABKBOGIGAEH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KDILLDBCGFK = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_KDILLDBCGFK { static constexpr ::std::uintptr_t rva = 0xCAE4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDILLDBCGFK"; using Fn = Fn_KDILLDBCGFK; };
    static ::Cysharp::Threading::Tasks::UniTask KDILLDBCGFK(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJHBBIPPOM_KDILLDBCGFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJHBBIPPOM_KDILLDBCGFK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AKGLHGAEGIA = ::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::UniTaskCompletionSource*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_AKGLHGAEGIA { static constexpr ::std::uintptr_t rva = 0xCAE4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKGLHGAEGIA"; using Fn = Fn_AKGLHGAEGIA; };
    static ::Cysharp::Threading::Tasks::UniTask AKGLHGAEGIA(::Cysharp::Threading::Tasks::UniTaskCompletionSource* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJHBBIPPOM_AKGLHGAEGIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::UniTaskCompletionSource*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJHBBIPPOM_AKGLHGAEGIA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLJHBBIPPOM) == 0x10, "BLJHBBIPPOM size mismatch");
UNITYSDK_DIAG_POP
