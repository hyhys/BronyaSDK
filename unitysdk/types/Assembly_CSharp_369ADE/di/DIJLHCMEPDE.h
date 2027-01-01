#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIJLHCMEPDE_CTOR_OFFSET UNITYSDK_OFFSET(0x109E6620)
#define DIJLHCMEPDE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109E66D0)
#define DIJLHCMEPDE_DLFDEMDCBAH_OFFSET UNITYSDK_OFFSET(0x109E6720)
#define DIJLHCMEPDE_KEKLIKEIHLB_OFFSET UNITYSDK_OFFSET(0x109E67E0)
#define DIJLHCMEPDE_HGHFKLCGJLP_OFFSET UNITYSDK_OFFSET(0x109E6890)
#define DIJLHCMEPDE_IIOIMDJJEDG_OFFSET UNITYSDK_OFFSET(0x109E6900)

namespace offsets {
struct DIJLHCMEPDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79033u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LIOAPMDFLPL = 0x10u;
    static constexpr ::std::size_t kField_NEMONPEMLDP = 0x18u;
    static constexpr ::std::size_t kField_JHDFLJHFHEI = 0x1Cu;
    static constexpr ::std::size_t kField_AFLGDFPEMNP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109E6620u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109E66D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_DLFDEMDCBAH = 0x109E6720u;
    static constexpr ::std::uintptr_t kRva_KEKLIKEIHLB = 0x109E67E0u;
    static constexpr ::std::uintptr_t kRva_HGHFKLCGJLP = 0x109E6890u;
    static constexpr ::std::uintptr_t kRva_IIOIMDJJEDG = 0x109E6900u;
    static constexpr int kSlot_IIOIMDJJEDG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIJLHCMEPDE_TypeDefinitionIndex = 79033u;
#pragma pack(push, 1)
class DIJLHCMEPDE : public ::Il2CppObject {
public:
    ::System::Action* LIOAPMDFLPL; // 0x10
    ::System::Int32 NEMONPEMLDP; // 0x18
    ::System::Int32 JHDFLJHFHEI; // 0x1C
    ::System::Boolean AFLGDFPEMNP; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109E6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveCLTriggerRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIJLHCMEPDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveCLTriggerRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIJLHCMEPDE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109E66D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIJLHCMEPDE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIJLHCMEPDE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DLFDEMDCBAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLFDEMDCBAH { static constexpr ::std::uintptr_t rva = 0x109E6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFDEMDCBAH"; using Fn = Fn_DLFDEMDCBAH; };
    ::System::Void DLFDEMDCBAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIJLHCMEPDE_DLFDEMDCBAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIJLHCMEPDE_DLFDEMDCBAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEKLIKEIHLB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KEKLIKEIHLB { static constexpr ::std::uintptr_t rva = 0x109E67E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEKLIKEIHLB"; using Fn = Fn_KEKLIKEIHLB; };
    ::System::Void KEKLIKEIHLB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIJLHCMEPDE_KEKLIKEIHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIJLHCMEPDE_KEKLIKEIHLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGHFKLCGJLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGHFKLCGJLP { static constexpr ::std::uintptr_t rva = 0x109E6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGHFKLCGJLP"; using Fn = Fn_HGHFKLCGJLP; };
    ::System::Void HGHFKLCGJLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIJLHCMEPDE_HGHFKLCGJLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIJLHCMEPDE_HGHFKLCGJLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIOIMDJJEDG = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_IIOIMDJJEDG { static constexpr ::std::uintptr_t rva = 0x109E6900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IIOIMDJJEDG"; using Fn = Fn_IIOIMDJJEDG; };
    ::System::Void IIOIMDJJEDG(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIJLHCMEPDE_IIOIMDJJEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIJLHCMEPDE_IIOIMDJJEDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IIOIMDJJEDG(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIJLHCMEPDE) == 0x28, "DIJLHCMEPDE size mismatch");
static_assert(offsetof(DIJLHCMEPDE, LIOAPMDFLPL) == 0x10, "DIJLHCMEPDE.LIOAPMDFLPL offset mismatch");
static_assert(offsetof(DIJLHCMEPDE, NEMONPEMLDP) == 0x18, "DIJLHCMEPDE.NEMONPEMLDP offset mismatch");
static_assert(offsetof(DIJLHCMEPDE, JHDFLJHFHEI) == 0x1C, "DIJLHCMEPDE.JHDFLJHFHEI offset mismatch");
static_assert(offsetof(DIJLHCMEPDE, AFLGDFPEMNP) == 0x20, "DIJLHCMEPDE.AFLGDFPEMNP offset mismatch");
UNITYSDK_DIAG_POP
