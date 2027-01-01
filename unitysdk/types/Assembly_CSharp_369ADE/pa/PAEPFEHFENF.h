#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/go/GOIIMBFKMJC.h"

#define PAEPFEHFENF_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D6980)
#define PAEPFEHFENF_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xD0D66A0)
#define PAEPFEHFENF_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD0D6760)

namespace offsets {
struct PAEPFEHFENF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56602u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0D6980u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xD0D66A0u;
    static constexpr int kSlot_KKKIONIDKFA = 10;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD0D6760u;
    static constexpr int kSlot_Execute = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAEPFEHFENF_TypeDefinitionIndex = 56602u;
#pragma pack(push, 1)
class PAEPFEHFENF : public ::GOIIMBFKMJC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0D6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEPFEHFENF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEPFEHFENF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, ::POEGKFEADIE*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xD0D66A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(::POEGKFEADIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEPFEHFENF_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::POEGKFEADIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEPFEHFENF_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA(::POEGKFEADIE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::KANHBPAGDJD*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD0D6760u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::KANHBPAGDJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAEPFEHFENF_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KANHBPAGDJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAEPFEHFENF_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::KANHBPAGDJD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAEPFEHFENF) == 0x20, "PAEPFEHFENF size mismatch");
UNITYSDK_DIAG_POP
