#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/le/LEMPCCICHAA.h"

#define CHKILIBKHLO_CTOR_OFFSET UNITYSDK_OFFSET(0xE2AB830)
#define CHKILIBKHLO_KAJOBJFIAMJ_OFFSET UNITYSDK_OFFSET(0xE2AB490)
#define CHKILIBKHLO_EFOHNMGNCNK_OFFSET UNITYSDK_OFFSET(0xE2AB500)
#define CHKILIBKHLO_DLJPFLBIEKH_OFFSET UNITYSDK_OFFSET(0xE2AB570)
#define CHKILIBKHLO_FMJBFKGPEPP_OFFSET UNITYSDK_OFFSET(0xE2AB6C0)
#define CHKILIBKHLO_OBGMNDEELJM_OFFSET UNITYSDK_OFFSET(0xE2AB730)

namespace offsets {
struct CHKILIBKHLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81883u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2AB830u;
    static constexpr ::std::uintptr_t kRva_KAJOBJFIAMJ = 0xE2AB490u;
    static constexpr int kSlot_KAJOBJFIAMJ = 5;
    static constexpr ::std::uintptr_t kRva_EFOHNMGNCNK = 0xE2AB500u;
    static constexpr ::std::uintptr_t kRva_DLJPFLBIEKH = 0xE2AB570u;
    static constexpr ::std::uintptr_t kRva_FMJBFKGPEPP = 0xE2AB6C0u;
    static constexpr ::std::uintptr_t kRva_OBGMNDEELJM = 0xE2AB730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHKILIBKHLO_TypeDefinitionIndex = 81883u;
#pragma pack(push, 1)
class CHKILIBKHLO : public ::LEMPCCICHAA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2AB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHKILIBKHLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHKILIBKHLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAJOBJFIAMJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KAJOBJFIAMJ { static constexpr ::std::uintptr_t rva = 0xE2AB490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KAJOBJFIAMJ"; using Fn = Fn_KAJOBJFIAMJ; };
    ::System::String* KAJOBJFIAMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHKILIBKHLO_KAJOBJFIAMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHKILIBKHLO_KAJOBJFIAMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KAJOBJFIAMJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EFOHNMGNCNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFOHNMGNCNK { static constexpr ::std::uintptr_t rva = 0xE2AB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFOHNMGNCNK"; using Fn = Fn_EFOHNMGNCNK; };
    ::System::Void EFOHNMGNCNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHKILIBKHLO_EFOHNMGNCNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHKILIBKHLO_EFOHNMGNCNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLJPFLBIEKH = ::System::Void (*)(void*, ::MLPJPKIJGGF*, const ::MethodInfo*);
    struct Hook_DLJPFLBIEKH { static constexpr ::std::uintptr_t rva = 0xE2AB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLJPFLBIEKH"; using Fn = Fn_DLJPFLBIEKH; };
    ::System::Void DLJPFLBIEKH(::MLPJPKIJGGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHKILIBKHLO_DLJPFLBIEKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLPJPKIJGGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHKILIBKHLO_DLJPFLBIEKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMJBFKGPEPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMJBFKGPEPP { static constexpr ::std::uintptr_t rva = 0xE2AB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMJBFKGPEPP"; using Fn = Fn_FMJBFKGPEPP; };
    ::System::Void FMJBFKGPEPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHKILIBKHLO_FMJBFKGPEPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHKILIBKHLO_FMJBFKGPEPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBGMNDEELJM = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_OBGMNDEELJM { static constexpr ::std::uintptr_t rva = 0xE2AB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBGMNDEELJM"; using Fn = Fn_OBGMNDEELJM; };
    ::System::Void OBGMNDEELJM(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHKILIBKHLO_OBGMNDEELJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHKILIBKHLO_OBGMNDEELJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHKILIBKHLO) == 0x20, "CHKILIBKHLO size mismatch");
UNITYSDK_DIAG_POP
