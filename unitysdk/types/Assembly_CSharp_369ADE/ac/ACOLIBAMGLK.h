#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCKCNOOHILK.h"

#define ACOLIBAMGLK_CTOR_OFFSET UNITYSDK_OFFSET(0xBADC8B0)
#define ACOLIBAMGLK_EDDAMEMHBGK_OFFSET UNITYSDK_OFFSET(0xBADC8C0)
#define ACOLIBAMGLK_IFAKJPJHEAC_OFFSET UNITYSDK_OFFSET(0xBADD030)

namespace offsets {
struct ACOLIBAMGLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78329u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLACIJCAAJG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBADC8B0u;
    static constexpr ::std::uintptr_t kRva_EDDAMEMHBGK = 0xBADC8C0u;
    static constexpr ::std::uintptr_t kRva_IFAKJPJHEAC = 0xBADD030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACOLIBAMGLK_TypeDefinitionIndex = 78329u;
#pragma pack(push, 1)
class ACOLIBAMGLK : public ::Il2CppObject {
public:
    ::DNDEALPLBBA* GLACIJCAAJG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DNDEALPLBBA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBADC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DNDEALPLBBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOLIBAMGLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNDEALPLBBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOLIBAMGLK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDDAMEMHBGK = ::OCKCNOOHILK (*)(void*, ::BABBBKKDBIN*, const ::MethodInfo*);
    struct Hook_EDDAMEMHBGK { static constexpr ::std::uintptr_t rva = 0xBADC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDDAMEMHBGK"; using Fn = Fn_EDDAMEMHBGK; };
    ::OCKCNOOHILK EDDAMEMHBGK(::BABBBKKDBIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOLIBAMGLK_EDDAMEMHBGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OCKCNOOHILK (*)(void*, ::BABBBKKDBIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOLIBAMGLK_EDDAMEMHBGK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFAKJPJHEAC = ::System::Boolean (*)(void*, ::BABBBKKDBIN*, ::OOFGNEDEFCF*, const ::MethodInfo*);
    struct Hook_IFAKJPJHEAC { static constexpr ::std::uintptr_t rva = 0xBADD030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFAKJPJHEAC"; using Fn = Fn_IFAKJPJHEAC; };
    ::System::Boolean IFAKJPJHEAC(::BABBBKKDBIN* a1, ::OOFGNEDEFCF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACOLIBAMGLK_IFAKJPJHEAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BABBBKKDBIN*, ::OOFGNEDEFCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACOLIBAMGLK_IFAKJPJHEAC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACOLIBAMGLK) == 0x18, "ACOLIBAMGLK size mismatch");
static_assert(offsetof(ACOLIBAMGLK, GLACIJCAAJG) == 0x10, "ACOLIBAMGLK.GLACIJCAAJG offset mismatch");
UNITYSDK_DIAG_POP
