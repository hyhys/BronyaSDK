#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define IOLPDGPKDCE_CTOR_OFFSET UNITYSDK_OFFSET(0xBED70B0)
#define IOLPDGPKDCE_GBMHOGNNJHP_OFFSET UNITYSDK_OFFSET(0xBED7000)
#define IOLPDGPKDCE_OPMAANFKJOE_OFFSET UNITYSDK_OFFSET(0xBED7170)
#define IOLPDGPKDCE_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xBED7100)
#define IOLPDGPKDCE_CGEAGCGHDBA_OFFSET UNITYSDK_OFFSET(0xBED71D0)
#define IOLPDGPKDCE_GPCEKNFDKHA_OFFSET UNITYSDK_OFFSET(0xBED7250)

namespace offsets {
struct IOLPDGPKDCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86288u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEBFMENFGEB = 0x10u;
    static constexpr ::std::size_t kField_CFICHJGFPMM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBED70B0u;
    static constexpr ::std::uintptr_t kRva_GBMHOGNNJHP = 0xBED7000u;
    static constexpr ::std::uintptr_t kRva_OPMAANFKJOE = 0xBED7170u;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0xBED7100u;
    static constexpr ::std::uintptr_t kRva_CGEAGCGHDBA = 0xBED71D0u;
    static constexpr ::std::uintptr_t kRva_GPCEKNFDKHA = 0xBED7250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOLPDGPKDCE_TypeDefinitionIndex = 86288u;
#pragma pack(push, 1)
class IOLPDGPKDCE : public ::Il2CppObject {
public:
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* LEBFMENFGEB; // 0x10
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* CFICHJGFPMM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBED70B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLPDGPKDCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLPDGPKDCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBMHOGNNJHP = ::IOLPDGPKDCE* (*)(const ::MethodInfo*);
    struct Hook_GBMHOGNNJHP { static constexpr ::std::uintptr_t rva = 0xBED7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMHOGNNJHP"; using Fn = Fn_GBMHOGNNJHP; };
    static ::IOLPDGPKDCE* GBMHOGNNJHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLPDGPKDCE_GBMHOGNNJHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOLPDGPKDCE* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLPDGPKDCE_GBMHOGNNJHP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OPMAANFKJOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPMAANFKJOE { static constexpr ::std::uintptr_t rva = 0xBED7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPMAANFKJOE"; using Fn = Fn_OPMAANFKJOE; };
    ::System::Void OPMAANFKJOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLPDGPKDCE_OPMAANFKJOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLPDGPKDCE_OPMAANFKJOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0xBED7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLPDGPKDCE_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLPDGPKDCE_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGEAGCGHDBA = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_CGEAGCGHDBA { static constexpr ::std::uintptr_t rva = 0xBED71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEAGCGHDBA"; using Fn = Fn_CGEAGCGHDBA; };
    ::Cysharp::Threading::Tasks::UniTask CGEAGCGHDBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLPDGPKDCE_CGEAGCGHDBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLPDGPKDCE_CGEAGCGHDBA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPCEKNFDKHA = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_GPCEKNFDKHA { static constexpr ::std::uintptr_t rva = 0xBED7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPCEKNFDKHA"; using Fn = Fn_GPCEKNFDKHA; };
    ::Cysharp::Threading::Tasks::UniTask GPCEKNFDKHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLPDGPKDCE_GPCEKNFDKHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLPDGPKDCE_GPCEKNFDKHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOLPDGPKDCE) == 0x20, "IOLPDGPKDCE size mismatch");
static_assert(offsetof(IOLPDGPKDCE, LEBFMENFGEB) == 0x10, "IOLPDGPKDCE.LEBFMENFGEB offset mismatch");
static_assert(offsetof(IOLPDGPKDCE, CFICHJGFPMM) == 0x18, "IOLPDGPKDCE.CFICHJGFPMM offset mismatch");
UNITYSDK_DIAG_POP
