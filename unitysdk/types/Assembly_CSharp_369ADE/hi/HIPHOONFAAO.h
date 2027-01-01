#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIPHOONFAAO_CTOR_OFFSET UNITYSDK_OFFSET(0x177CC430)
#define HIPHOONFAAO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x177CC3A0)

namespace offsets {
struct HIPHOONFAAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87178u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177CC430u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x177CC3A0u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIPHOONFAAO_TypeDefinitionIndex = 87178u;
#pragma pack(push, 1)
class HIPHOONFAAO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177CC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPHOONFAAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPHOONFAAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::AFNPIPBLFJM* (*)(void*, ::DNIDONCOAEE*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x177CC3A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::AFNPIPBLFJM* BPLPBPMEODA(::DNIDONCOAEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPHOONFAAO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFNPIPBLFJM* (*)(void*, ::DNIDONCOAEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPHOONFAAO_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::AFNPIPBLFJM* CallVirtual_BPLPBPMEODA(::DNIDONCOAEE* a1) {
        return ::unitysdk::invoke_virtual<::AFNPIPBLFJM*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIPHOONFAAO) == 0x10, "HIPHOONFAAO size mismatch");
UNITYSDK_DIAG_POP
