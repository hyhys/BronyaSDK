#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGFNPLKAALN_CTOR_OFFSET UNITYSDK_OFFSET(0xC952BF0)
#define MGFNPLKAALN_FDLJEEGKKLI_OFFSET UNITYSDK_OFFSET(0xC952C00)

namespace offsets {
struct MGFNPLKAALN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84909u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x10u;
    static constexpr ::std::size_t kField_GKPHGLBPCKD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC952BF0u;
    static constexpr ::std::uintptr_t kRva_FDLJEEGKKLI = 0xC952C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGFNPLKAALN_TypeDefinitionIndex = 84909u;
#pragma pack(push, 1)
class MGFNPLKAALN : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::MGFNPLKAALN__u_u_c_u_DisplayClass3_0;
    ::GAGKMDGBGFL* MJHHLOPFDNK; // 0x10
    ::FJFNJCPHFDM* GKPHGLBPCKD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GAGKMDGBGFL*, ::FJFNJCPHFDM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC952BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GAGKMDGBGFL* a1, ::FJFNJCPHFDM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFNPLKAALN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAGKMDGBGFL*, ::FJFNJCPHFDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFNPLKAALN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FDLJEEGKKLI = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FDLJEEGKKLI { static constexpr ::std::uintptr_t rva = 0xC952C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDLJEEGKKLI"; using Fn = Fn_FDLJEEGKKLI; };
    ::RPG::Client::Promises::IPromise* FDLJEEGKKLI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGFNPLKAALN_FDLJEEGKKLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGFNPLKAALN_FDLJEEGKKLI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGFNPLKAALN) == 0x20, "MGFNPLKAALN size mismatch");
static_assert(offsetof(MGFNPLKAALN, MJHHLOPFDNK) == 0x10, "MGFNPLKAALN.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(MGFNPLKAALN, GKPHGLBPCKD) == 0x18, "MGFNPLKAALN.GKPHGLBPCKD offset mismatch");
UNITYSDK_DIAG_POP
