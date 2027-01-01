#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMJCAJNDODP_NJDKKNMILIN_CTOR_OFFSET UNITYSDK_OFFSET(0xC7937B0)
#define LMJCAJNDODP_NJDKKNMILIN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC793700)

namespace offsets {
struct LMJCAJNDODP__NJDKKNMILIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84113u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7937B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC793700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMJCAJNDODP__NJDKKNMILIN_TypeDefinitionIndex = 84113u;
#pragma pack(push, 1)
class LMJCAJNDODP__NJDKKNMILIN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7937B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJCAJNDODP_NJDKKNMILIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJCAJNDODP_NJDKKNMILIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LMJCAJNDODP* (*)(void*, ::ALAOCJKOBCN*, ::DILIKOIGENM*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC793700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::LMJCAJNDODP* BPLPBPMEODA(::ALAOCJKOBCN* a1, ::DILIKOIGENM* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJCAJNDODP_NJDKKNMILIN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMJCAJNDODP* (*)(void*, ::ALAOCJKOBCN*, ::DILIKOIGENM*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJCAJNDODP_NJDKKNMILIN_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMJCAJNDODP__NJDKKNMILIN) == 0x10, "LMJCAJNDODP__NJDKKNMILIN size mismatch");
UNITYSDK_DIAG_POP
