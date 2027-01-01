#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABNAJNBCHNL_CTOR_OFFSET UNITYSDK_OFFSET(0xBABBFD0)
#define ABNAJNBCHNL_DGGJOPGNJPP_OFFSET UNITYSDK_OFFSET(0xBABBFE0)
#define ABNAJNBCHNL_KNPBPBDPEKA_OFFSET UNITYSDK_OFFSET(0xBABC970)
#define ABNAJNBCHNL_MEKANKHILOI_OFFSET UNITYSDK_OFFSET(0xBABC9C0)
#define ABNAJNBCHNL_ACODKNBDJNM_OFFSET UNITYSDK_OFFSET(0xBABCA00)
#define ABNAJNBCHNL_OPGAAFBOAAG_OFFSET UNITYSDK_OFFSET(0xBABCA40)
#define ABNAJNBCHNL_AACKADADDCH_OFFSET UNITYSDK_OFFSET(0xBABC5E0)
#define ABNAJNBCHNL_IPJPBGAFOMH_OFFSET UNITYSDK_OFFSET(0xBABC660)

namespace offsets {
struct ABNAJNBCHNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81642u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFCOEOGMHPO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBABBFD0u;
    static constexpr ::std::uintptr_t kRva_DGGJOPGNJPP = 0xBABBFE0u;
    static constexpr int kSlot_DGGJOPGNJPP = 4;
    static constexpr ::std::uintptr_t kRva_KNPBPBDPEKA = 0xBABC970u;
    static constexpr int kSlot_KNPBPBDPEKA = 5;
    static constexpr ::std::uintptr_t kRva_MEKANKHILOI = 0xBABC9C0u;
    static constexpr int kSlot_MEKANKHILOI = 6;
    static constexpr ::std::uintptr_t kRva_ACODKNBDJNM = 0xBABCA00u;
    static constexpr int kSlot_ACODKNBDJNM = 7;
    static constexpr ::std::uintptr_t kRva_OPGAAFBOAAG = 0xBABCA40u;
    static constexpr int kSlot_OPGAAFBOAAG = 8;
    static constexpr ::std::uintptr_t kRva_AACKADADDCH = 0xBABC5E0u;
    static constexpr ::std::uintptr_t kRva_IPJPBGAFOMH = 0xBABC660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABNAJNBCHNL_TypeDefinitionIndex = 81642u;
#pragma pack(push, 1)
class ABNAJNBCHNL : public ::Il2CppObject {
public:
    ::EAGPPDDBBIM* EFCOEOGMHPO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBABBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EAGPPDDBBIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNAJNBCHNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNAJNBCHNL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGGJOPGNJPP = ::CNBNJLFNHKG* (*)(void*, const ::MethodInfo*);
    struct Hook_DGGJOPGNJPP { static constexpr ::std::uintptr_t rva = 0xBABBFE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DGGJOPGNJPP"; using Fn = Fn_DGGJOPGNJPP; };
    ::CNBNJLFNHKG* DGGJOPGNJPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNAJNBCHNL_DGGJOPGNJPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CNBNJLFNHKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNAJNBCHNL_DGGJOPGNJPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CNBNJLFNHKG* CallVirtual_DGGJOPGNJPP() {
        return ::unitysdk::invoke_virtual<::CNBNJLFNHKG*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KNPBPBDPEKA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KNPBPBDPEKA { static constexpr ::std::uintptr_t rva = 0xBABC970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KNPBPBDPEKA"; using Fn = Fn_KNPBPBDPEKA; };
    ::System::Void KNPBPBDPEKA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNAJNBCHNL_KNPBPBDPEKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNAJNBCHNL_KNPBPBDPEKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KNPBPBDPEKA(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_MEKANKHILOI = ::BCIKJINCAFN* (*)(void*, const ::MethodInfo*);
    struct Hook_MEKANKHILOI { static constexpr ::std::uintptr_t rva = 0xBABC9C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MEKANKHILOI"; using Fn = Fn_MEKANKHILOI; };
    ::BCIKJINCAFN* MEKANKHILOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNAJNBCHNL_MEKANKHILOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCIKJINCAFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNAJNBCHNL_MEKANKHILOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BCIKJINCAFN* CallVirtual_MEKANKHILOI() {
        return ::unitysdk::invoke_virtual<::BCIKJINCAFN*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ACODKNBDJNM = ::BCIKJINCAFN* (*)(void*, const ::MethodInfo*);
    struct Hook_ACODKNBDJNM { static constexpr ::std::uintptr_t rva = 0xBABCA00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ACODKNBDJNM"; using Fn = Fn_ACODKNBDJNM; };
    ::BCIKJINCAFN* ACODKNBDJNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNAJNBCHNL_ACODKNBDJNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCIKJINCAFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNAJNBCHNL_ACODKNBDJNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BCIKJINCAFN* CallVirtual_ACODKNBDJNM() {
        return ::unitysdk::invoke_virtual<::BCIKJINCAFN*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OPGAAFBOAAG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPGAAFBOAAG { static constexpr ::std::uintptr_t rva = 0xBABCA40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OPGAAFBOAAG"; using Fn = Fn_OPGAAFBOAAG; };
    ::System::Boolean OPGAAFBOAAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNAJNBCHNL_OPGAAFBOAAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNAJNBCHNL_OPGAAFBOAAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OPGAAFBOAAG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AACKADADDCH = ::System::Boolean (*)(::BCIKJINCAFN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AACKADADDCH { static constexpr ::std::uintptr_t rva = 0xBABC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AACKADADDCH"; using Fn = Fn_AACKADADDCH; };
    static ::System::Boolean AACKADADDCH(::BCIKJINCAFN* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNAJNBCHNL_AACKADADDCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BCIKJINCAFN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNAJNBCHNL_AACKADADDCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IPJPBGAFOMH = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IPJPBGAFOMH { static constexpr ::std::uintptr_t rva = 0xBABC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPJPBGAFOMH"; using Fn = Fn_IPJPBGAFOMH; };
    static ::System::Void IPJPBGAFOMH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABNAJNBCHNL_IPJPBGAFOMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABNAJNBCHNL_IPJPBGAFOMH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABNAJNBCHNL) == 0x18, "ABNAJNBCHNL size mismatch");
static_assert(offsetof(ABNAJNBCHNL, EFCOEOGMHPO) == 0x10, "ABNAJNBCHNL.EFCOEOGMHPO offset mismatch");
UNITYSDK_DIAG_POP
