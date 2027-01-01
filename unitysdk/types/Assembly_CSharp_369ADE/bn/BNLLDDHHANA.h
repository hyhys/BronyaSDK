#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNLLDDHHANA_CTOR_OFFSET UNITYSDK_OFFSET(0xD12DF90)
#define BNLLDDHHANA_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xD12DFF0)
#define BNLLDDHHANA_EMMICPDMMAN_OFFSET UNITYSDK_OFFSET(0xD12E200)
#define BNLLDDHHANA_KHHCILCHKJN_OFFSET UNITYSDK_OFFSET(0xD12E040)
#define BNLLDDHHANA_NECEALBHFAB_OFFSET UNITYSDK_OFFSET(0xD12E250)

namespace offsets {
struct BNLLDDHHANA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87337u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBDHHOILHNM = 0x10u;
    static constexpr ::std::size_t kField_EPHKMPOGBBL = 0x18u;
    static constexpr ::std::size_t kField_IJLEOHJJHCM = 0x20u;
    static constexpr ::std::size_t kField_NFOCONIIKIF = 0x28u;
    static constexpr ::std::size_t kField_DHPHCCCHLJF = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD12DF90u;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0xD12DFF0u;
    static constexpr int kSlot_NHPDCPKMNAM = 4;
    static constexpr ::std::uintptr_t kRva_EMMICPDMMAN = 0xD12E200u;
    static constexpr ::std::uintptr_t kRva_KHHCILCHKJN = 0xD12E040u;
    static constexpr ::std::uintptr_t kRva_NECEALBHFAB = 0xD12E250u;
    static constexpr int kSlot_NECEALBHFAB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNLLDDHHANA_TypeDefinitionIndex = 87337u;
#pragma pack(push, 1)
class BNLLDDHHANA : public ::Il2CppObject {
public:
    ::Il2CppObject* GBDHHOILHNM; // 0x10
    ::Il2CppObject* EPHKMPOGBBL; // 0x18
    ::CIOOKOJCOAA* IJLEOHJJHCM; // 0x20
    ::System::Boolean NFOCONIIKIF; // 0x28
    ::System::Boolean DHPHCCCHLJF; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD12DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLLDDHHANA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLLDDHHANA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0xD12DFF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLLDDHHANA_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLLDDHHANA_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NHPDCPKMNAM(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EMMICPDMMAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMMICPDMMAN { static constexpr ::std::uintptr_t rva = 0xD12E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMMICPDMMAN"; using Fn = Fn_EMMICPDMMAN; };
    ::System::Void EMMICPDMMAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLLDDHHANA_EMMICPDMMAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLLDDHHANA_EMMICPDMMAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHHCILCHKJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHHCILCHKJN { static constexpr ::std::uintptr_t rva = 0xD12E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHHCILCHKJN"; using Fn = Fn_KHHCILCHKJN; };
    ::System::Void KHHCILCHKJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLLDDHHANA_KHHCILCHKJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLLDDHHANA_KHHCILCHKJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NECEALBHFAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NECEALBHFAB { static constexpr ::std::uintptr_t rva = 0xD12E250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NECEALBHFAB"; using Fn = Fn_NECEALBHFAB; };
    ::System::Boolean NECEALBHFAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLLDDHHANA_NECEALBHFAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLLDDHHANA_NECEALBHFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NECEALBHFAB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNLLDDHHANA) == 0x30, "BNLLDDHHANA size mismatch");
static_assert(offsetof(BNLLDDHHANA, GBDHHOILHNM) == 0x10, "BNLLDDHHANA.GBDHHOILHNM offset mismatch");
static_assert(offsetof(BNLLDDHHANA, EPHKMPOGBBL) == 0x18, "BNLLDDHHANA.EPHKMPOGBBL offset mismatch");
static_assert(offsetof(BNLLDDHHANA, IJLEOHJJHCM) == 0x20, "BNLLDDHHANA.IJLEOHJJHCM offset mismatch");
static_assert(offsetof(BNLLDDHHANA, NFOCONIIKIF) == 0x28, "BNLLDDHHANA.NFOCONIIKIF offset mismatch");
static_assert(offsetof(BNLLDDHHANA, DHPHCCCHLJF) == 0x29, "BNLLDDHHANA.DHPHCCCHLJF offset mismatch");
UNITYSDK_DIAG_POP
