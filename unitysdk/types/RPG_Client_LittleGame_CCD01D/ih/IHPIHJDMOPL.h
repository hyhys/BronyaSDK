#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHPIHJDMOPL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB29E0)
#define IHPIHJDMOPL_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBB2A80)

namespace offsets {
struct IHPIHJDMOPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45279u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHPACGHECNM = 0x10u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB29E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBB2A80u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHPIHJDMOPL_TypeDefinitionIndex = 45279u;
#pragma pack(push, 1)
class IHPIHJDMOPL : public ::Il2CppObject {
public:
    ::Il2CppObject* DHPACGHECNM; // 0x10
    ::System::Single GAFENHHEBPG; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHPIHJDMOPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHPIHJDMOPL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBB2A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHPIHJDMOPL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHPIHJDMOPL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHPIHJDMOPL) == 0x20, "IHPIHJDMOPL size mismatch");
static_assert(offsetof(IHPIHJDMOPL, DHPACGHECNM) == 0x10, "IHPIHJDMOPL.DHPACGHECNM offset mismatch");
static_assert(offsetof(IHPIHJDMOPL, GAFENHHEBPG) == 0x18, "IHPIHJDMOPL.GAFENHHEBPG offset mismatch");
UNITYSDK_DIAG_POP
