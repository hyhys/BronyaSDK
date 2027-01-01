#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHDAFDOMINP.h"

#define KMGHLKEPCHI_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A40D0)
#define KMGHLKEPCHI_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC4A4030)

namespace offsets {
struct KMGHLKEPCHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56557u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMGPHNKLFDO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4A40D0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC4A4030u;
    static constexpr int kSlot_Execute = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMGHLKEPCHI_TypeDefinitionIndex = 56557u;
#pragma pack(push, 1)
class KMGHLKEPCHI : public ::BHDAFDOMINP {
public:
    ::System::Boolean JMGPHNKLFDO; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4A40D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGHLKEPCHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGHLKEPCHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::INHCJHBALFC*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC4A4030u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::INHCJHBALFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMGHLKEPCHI_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INHCJHBALFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMGHLKEPCHI_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::INHCJHBALFC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMGHLKEPCHI) == 0x28, "KMGHLKEPCHI size mismatch");
static_assert(offsetof(KMGHLKEPCHI, JMGPHNKLFDO) == 0x20, "KMGHLKEPCHI.JMGPHNKLFDO offset mismatch");
UNITYSDK_DIAG_POP
