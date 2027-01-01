#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define NJJOHMNHBNN_CTOR_OFFSET UNITYSDK_OFFSET(0xCCAB6D0)
#define NJJOHMNHBNN_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0xCCAB5C0)
#define NJJOHMNHBNN_IOJCDIKIMLH_OFFSET UNITYSDK_OFFSET(0xCCAB670)

namespace offsets {
struct NJJOHMNHBNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81142u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCAB6D0u;
    static constexpr ::std::uintptr_t kRva_BJMDOBIBLEP = 0xCCAB5C0u;
    static constexpr int kSlot_BJMDOBIBLEP = 4;
    static constexpr ::std::uintptr_t kRva_IOJCDIKIMLH = 0xCCAB670u;
    static constexpr int kSlot_IOJCDIKIMLH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJJOHMNHBNN_TypeDefinitionIndex = 81142u;
#pragma pack(push, 1)
class NJJOHMNHBNN : public ::Il2CppObject {
public:
    using m_ExecuteAsync_d_u_0 = ::NJJOHMNHBNN__m_ExecuteAsync_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCAB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJOHMNHBNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJOHMNHBNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJMDOBIBLEP = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_BJMDOBIBLEP { static constexpr ::std::uintptr_t rva = 0xCCAB5C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BJMDOBIBLEP"; using Fn = Fn_BJMDOBIBLEP; };
    ::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJOHMNHBNN_BJMDOBIBLEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJOHMNHBNN_BJMDOBIBLEP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_BJMDOBIBLEP(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_IOJCDIKIMLH = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_IOJCDIKIMLH { static constexpr ::std::uintptr_t rva = 0xCCAB670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IOJCDIKIMLH"; using Fn = Fn_IOJCDIKIMLH; };
    ::System::Type* IOJCDIKIMLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJOHMNHBNN_IOJCDIKIMLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJOHMNHBNN_IOJCDIKIMLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_IOJCDIKIMLH() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJJOHMNHBNN) == 0x10, "NJJOHMNHBNN size mismatch");
UNITYSDK_DIAG_POP
