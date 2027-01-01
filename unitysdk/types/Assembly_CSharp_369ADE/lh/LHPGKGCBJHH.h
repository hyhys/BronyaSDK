#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHPGKGCBJHH_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B89A0)
#define LHPGKGCBJHH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC6B8A20)

namespace offsets {
struct LHPGKGCBJHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88160u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6B89A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC6B8A20u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHPGKGCBJHH_TypeDefinitionIndex = 88160u;
#pragma pack(push, 1)
class LHPGKGCBJHH : public ::Il2CppObject {
public:
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BICOIIAPJKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6B89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BICOIIAPJKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHPGKGCBJHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BICOIIAPJKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHPGKGCBJHH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JNEJONLAJFA* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC6B8A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::JNEJONLAJFA* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHPGKGCBJHH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNEJONLAJFA* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHPGKGCBJHH_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JNEJONLAJFA* CallVirtual_BPLPBPMEODA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::JNEJONLAJFA*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHPGKGCBJHH) == 0x18, "LHPGKGCBJHH size mismatch");
static_assert(offsetof(LHPGKGCBJHH, MPFFGNPIDOA) == 0x10, "LHPGKGCBJHH.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
