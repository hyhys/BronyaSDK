#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEIKCKBKNDF_CTOR_OFFSET UNITYSDK_OFFSET(0x17705550)
#define HEIKCKBKNDF_BNBHHHOOCAE_OFFSET UNITYSDK_OFFSET(0x17705560)
#define HEIKCKBKNDF_DCADIANHPFD_OFFSET UNITYSDK_OFFSET(0x17705630)
#define HEIKCKBKNDF_DEMNDCPCGGE_OFFSET UNITYSDK_OFFSET(0x17705690)
#define HEIKCKBKNDF_BEPKNCMGJMI_OFFSET UNITYSDK_OFFSET(0x177056E0)
#define HEIKCKBKNDF_MBLPPGINPHE_OFFSET UNITYSDK_OFFSET(0x17705730)

namespace offsets {
struct HEIKCKBKNDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82131u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17705550u;
    static constexpr ::std::uintptr_t kRva_BNBHHHOOCAE = 0x17705560u;
    static constexpr ::std::uintptr_t kRva_DCADIANHPFD = 0x17705630u;
    static constexpr ::std::uintptr_t kRva_DEMNDCPCGGE = 0x17705690u;
    static constexpr ::std::uintptr_t kRva_BEPKNCMGJMI = 0x177056E0u;
    static constexpr ::std::uintptr_t kRva_MBLPPGINPHE = 0x17705730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEIKCKBKNDF_TypeDefinitionIndex = 82131u;
#pragma pack(push, 1)
class HEIKCKBKNDF : public ::Il2CppObject {
public:
    ::LMFOOOLDECA* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMFOOOLDECA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17705550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMFOOOLDECA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIKCKBKNDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMFOOOLDECA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIKCKBKNDF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNBHHHOOCAE = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_BNBHHHOOCAE { static constexpr ::std::uintptr_t rva = 0x17705560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNBHHHOOCAE"; using Fn = Fn_BNBHHHOOCAE; };
    ::System::Void BNBHHHOOCAE(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIKCKBKNDF_BNBHHHOOCAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIKCKBKNDF_BNBHHHOOCAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCADIANHPFD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DCADIANHPFD { static constexpr ::std::uintptr_t rva = 0x17705630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCADIANHPFD"; using Fn = Fn_DCADIANHPFD; };
    ::System::Void DCADIANHPFD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIKCKBKNDF_DCADIANHPFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIKCKBKNDF_DCADIANHPFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEMNDCPCGGE = ::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_DEMNDCPCGGE { static constexpr ::std::uintptr_t rva = 0x17705690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEMNDCPCGGE"; using Fn = Fn_DEMNDCPCGGE; };
    ::System::Void DEMNDCPCGGE(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIKCKBKNDF_DEMNDCPCGGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIKCKBKNDF_DEMNDCPCGGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEPKNCMGJMI = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_BEPKNCMGJMI { static constexpr ::std::uintptr_t rva = 0x177056E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEPKNCMGJMI"; using Fn = Fn_BEPKNCMGJMI; };
    ::System::Void BEPKNCMGJMI(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIKCKBKNDF_BEPKNCMGJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIKCKBKNDF_BEPKNCMGJMI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MBLPPGINPHE = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_MBLPPGINPHE { static constexpr ::std::uintptr_t rva = 0x17705730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBLPPGINPHE"; using Fn = Fn_MBLPPGINPHE; };
    ::System::Void MBLPPGINPHE(::ALMFLCJCHKP* a1, ::ALMFLCJCHKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIKCKBKNDF_MBLPPGINPHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIKCKBKNDF_MBLPPGINPHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEIKCKBKNDF) == 0x18, "HEIKCKBKNDF size mismatch");
static_assert(offsetof(HEIKCKBKNDF, PDENFEFCAGN) == 0x10, "HEIKCKBKNDF.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
