#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"

#define JPJLBAEHNAM_CTOR_OFFSET UNITYSDK_OFFSET(0xC1E2950)
#define JPJLBAEHNAM_BEMDNIPJHAG_OFFSET UNITYSDK_OFFSET(0xC1E2420)
#define JPJLBAEHNAM_DDKJIMBJBMH_OFFSET UNITYSDK_OFFSET(0xC1E2740)
#define JPJLBAEHNAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1E2900)
#define JPJLBAEHNAM_ADHPBPBMJPK_OFFSET UNITYSDK_OFFSET(0xC1E2640)

namespace offsets {
struct JPJLBAEHNAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86327u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PINIHADMBAE = 0x10u;
    static constexpr ::std::size_t kField_MOFMOGGCHHJ = 0x20u;
    static constexpr ::std::size_t kField_OBHGCAFALCJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1E2950u;
    static constexpr ::std::uintptr_t kRva_BEMDNIPJHAG = 0xC1E2420u;
    static constexpr ::std::uintptr_t kRva_DDKJIMBJBMH = 0xC1E2740u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1E2900u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ADHPBPBMJPK = 0xC1E2640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPJLBAEHNAM_TypeDefinitionIndex = 86327u;
#pragma pack(push, 1)
class JPJLBAEHNAM : public ::Il2CppObject {
public:
    using u_u_PlayAfterAsync_d_u_3 = ::JPJLBAEHNAM__u_u_PlayAfterAsync_d_u_3;
    ::Cysharp::Threading::Tasks::UniTask PINIHADMBAE; // 0x10
    ::Il2CppList<::Cysharp::Threading::Tasks::UniTaskCompletionSource*>* MOFMOGGCHHJ; // 0x20
    ::System::Int32 OBHGCAFALCJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1E2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPJLBAEHNAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPJLBAEHNAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEMDNIPJHAG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BEMDNIPJHAG { static constexpr ::std::uintptr_t rva = 0xC1E2420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEMDNIPJHAG"; using Fn = Fn_BEMDNIPJHAG; };
    ::System::Void BEMDNIPJHAG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPJLBAEHNAM_BEMDNIPJHAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPJLBAEHNAM_BEMDNIPJHAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDKJIMBJBMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDKJIMBJBMH { static constexpr ::std::uintptr_t rva = 0xC1E2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDKJIMBJBMH"; using Fn = Fn_DDKJIMBJBMH; };
    ::System::Void DDKJIMBJBMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPJLBAEHNAM_DDKJIMBJBMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPJLBAEHNAM_DDKJIMBJBMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1E2900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPJLBAEHNAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPJLBAEHNAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ADHPBPBMJPK = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject*, ::Cysharp::Threading::Tasks::UniTask, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ADHPBPBMJPK { static constexpr ::std::uintptr_t rva = 0xC1E2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADHPBPBMJPK"; using Fn = Fn_ADHPBPBMJPK; };
    ::Cysharp::Threading::Tasks::UniTask ADHPBPBMJPK(::Il2CppObject* a1, ::Cysharp::Threading::Tasks::UniTask a2, ::Cysharp::Threading::Tasks::UniTaskCompletionSource* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPJLBAEHNAM_ADHPBPBMJPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject*, ::Cysharp::Threading::Tasks::UniTask, ::Cysharp::Threading::Tasks::UniTaskCompletionSource*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPJLBAEHNAM_ADHPBPBMJPK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPJLBAEHNAM) == 0x30, "JPJLBAEHNAM size mismatch");
static_assert(offsetof(JPJLBAEHNAM, PINIHADMBAE) == 0x10, "JPJLBAEHNAM.PINIHADMBAE offset mismatch");
static_assert(offsetof(JPJLBAEHNAM, MOFMOGGCHHJ) == 0x20, "JPJLBAEHNAM.MOFMOGGCHHJ offset mismatch");
static_assert(offsetof(JPJLBAEHNAM, OBHGCAFALCJ) == 0x28, "JPJLBAEHNAM.OBHGCAFALCJ offset mismatch");
UNITYSDK_DIAG_POP
