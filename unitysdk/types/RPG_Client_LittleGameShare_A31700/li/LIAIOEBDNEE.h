#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIAIOEBDNEE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E701900)
#define LIAIOEBDNEE_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0x1E701860)
#define LIAIOEBDNEE_EDGJFLBDEBJ_OFFSET UNITYSDK_OFFSET(0x1E7018C0)

namespace offsets {
struct LIAIOEBDNEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38536u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E701900u;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0x1E701860u;
    static constexpr int kSlot_HCCKBPDFINA = 6;
    static constexpr ::std::uintptr_t kRva_EDGJFLBDEBJ = 0x1E7018C0u;
    static constexpr int kSlot_EDGJFLBDEBJ = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIAIOEBDNEE_TypeDefinitionIndex = 38536u;
#pragma pack(push, 1)
class LIAIOEBDNEE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E701900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIAIOEBDNEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIAIOEBDNEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0x1E701860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIAIOEBDNEE_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIAIOEBDNEE_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HCCKBPDFINA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_EDGJFLBDEBJ = ::OCCHJLMKMFL* (*)(void*, const ::MethodInfo*);
    struct Hook_EDGJFLBDEBJ { static constexpr ::std::uintptr_t rva = 0x1E7018C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EDGJFLBDEBJ"; using Fn = Fn_EDGJFLBDEBJ; };
    ::OCCHJLMKMFL* EDGJFLBDEBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIAIOEBDNEE_EDGJFLBDEBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCCHJLMKMFL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIAIOEBDNEE_EDGJFLBDEBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OCCHJLMKMFL* CallVirtual_EDGJFLBDEBJ() {
        return ::unitysdk::invoke_virtual<::OCCHJLMKMFL*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIAIOEBDNEE) == 0x10, "LIAIOEBDNEE size mismatch");
UNITYSDK_DIAG_POP
