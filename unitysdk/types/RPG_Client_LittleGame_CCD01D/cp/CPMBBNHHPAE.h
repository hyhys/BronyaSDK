#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPMBBNHHPAE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA44940)
#define CPMBBNHHPAE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EA44950)
#define CPMBBNHHPAE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1EA44DB0)

namespace offsets {
struct CPMBBNHHPAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44021u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKJLAAOFGCC = 0x10u;
    static constexpr ::std::size_t kField_MBKIEFPKECG = 0x18u;
    static constexpr ::std::size_t kField_CCAPEPFBMGI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA44940u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EA44950u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1EA44DB0u;
    static constexpr int kSlot_Initialize = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPMBBNHHPAE_TypeDefinitionIndex = 44021u;
#pragma pack(push, 1)
class CPMBBNHHPAE : public ::Il2CppObject {
public:
    ::OAFCCICMILM* CKJLAAOFGCC; // 0x10
    ::FDPALAEIHPB* MBKIEFPKECG; // 0x18
    ::System::Single CCAPEPFBMGI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA44940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::OAFCCICMILM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMBBNHHPAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMBBNHHPAE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EA44950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMBBNHHPAE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMBBNHHPAE_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1EA44DB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMBBNHHPAE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMBBNHHPAE_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPMBBNHHPAE) == 0x28, "CPMBBNHHPAE size mismatch");
static_assert(offsetof(CPMBBNHHPAE, CKJLAAOFGCC) == 0x10, "CPMBBNHHPAE.CKJLAAOFGCC offset mismatch");
static_assert(offsetof(CPMBBNHHPAE, MBKIEFPKECG) == 0x18, "CPMBBNHHPAE.MBKIEFPKECG offset mismatch");
static_assert(offsetof(CPMBBNHHPAE, CCAPEPFBMGI) == 0x20, "CPMBBNHHPAE.CCAPEPFBMGI offset mismatch");
UNITYSDK_DIAG_POP
