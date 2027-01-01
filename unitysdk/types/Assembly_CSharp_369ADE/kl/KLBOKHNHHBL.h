#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define KLBOKHNHHBL_CTOR_OFFSET UNITYSDK_OFFSET(0xC42AFC0)
#define KLBOKHNHHBL_BCHKDACPNBI_OFFSET UNITYSDK_OFFSET(0xC42B070)
#define KLBOKHNHHBL_BCHKDACPNBI_OFFSET_2 UNITYSDK_OFFSET(0xC42B310)
#define KLBOKHNHHBL_FPACKGFJIJB_OFFSET UNITYSDK_OFFSET(0xC42B240)

namespace offsets {
struct KLBOKHNHHBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87719u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAFPCGLHBDN = 0x10u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC42AFC0u;
    static constexpr ::std::uintptr_t kRva_BCHKDACPNBI = 0xC42B070u;
    static constexpr int kSlot_BCHKDACPNBI = 4;
    static constexpr ::std::uintptr_t kRva_BCHKDACPNBI_2 = 0xC42B310u;
    static constexpr int kSlot_BCHKDACPNBI_2 = 5;
    static constexpr ::std::uintptr_t kRva_FPACKGFJIJB = 0xC42B240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLBOKHNHHBL_TypeDefinitionIndex = 87719u;
#pragma pack(push, 1)
class KLBOKHNHHBL : public ::Il2CppObject {
public:
    using u_u_PlayAsync_d_u_5 = ::KLBOKHNHHBL__u_u_PlayAsync_d_u_5;
    ::CCJEEOACGHC* FAFPCGLHBDN; // 0x10
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CCJEEOACGHC*, ::BICOIIAPJKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC42AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CCJEEOACGHC* a1, ::BICOIIAPJKC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBOKHNHHBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCJEEOACGHC*, ::BICOIIAPJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBOKHNHHBL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BCHKDACPNBI = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::GameCore::BangbooVsChenlingDialogConfig*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_BCHKDACPNBI { static constexpr ::std::uintptr_t rva = 0xC42B070u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BCHKDACPNBI"; using Fn = Fn_BCHKDACPNBI; };
    ::Cysharp::Threading::Tasks::UniTask BCHKDACPNBI(::RPG::GameCore::BangbooVsChenlingDialogConfig* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBOKHNHHBL_BCHKDACPNBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::GameCore::BangbooVsChenlingDialogConfig*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBOKHNHHBL_BCHKDACPNBI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_BCHKDACPNBI(::RPG::GameCore::BangbooVsChenlingDialogConfig* a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_BCHKDACPNBI_2 = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_BCHKDACPNBI_2 { static constexpr ::std::uintptr_t rva = 0xC42B310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BCHKDACPNBI"; using Fn = Fn_BCHKDACPNBI_2; };
    ::Cysharp::Threading::Tasks::UniTask BCHKDACPNBI_2(::Il2CppObject* a1, ::System::Boolean a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBOKHNHHBL_BCHKDACPNBI_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBOKHNHHBL_BCHKDACPNBI_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_BCHKDACPNBI_2(::Il2CppObject* a1, ::System::Boolean a2, ::System::Threading::CancellationToken a3) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_FPACKGFJIJB = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::IKADIGAKNHJ*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_FPACKGFJIJB { static constexpr ::std::uintptr_t rva = 0xC42B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPACKGFJIJB"; using Fn = Fn_FPACKGFJIJB; };
    ::Cysharp::Threading::Tasks::UniTask FPACKGFJIJB(::IKADIGAKNHJ* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLBOKHNHHBL_FPACKGFJIJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::IKADIGAKNHJ*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLBOKHNHHBL_FPACKGFJIJB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLBOKHNHHBL) == 0x20, "KLBOKHNHHBL size mismatch");
static_assert(offsetof(KLBOKHNHHBL, FAFPCGLHBDN) == 0x10, "KLBOKHNHHBL.FAFPCGLHBDN offset mismatch");
static_assert(offsetof(KLBOKHNHHBL, MPFFGNPIDOA) == 0x18, "KLBOKHNHHBL.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
