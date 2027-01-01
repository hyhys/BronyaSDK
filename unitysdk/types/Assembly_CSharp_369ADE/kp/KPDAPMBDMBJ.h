#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPDAPMBDMBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC51D140)
#define KPDAPMBDMBJ_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xC51D1B0)
#define KPDAPMBDMBJ_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC51D2C0)
#define KPDAPMBDMBJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC51D480)

namespace offsets {
struct KPDAPMBDMBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63055u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEEPDDMNLCH = 0x10u;
    static constexpr ::std::size_t kField_EEFHKHPMOJL = 0x18u;
    static constexpr ::std::size_t kField_HIBGPIHFIEL = 0x20u;
    static constexpr ::std::size_t kField_HFPNGJJFDPJ = 0x28u;
    static constexpr ::std::size_t kField_JFKEGGGMDJG = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC51D140u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xC51D1B0u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xC51D2C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC51D480u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPDAPMBDMBJ_TypeDefinitionIndex = 63055u;
#pragma pack(push, 1)
class KPDAPMBDMBJ : public ::Il2CppObject {
public:
    using CLPDHAKMEDH = ::KPDAPMBDMBJ__CLPDHAKMEDH;
    ::Il2CppList<::KPDAPMBDMBJ__CLPDHAKMEDH>* MEEPDDMNLCH; // 0x10
    ::Il2CppObject* EEFHKHPMOJL; // 0x18
    ::Il2CppObject* HIBGPIHFIEL; // 0x20
    ::System::Single HFPNGJJFDPJ; // 0x28
    ::System::Boolean JFKEGGGMDJG; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC51D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDAPMBDMBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDAPMBDMBJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xC51D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDAPMBDMBJ_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDAPMBDMBJ_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xC51D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDAPMBDMBJ_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDAPMBDMBJ_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC51D480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPDAPMBDMBJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPDAPMBDMBJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPDAPMBDMBJ) == 0x30, "KPDAPMBDMBJ size mismatch");
static_assert(offsetof(KPDAPMBDMBJ, MEEPDDMNLCH) == 0x10, "KPDAPMBDMBJ.MEEPDDMNLCH offset mismatch");
static_assert(offsetof(KPDAPMBDMBJ, EEFHKHPMOJL) == 0x18, "KPDAPMBDMBJ.EEFHKHPMOJL offset mismatch");
static_assert(offsetof(KPDAPMBDMBJ, HIBGPIHFIEL) == 0x20, "KPDAPMBDMBJ.HIBGPIHFIEL offset mismatch");
static_assert(offsetof(KPDAPMBDMBJ, HFPNGJJFDPJ) == 0x28, "KPDAPMBDMBJ.HFPNGJJFDPJ offset mismatch");
static_assert(offsetof(KPDAPMBDMBJ, JFKEGGGMDJG) == 0x2C, "KPDAPMBDMBJ.JFKEGGGMDJG offset mismatch");
UNITYSDK_DIAG_POP
