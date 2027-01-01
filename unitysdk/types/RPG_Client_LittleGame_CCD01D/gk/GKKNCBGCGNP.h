#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKKNCBGCGNP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE53D0)
#define GKKNCBGCGNP_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1EAE53E0)
#define GKKNCBGCGNP_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1EAE5D20)

namespace offsets {
struct GKKNCBGCGNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44018u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBKIEFPKECG = 0x10u;
    static constexpr ::std::size_t kField_CKJLAAOFGCC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE53D0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1EAE53E0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x1EAE5D20u;
    static constexpr int kSlot_Cleanup = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKKNCBGCGNP_TypeDefinitionIndex = 44018u;
#pragma pack(push, 1)
class GKKNCBGCGNP : public ::Il2CppObject {
public:
    ::FDPALAEIHPB* MBKIEFPKECG; // 0x10
    ::OAFCCICMILM* CKJLAAOFGCC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE53D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::OAFCCICMILM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKNCBGCGNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKNCBGCGNP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1EAE53E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKNCBGCGNP_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKNCBGCGNP_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x1EAE5D20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKKNCBGCGNP_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKKNCBGCGNP_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Cleanup() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKKNCBGCGNP) == 0x20, "GKKNCBGCGNP size mismatch");
static_assert(offsetof(GKKNCBGCGNP, MBKIEFPKECG) == 0x10, "GKKNCBGCGNP.MBKIEFPKECG offset mismatch");
static_assert(offsetof(GKKNCBGCGNP, CKJLAAOFGCC) == 0x18, "GKKNCBGCGNP.CKJLAAOFGCC offset mismatch");
UNITYSDK_DIAG_POP
