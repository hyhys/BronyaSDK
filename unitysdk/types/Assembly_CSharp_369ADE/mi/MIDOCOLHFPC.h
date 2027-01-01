#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mq/MQuaternion.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define MIDOCOLHFPC_CTOR_OFFSET UNITYSDK_OFFSET(0xC992EE0)
#define MIDOCOLHFPC_HNMKLGKGJEL_OFFSET UNITYSDK_OFFSET(0xC992830)
#define MIDOCOLHFPC_LNHAMPDKLLD_OFFSET UNITYSDK_OFFSET(0xC9928A0)
#define MIDOCOLHFPC_LKLOLPKGKAN_OFFSET UNITYSDK_OFFSET(0xC9929F0)
#define MIDOCOLHFPC_PFFHBMPFMFJ_OFFSET UNITYSDK_OFFSET(0xC992B20)
#define MIDOCOLHFPC_KENPOPJHJDF_OFFSET UNITYSDK_OFFSET(0xC992E10)

namespace offsets {
struct MIDOCOLHFPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61474u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC992EE0u;
    static constexpr ::std::uintptr_t kRva_HNMKLGKGJEL = 0xC992830u;
    static constexpr ::std::uintptr_t kRva_LNHAMPDKLLD = 0xC9928A0u;
    static constexpr ::std::uintptr_t kRva_LKLOLPKGKAN = 0xC9929F0u;
    static constexpr ::std::uintptr_t kRva_PFFHBMPFMFJ = 0xC992B20u;
    static constexpr ::std::uintptr_t kRva_KENPOPJHJDF = 0xC992E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIDOCOLHFPC_TypeDefinitionIndex = 61474u;
#pragma pack(push, 1)
class MIDOCOLHFPC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC992EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDOCOLHFPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDOCOLHFPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNMKLGKGJEL = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_HNMKLGKGJEL { static constexpr ::std::uintptr_t rva = 0xC992830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNMKLGKGJEL"; using Fn = Fn_HNMKLGKGJEL; };
    static ::System::Single HNMKLGKGJEL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDOCOLHFPC_HNMKLGKGJEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDOCOLHFPC_HNMKLGKGJEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LNHAMPDKLLD = ::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LNHAMPDKLLD { static constexpr ::std::uintptr_t rva = 0xC9928A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNHAMPDKLLD"; using Fn = Fn_LNHAMPDKLLD; };
    static ::System::Single LNHAMPDKLLD(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDOCOLHFPC_LNHAMPDKLLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDOCOLHFPC_LNHAMPDKLLD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LKLOLPKGKAN = ::RPG::MQuaternion (*)(::System::Single, const ::MethodInfo*);
    struct Hook_LKLOLPKGKAN { static constexpr ::std::uintptr_t rva = 0xC9929F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKLOLPKGKAN"; using Fn = Fn_LKLOLPKGKAN; };
    static ::RPG::MQuaternion LKLOLPKGKAN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDOCOLHFPC_LKLOLPKGKAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MQuaternion (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDOCOLHFPC_LKLOLPKGKAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PFFHBMPFMFJ = ::RPG::MVector3 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_PFFHBMPFMFJ { static constexpr ::std::uintptr_t rva = 0xC992B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFFHBMPFMFJ"; using Fn = Fn_PFFHBMPFMFJ; };
    static ::RPG::MVector3 PFFHBMPFMFJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDOCOLHFPC_PFFHBMPFMFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDOCOLHFPC_PFFHBMPFMFJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KENPOPJHJDF = ::System::Void (*)(::RPG::MVector3, ::RPG::MVector3, ::LPBCNFBMCJK*, const ::MethodInfo*);
    struct Hook_KENPOPJHJDF { static constexpr ::std::uintptr_t rva = 0xC992E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KENPOPJHJDF"; using Fn = Fn_KENPOPJHJDF; };
    static ::System::Void KENPOPJHJDF(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::LPBCNFBMCJK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIDOCOLHFPC_KENPOPJHJDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::MVector3, ::RPG::MVector3, ::LPBCNFBMCJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIDOCOLHFPC_KENPOPJHJDF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIDOCOLHFPC) == 0x10, "MIDOCOLHFPC size mismatch");
UNITYSDK_DIAG_POP
