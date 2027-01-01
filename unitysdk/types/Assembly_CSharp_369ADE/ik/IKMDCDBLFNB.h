#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKMDCDBLFNB_CTOR_OFFSET UNITYSDK_OFFSET(0xBE418C0)

namespace offsets {
struct IKMDCDBLFNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71608u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMGGAKNONIB = 0x10u;
    static constexpr ::std::size_t kField_GBNCJLDBLIN = 0x18u;
    static constexpr ::std::size_t kField_BLJMHKKFOJG = 0x20u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE418C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKMDCDBLFNB_TypeDefinitionIndex = 71608u;
#pragma pack(push, 1)
class IKMDCDBLFNB : public ::Il2CppObject {
public:
    using NHPLJIGCCKJ = ::IKMDCDBLFNB__NHPLJIGCCKJ;
    ::Il2CppList<::KGKDMDDAMLH*>* LMGGAKNONIB; // 0x10
    ::Il2CppList<::IKMDCDBLFNB__NHPLJIGCCKJ>* GBNCJLDBLIN; // 0x18
    ::System::Single BLJMHKKFOJG; // 0x20
    ::System::Int32 GMDBHJKEAEI; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE418C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKMDCDBLFNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKMDCDBLFNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKMDCDBLFNB) == 0x28, "IKMDCDBLFNB size mismatch");
static_assert(offsetof(IKMDCDBLFNB, LMGGAKNONIB) == 0x10, "IKMDCDBLFNB.LMGGAKNONIB offset mismatch");
static_assert(offsetof(IKMDCDBLFNB, GBNCJLDBLIN) == 0x18, "IKMDCDBLFNB.GBNCJLDBLIN offset mismatch");
static_assert(offsetof(IKMDCDBLFNB, BLJMHKKFOJG) == 0x20, "IKMDCDBLFNB.BLJMHKKFOJG offset mismatch");
static_assert(offsetof(IKMDCDBLFNB, GMDBHJKEAEI) == 0x24, "IKMDCDBLFNB.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
