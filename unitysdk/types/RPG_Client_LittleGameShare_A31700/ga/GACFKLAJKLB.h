#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GACFKLAJKLB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5EC5C0)
#define GACFKLAJKLB_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1E5EC410)
#define GACFKLAJKLB_BEKHEAJPCLG_OFFSET UNITYSDK_OFFSET(0x1E5EC4B0)

namespace offsets {
struct GACFKLAJKLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38512u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCPPDGPAEFM = 0x10u;
    static constexpr ::std::size_t kField_KNEFCBAALDF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5EC5C0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1E5EC410u;
    static constexpr ::std::uintptr_t kRva_BEKHEAJPCLG = 0x1E5EC4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GACFKLAJKLB_TypeDefinitionIndex = 38512u;
#pragma pack(push, 1)
class GACFKLAJKLB : public ::Il2CppObject {
public:
    ::Il2CppList<::AGAEEKDKGBN*>* OCPPDGPAEFM; // 0x10
    ::System::UInt32 KNEFCBAALDF; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5EC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GACFKLAJKLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GACFKLAJKLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1E5EC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GACFKLAJKLB_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GACFKLAJKLB_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEKHEAJPCLG = ::AGAEEKDKGBN* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BEKHEAJPCLG { static constexpr ::std::uintptr_t rva = 0x1E5EC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKHEAJPCLG"; using Fn = Fn_BEKHEAJPCLG; };
    ::AGAEEKDKGBN* BEKHEAJPCLG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GACFKLAJKLB_BEKHEAJPCLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGAEEKDKGBN* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GACFKLAJKLB_BEKHEAJPCLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GACFKLAJKLB) == 0x20, "GACFKLAJKLB size mismatch");
static_assert(offsetof(GACFKLAJKLB, OCPPDGPAEFM) == 0x10, "GACFKLAJKLB.OCPPDGPAEFM offset mismatch");
static_assert(offsetof(GACFKLAJKLB, KNEFCBAALDF) == 0x18, "GACFKLAJKLB.KNEFCBAALDF offset mismatch");
UNITYSDK_DIAG_POP
