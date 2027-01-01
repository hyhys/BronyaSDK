#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOGGBGBENHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A9780)

namespace offsets {
struct JOGGBGBENHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44858u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCINDEDLCLG = 0x10u;
    static constexpr ::std::size_t kField_LJOOHOPBAJJ = 0x18u;
    static constexpr ::std::size_t kField_JANOBFIFPLI = 0x20u;
    static constexpr ::std::size_t kField_NJPFJJCLNFL = 0x28u;
    static constexpr ::std::size_t kField_NGFAGMJHKJO = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A9780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOGGBGBENHJ_TypeDefinitionIndex = 44858u;
#pragma pack(push, 1)
class JOGGBGBENHJ : public ::Il2CppObject {
public:
    ::DNFFEFPKDPC* LCINDEDLCLG; // 0x10
    ::Il2CppList<::UnityEngine::Vector3>* LJOOHOPBAJJ; // 0x18
    ::Il2CppList<::System::Single>* JANOBFIFPLI; // 0x20
    ::System::Int32 NJPFJJCLNFL; // 0x28
    ::System::Single NGFAGMJHKJO; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A9780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOGGBGBENHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOGGBGBENHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOGGBGBENHJ) == 0x30, "JOGGBGBENHJ size mismatch");
static_assert(offsetof(JOGGBGBENHJ, LCINDEDLCLG) == 0x10, "JOGGBGBENHJ.LCINDEDLCLG offset mismatch");
static_assert(offsetof(JOGGBGBENHJ, LJOOHOPBAJJ) == 0x18, "JOGGBGBENHJ.LJOOHOPBAJJ offset mismatch");
static_assert(offsetof(JOGGBGBENHJ, JANOBFIFPLI) == 0x20, "JOGGBGBENHJ.JANOBFIFPLI offset mismatch");
static_assert(offsetof(JOGGBGBENHJ, NJPFJJCLNFL) == 0x28, "JOGGBGBENHJ.NJPFJJCLNFL offset mismatch");
static_assert(offsetof(JOGGBGBENHJ, NGFAGMJHKJO) == 0x2C, "JOGGBGBENHJ.NGFAGMJHKJO offset mismatch");
UNITYSDK_DIAG_POP
