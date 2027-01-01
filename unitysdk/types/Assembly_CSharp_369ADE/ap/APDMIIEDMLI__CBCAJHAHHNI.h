#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APDMIIEDMLI_CBCAJHAHHNI_CTOR_OFFSET UNITYSDK_OFFSET(0x1767D7E0)

namespace offsets {
struct APDMIIEDMLI__CBCAJHAHHNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62359u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1767D7E0u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
    static constexpr int kSlot_GIGJMNCIFMJ = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APDMIIEDMLI__CBCAJHAHHNI_TypeDefinitionIndex = 62359u;
#pragma pack(push, 1)
class APDMIIEDMLI__CBCAJHAHHNI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1767D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APDMIIEDMLI_CBCAJHAHHNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APDMIIEDMLI_CBCAJHAHHNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    ::System::Void CallVirtual_GIGJMNCIFMJ(::KPMHFPMPBBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APDMIIEDMLI__CBCAJHAHHNI) == 0x10, "APDMIIEDMLI__CBCAJHAHHNI size mismatch");
UNITYSDK_DIAG_POP
