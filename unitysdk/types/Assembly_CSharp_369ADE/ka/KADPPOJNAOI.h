#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KADPPOJNAOI_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F3C60)
#define KADPPOJNAOI_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0xC1F3C70)

namespace offsets {
struct KADPPOJNAOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84928u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOIMIHLLDGH = 0x10u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F3C60u;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0xC1F3C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KADPPOJNAOI_TypeDefinitionIndex = 84928u;
#pragma pack(push, 1)
class KADPPOJNAOI : public ::Il2CppObject {
public:
    using u_u_c = ::KADPPOJNAOI__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::KADPPOJNAOI__u_u_c_u_DisplayClass3_0;
    ::GHGAFIIFPEC* DOIMIHLLDGH; // 0x10
    ::GAGKMDGBGFL* MJHHLOPFDNK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GAGKMDGBGFL*, ::GHGAFIIFPEC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GAGKMDGBGFL* a1, ::GHGAFIIFPEC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADPPOJNAOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAGKMDGBGFL*, ::GHGAFIIFPEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADPPOJNAOI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OHCJOIANPFG = ::Il2CppObject* (*)(void*, ::GPLMLPKBGGE*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0xC1F3C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    ::Il2CppObject* OHCJOIANPFG(::GPLMLPKBGGE* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADPPOJNAOI_OHCJOIANPFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GPLMLPKBGGE*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADPPOJNAOI_OHCJOIANPFG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KADPPOJNAOI) == 0x20, "KADPPOJNAOI size mismatch");
static_assert(offsetof(KADPPOJNAOI, DOIMIHLLDGH) == 0x10, "KADPPOJNAOI.DOIMIHLLDGH offset mismatch");
static_assert(offsetof(KADPPOJNAOI, MJHHLOPFDNK) == 0x18, "KADPPOJNAOI.MJHHLOPFDNK offset mismatch");
UNITYSDK_DIAG_POP
