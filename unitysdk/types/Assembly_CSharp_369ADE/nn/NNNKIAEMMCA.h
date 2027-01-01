#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNNKIAEMMCA_CTOR_OFFSET UNITYSDK_OFFSET(0xCD7E100)
#define NNNKIAEMMCA_LNGKNPJIOML_OFFSET UNITYSDK_OFFSET(0xCD7DF80)

namespace offsets {
struct NNNKIAEMMCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75724u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD7E100u;
    static constexpr ::std::uintptr_t kRva_LNGKNPJIOML = 0xCD7DF80u;
    static constexpr int kSlot_LNGKNPJIOML = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNNKIAEMMCA_TypeDefinitionIndex = 75724u;
#pragma pack(push, 1)
class NNNKIAEMMCA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD7E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNNKIAEMMCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNNKIAEMMCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNGKNPJIOML = ::System::Void (*)(void*, ::DMDPOFBLBIE*, const ::MethodInfo*);
    struct Hook_LNGKNPJIOML { static constexpr ::std::uintptr_t rva = 0xCD7DF80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LNGKNPJIOML"; using Fn = Fn_LNGKNPJIOML; };
    ::System::Void LNGKNPJIOML(::DMDPOFBLBIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNNKIAEMMCA_LNGKNPJIOML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMDPOFBLBIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNNKIAEMMCA_LNGKNPJIOML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LNGKNPJIOML(::DMDPOFBLBIE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNNKIAEMMCA) == 0x10, "NNNKIAEMMCA size mismatch");
UNITYSDK_DIAG_POP
