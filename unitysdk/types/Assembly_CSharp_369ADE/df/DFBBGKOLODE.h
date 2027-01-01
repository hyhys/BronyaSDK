#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFBBGKOLODE_CTOR_OFFSET UNITYSDK_OFFSET(0xFE0E0A0)
#define DFBBGKOLODE_BFADFAELKLJ_OFFSET UNITYSDK_OFFSET(0xFE0DF80)
#define DFBBGKOLODE_HFBFEODMKPF_OFFSET UNITYSDK_OFFSET(0xFE0DFF0)

namespace offsets {
struct DFBBGKOLODE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85208u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE0E0A0u;
    static constexpr ::std::uintptr_t kRva_BFADFAELKLJ = 0xFE0DF80u;
    static constexpr int kSlot_BFADFAELKLJ = 4;
    static constexpr ::std::uintptr_t kRva_HFBFEODMKPF = 0xFE0DFF0u;
    static constexpr int kSlot_HFBFEODMKPF = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFBBGKOLODE_TypeDefinitionIndex = 85208u;
#pragma pack(push, 1)
class DFBBGKOLODE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE0E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBBGKOLODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBBGKOLODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFADFAELKLJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BFADFAELKLJ { static constexpr ::std::uintptr_t rva = 0xFE0DF80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BFADFAELKLJ"; using Fn = Fn_BFADFAELKLJ; };
    ::System::Void BFADFAELKLJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBBGKOLODE_BFADFAELKLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBBGKOLODE_BFADFAELKLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BFADFAELKLJ(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HFBFEODMKPF = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HFBFEODMKPF { static constexpr ::std::uintptr_t rva = 0xFE0DFF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HFBFEODMKPF"; using Fn = Fn_HFBFEODMKPF; };
    ::System::Void HFBFEODMKPF(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFBBGKOLODE_HFBFEODMKPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFBBGKOLODE_HFBFEODMKPF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HFBFEODMKPF(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFBBGKOLODE) == 0x10, "DFBBGKOLODE size mismatch");
UNITYSDK_DIAG_POP
