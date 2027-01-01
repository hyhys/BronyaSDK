#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEDGJKLLPKK_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE5400)
#define BEDGJKLLPKK_LDBNPFDLNPF_OFFSET UNITYSDK_OFFSET(0xBEE5360)

namespace offsets {
struct BEDGJKLLPKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78212u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE5400u;
    static constexpr ::std::uintptr_t kRva_LDBNPFDLNPF = 0xBEE5360u;
    static constexpr int kSlot_LDBNPFDLNPF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEDGJKLLPKK_TypeDefinitionIndex = 78212u;
#pragma pack(push, 1)
class BEDGJKLLPKK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDGJKLLPKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDGJKLLPKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDBNPFDLNPF = ::System::Boolean (*)(void*, ::RPG::Client::DepletablePool::DepletablePool*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_LDBNPFDLNPF { static constexpr ::std::uintptr_t rva = 0xBEE5360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LDBNPFDLNPF"; using Fn = Fn_LDBNPFDLNPF; };
    ::System::Boolean LDBNPFDLNPF(::RPG::Client::DepletablePool::DepletablePool* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEDGJKLLPKK_LDBNPFDLNPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DepletablePool::DepletablePool*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEDGJKLLPKK_LDBNPFDLNPF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LDBNPFDLNPF(::RPG::Client::DepletablePool::DepletablePool* a1, ::System::UInt32* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEDGJKLLPKK) == 0x10, "BEDGJKLLPKK size mismatch");
UNITYSDK_DIAG_POP
