#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBLDGJCDJPF.h"

#define NEDHMOODGGC_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD4980)
#define NEDHMOODGGC_HJMLOLJBBPH_OFFSET UNITYSDK_OFFSET(0xCBD4990)

namespace offsets {
struct NEDHMOODGGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82015u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHKEALDENKI = 0x10u;
    static constexpr ::std::size_t kField_MFLJMFPCNFL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD4980u;
    static constexpr ::std::uintptr_t kRva_HJMLOLJBBPH = 0xCBD4990u;
    static constexpr int kSlot_HJMLOLJBBPH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEDHMOODGGC_TypeDefinitionIndex = 82015u;
#pragma pack(push, 1)
class NEDHMOODGGC : public ::HBLDGJCDJPF {
public:
    ::Il2CppObject* PHKEALDENKI; // 0x10
    ::System::Boolean MFLJMFPCNFL; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD4980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEDHMOODGGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEDHMOODGGC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HJMLOLJBBPH = ::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*);
    struct Hook_HJMLOLJBBPH { static constexpr ::std::uintptr_t rva = 0xCBD4990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJMLOLJBBPH"; using Fn = Fn_HJMLOLJBBPH; };
    ::KNFCEJEJINK* HJMLOLJBBPH(::ICCLDNDNHPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEDHMOODGGC_HJMLOLJBBPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEDHMOODGGC_HJMLOLJBBPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KNFCEJEJINK* CallVirtual_HJMLOLJBBPH(::ICCLDNDNHPD* a1) {
        return ::unitysdk::invoke_virtual<::KNFCEJEJINK*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEDHMOODGGC) == 0x20, "NEDHMOODGGC size mismatch");
static_assert(offsetof(NEDHMOODGGC, PHKEALDENKI) == 0x10, "NEDHMOODGGC.PHKEALDENKI offset mismatch");
static_assert(offsetof(NEDHMOODGGC, MFLJMFPCNFL) == 0x18, "NEDHMOODGGC.MFLJMFPCNFL offset mismatch");
UNITYSDK_DIAG_POP
