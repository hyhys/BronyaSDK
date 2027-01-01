#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/om/OMMDKIBILJE.h"

#define BNJIBLOMNEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD12ABD0)
#define BNJIBLOMNEL_KLGKGCEDHFD_OFFSET UNITYSDK_OFFSET(0xCE4CFE0)
#define BNJIBLOMNEL_POPDGIDPFAK_OFFSET UNITYSDK_OFFSET(0xCE4D070)

namespace offsets {
struct BNJIBLOMNEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55840u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DKJHMPAELJD = 0x28u;
    static constexpr ::std::size_t kField_EJKJIMKBCGC = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD12ABD0u;
    static constexpr ::std::uintptr_t kRva_KLGKGCEDHFD = 0xCE4CFE0u;
    static constexpr int kSlot_KLGKGCEDHFD = 6;
    static constexpr ::std::uintptr_t kRva_POPDGIDPFAK = 0xCE4D070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNJIBLOMNEL_TypeDefinitionIndex = 55840u;
#pragma pack(push, 1)
class BNJIBLOMNEL : public ::OMMDKIBILJE {
public:
    ::System::Single DKJHMPAELJD; // 0x28
    ::System::Single EJKJIMKBCGC; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD12ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJIBLOMNEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJIBLOMNEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLGKGCEDHFD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KLGKGCEDHFD { static constexpr ::std::uintptr_t rva = 0xCE4CFE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KLGKGCEDHFD"; using Fn = Fn_KLGKGCEDHFD; };
    ::System::Single KLGKGCEDHFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJIBLOMNEL_KLGKGCEDHFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJIBLOMNEL_KLGKGCEDHFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_KLGKGCEDHFD() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_POPDGIDPFAK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_POPDGIDPFAK { static constexpr ::std::uintptr_t rva = 0xCE4D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPDGIDPFAK"; using Fn = Fn_POPDGIDPFAK; };
    ::System::Void POPDGIDPFAK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNJIBLOMNEL_POPDGIDPFAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNJIBLOMNEL_POPDGIDPFAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNJIBLOMNEL) == 0x30, "BNJIBLOMNEL size mismatch");
static_assert(offsetof(BNJIBLOMNEL, DKJHMPAELJD) == 0x28, "BNJIBLOMNEL.DKJHMPAELJD offset mismatch");
static_assert(offsetof(BNJIBLOMNEL, EJKJIMKBCGC) == 0x2C, "BNJIBLOMNEL.EJKJIMKBCGC offset mismatch");
UNITYSDK_DIAG_POP
