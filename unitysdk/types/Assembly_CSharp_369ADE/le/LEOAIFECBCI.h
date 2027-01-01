#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEOAIFECBCI_CTOR_OFFSET UNITYSDK_OFFSET(0xC6421A0)
#define LEOAIFECBCI_TRIGGER_OFFSET UNITYSDK_OFFSET(0xC642100)

namespace offsets {
struct LEOAIFECBCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69376u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLCCLBGBAFJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6421A0u;
    static constexpr ::std::uintptr_t kRva_Trigger = 0xC642100u;
    static constexpr int kSlot_Trigger = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEOAIFECBCI_TypeDefinitionIndex = 69376u;
#pragma pack(push, 1)
class LEOAIFECBCI : public ::Il2CppObject {
public:
    ::System::UInt32 DLCCLBGBAFJ; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6421A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEOAIFECBCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEOAIFECBCI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Trigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Trigger { static constexpr ::std::uintptr_t rva = 0xC642100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Trigger"; using Fn = Fn_Trigger; };
    ::System::Void Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEOAIFECBCI_TRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEOAIFECBCI_TRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Trigger() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEOAIFECBCI) == 0x18, "LEOAIFECBCI size mismatch");
static_assert(offsetof(LEOAIFECBCI, DLCCLBGBAFJ) == 0x10, "LEOAIFECBCI.DLCCLBGBAFJ offset mismatch");
UNITYSDK_DIAG_POP
