#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKKNEBGOION__PABLAHIAIJJ.h"

#define PKKNEBGOION_OBMLFEFNLMB_CTOR_OFFSET UNITYSDK_OFFSET(0xD41E5A0)
#define PKKNEBGOION_OBMLFEFNLMB_GOPIIGIAEFJ_OFFSET UNITYSDK_OFFSET(0xD424760)
#define PKKNEBGOION_OBMLFEFNLMB_LBBHPJGJDBP_OFFSET UNITYSDK_OFFSET(0xD424A10)

namespace offsets {
struct PKKNEBGOION__OBMLFEFNLMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64769u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD41E5A0u;
    static constexpr ::std::uintptr_t kRva_GOPIIGIAEFJ = 0xD424760u;
    static constexpr int kSlot_GOPIIGIAEFJ = 4;
    static constexpr ::std::uintptr_t kRva_LBBHPJGJDBP = 0xD424A10u;
    static constexpr int kSlot_LBBHPJGJDBP = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKKNEBGOION__OBMLFEFNLMB_TypeDefinitionIndex = 64769u;
#pragma pack(push, 1)
class PKKNEBGOION__OBMLFEFNLMB : public ::PKKNEBGOION__PABLAHIAIJJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PKKNEBGOION*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD41E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PKKNEBGOION* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKNEBGOION_OBMLFEFNLMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKKNEBGOION*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKNEBGOION_OBMLFEFNLMB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GOPIIGIAEFJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GOPIIGIAEFJ { static constexpr ::std::uintptr_t rva = 0xD424760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GOPIIGIAEFJ"; using Fn = Fn_GOPIIGIAEFJ; };
    ::System::Void GOPIIGIAEFJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKNEBGOION_OBMLFEFNLMB_GOPIIGIAEFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKNEBGOION_OBMLFEFNLMB_GOPIIGIAEFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GOPIIGIAEFJ(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LBBHPJGJDBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBBHPJGJDBP { static constexpr ::std::uintptr_t rva = 0xD424A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LBBHPJGJDBP"; using Fn = Fn_LBBHPJGJDBP; };
    ::System::Void LBBHPJGJDBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKKNEBGOION_OBMLFEFNLMB_LBBHPJGJDBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKKNEBGOION_OBMLFEFNLMB_LBBHPJGJDBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LBBHPJGJDBP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKKNEBGOION__OBMLFEFNLMB) == 0x28, "PKKNEBGOION__OBMLFEFNLMB size mismatch");
UNITYSDK_DIAG_POP
