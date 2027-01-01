#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPPPDGFLHLJ_EYETRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x17618E30)
#define GPPPDGFLHLJ_EYETRANSFORM_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x17618E40)

namespace offsets {
struct GPPPDGFLHLJ__EyeTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62476u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transform = 0x10u;
    static constexpr ::std::size_t kField_config = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17618E30u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x17618E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPPPDGFLHLJ__EyeTransform_TypeDefinitionIndex = 62476u;
#pragma pack(push, 1)
class GPPPDGFLHLJ__EyeTransform : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* transform; // 0x10
    ::RPG::Client::NpcBodyEyeConfig__EyeTransform* config; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17618E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPPDGFLHLJ_EYETRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPPDGFLHLJ_EYETRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x17618E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPPPDGFLHLJ_EYETRANSFORM_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPPPDGFLHLJ_EYETRANSFORM_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPPPDGFLHLJ__EyeTransform) == 0x20, "GPPPDGFLHLJ__EyeTransform size mismatch");
static_assert(offsetof(GPPPDGFLHLJ__EyeTransform, transform) == 0x10, "GPPPDGFLHLJ__EyeTransform.transform offset mismatch");
static_assert(offsetof(GPPPDGFLHLJ__EyeTransform, config) == 0x18, "GPPPDGFLHLJ__EyeTransform.config offset mismatch");
UNITYSDK_DIAG_POP
