#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEAKPFDDKOL_CTOR_OFFSET UNITYSDK_OFFSET(0x3078AB0)
#define GEAKPFDDKOL_NCFPHCFJGNN_OFFSET UNITYSDK_OFFSET(0x3078AE0)

namespace offsets {
struct GEAKPFDDKOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58525u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBKLPOKMIEA = 0x0u;
    static constexpr ::std::size_t kField_GJJDIEGKODJ = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3078AB0u;
    static constexpr ::std::uintptr_t kRva_NCFPHCFJGNN = 0x3078AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEAKPFDDKOL_TypeDefinitionIndex = 58525u;
#pragma pack(push, 1)
struct GEAKPFDDKOL {
    ::RPG::GameCore::TaskContext* OBKLPOKMIEA; // 0x0
    ::System::Int32 GJJDIEGKODJ; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3078AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEAKPFDDKOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEAKPFDDKOL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCFPHCFJGNN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCFPHCFJGNN { static constexpr ::std::uintptr_t rva = 0x3078AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCFPHCFJGNN"; using Fn = Fn_NCFPHCFJGNN; };
    ::System::Void NCFPHCFJGNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEAKPFDDKOL_NCFPHCFJGNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEAKPFDDKOL_NCFPHCFJGNN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEAKPFDDKOL) == 0x10, "GEAKPFDDKOL size mismatch");
static_assert(offsetof(GEAKPFDDKOL, OBKLPOKMIEA) == 0x0, "GEAKPFDDKOL.OBKLPOKMIEA offset mismatch");
static_assert(offsetof(GEAKPFDDKOL, GJJDIEGKODJ) == 0x8, "GEAKPFDDKOL.GJJDIEGKODJ offset mismatch");
UNITYSDK_DIAG_POP
