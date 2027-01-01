#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFGEKEIELBI_CTOR_OFFSET UNITYSDK_OFFSET(0x177330E0)
#define HFGEKEIELBI_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0x17733130)
#define HFGEKEIELBI_NECEALBHFAB_OFFSET UNITYSDK_OFFSET(0x177332E0)

namespace offsets {
struct HFGEKEIELBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87364u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJLEOHJJHCM = 0x10u;
    static constexpr ::std::size_t kField_EPHKMPOGBBL = 0x18u;
    static constexpr ::std::size_t kField_NFOCONIIKIF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177330E0u;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0x17733130u;
    static constexpr int kSlot_NHPDCPKMNAM = 4;
    static constexpr ::std::uintptr_t kRva_NECEALBHFAB = 0x177332E0u;
    static constexpr int kSlot_NECEALBHFAB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFGEKEIELBI_TypeDefinitionIndex = 87364u;
#pragma pack(push, 1)
class HFGEKEIELBI : public ::Il2CppObject {
public:
    ::CIOOKOJCOAA* IJLEOHJJHCM; // 0x10
    ::Il2CppObject* EPHKMPOGBBL; // 0x18
    ::System::Boolean NFOCONIIKIF; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177330E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGEKEIELBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGEKEIELBI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0x17733130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGEKEIELBI_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGEKEIELBI_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NHPDCPKMNAM(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NECEALBHFAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NECEALBHFAB { static constexpr ::std::uintptr_t rva = 0x177332E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NECEALBHFAB"; using Fn = Fn_NECEALBHFAB; };
    ::System::Boolean NECEALBHFAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFGEKEIELBI_NECEALBHFAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFGEKEIELBI_NECEALBHFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NECEALBHFAB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFGEKEIELBI) == 0x28, "HFGEKEIELBI size mismatch");
static_assert(offsetof(HFGEKEIELBI, IJLEOHJJHCM) == 0x10, "HFGEKEIELBI.IJLEOHJJHCM offset mismatch");
static_assert(offsetof(HFGEKEIELBI, EPHKMPOGBBL) == 0x18, "HFGEKEIELBI.EPHKMPOGBBL offset mismatch");
static_assert(offsetof(HFGEKEIELBI, NFOCONIIKIF) == 0x20, "HFGEKEIELBI.NFOCONIIKIF offset mismatch");
UNITYSDK_DIAG_POP
