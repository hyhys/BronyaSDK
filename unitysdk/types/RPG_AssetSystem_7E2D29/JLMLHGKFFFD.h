#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLMLHGKFFFD_BNEOIKJBHGI_OFFSET UNITYSDK_OFFSET(0x1E46E460)
#define JLMLHGKFFFD_OBJIGAACMKF_OFFSET UNITYSDK_OFFSET(0x1E46E4A0)
#define JLMLHGKFFFD_JJLJPAKCGLC_OFFSET UNITYSDK_OFFSET(0x1E46E4F0)
#define JLMLHGKFFFD_GLJOCJALMLG_OFFSET UNITYSDK_OFFSET(0x1E46E540)
#define JLMLHGKFFFD_ACCPOOHOHNC_OFFSET UNITYSDK_OFFSET(0x1E46E580)
#define JLMLHGKFFFD_JEEHHLHENPE_OFFSET UNITYSDK_OFFSET(0x1E46E5D0)
#define JLMLHGKFFFD_MHAJFBCKIDE_OFFSET UNITYSDK_OFFSET(0x1E46E620)
#define JLMLHGKFFFD_DKFBODDGHIJ_OFFSET UNITYSDK_OFFSET(0x1E46E670)
#define JLMLHGKFFFD_GAODDEEKEOE_OFFSET UNITYSDK_OFFSET(0x1E46E6C0)
#define JLMLHGKFFFD_MBILLJCKAEI_OFFSET UNITYSDK_OFFSET(0x1E46E710)
#define JLMLHGKFFFD_IOBEMMOLGCO_OFFSET UNITYSDK_OFFSET(0x1E46E760)
#define JLMLHGKFFFD_FHFNCAKDCEA_OFFSET UNITYSDK_OFFSET(0x1E46E7A0)
#define JLMLHGKFFFD_BDJPPIMOJBH_OFFSET UNITYSDK_OFFSET(0x1E46E7E0)

namespace offsets {
struct JLMLHGKFFFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43107u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BNEOIKJBHGI = 0x1E46E460u;
    static constexpr ::std::uintptr_t kRva_OBJIGAACMKF = 0x1E46E4A0u;
    static constexpr ::std::uintptr_t kRva_JJLJPAKCGLC = 0x1E46E4F0u;
    static constexpr ::std::uintptr_t kRva_GLJOCJALMLG = 0x1E46E540u;
    static constexpr ::std::uintptr_t kRva_ACCPOOHOHNC = 0x1E46E580u;
    static constexpr ::std::uintptr_t kRva_JEEHHLHENPE = 0x1E46E5D0u;
    static constexpr ::std::uintptr_t kRva_MHAJFBCKIDE = 0x1E46E620u;
    static constexpr ::std::uintptr_t kRva_DKFBODDGHIJ = 0x1E46E670u;
    static constexpr ::std::uintptr_t kRva_GAODDEEKEOE = 0x1E46E6C0u;
    static constexpr ::std::uintptr_t kRva_MBILLJCKAEI = 0x1E46E710u;
    static constexpr ::std::uintptr_t kRva_IOBEMMOLGCO = 0x1E46E760u;
    static constexpr ::std::uintptr_t kRva_FHFNCAKDCEA = 0x1E46E7A0u;
    static constexpr ::std::uintptr_t kRva_BDJPPIMOJBH = 0x1E46E7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLMLHGKFFFD_TypeDefinitionIndex = 43107u;
#pragma pack(push, 1)
class JLMLHGKFFFD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BNEOIKJBHGI = ::System::Void (*)(::RPG::Client::BlockFlag*, const ::MethodInfo*);
    struct Hook_BNEOIKJBHGI { static constexpr ::std::uintptr_t rva = 0x1E46E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNEOIKJBHGI"; using Fn = Fn_BNEOIKJBHGI; };
    static ::System::Void BNEOIKJBHGI(::RPG::Client::BlockFlag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMLHGKFFFD_BNEOIKJBHGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BlockFlag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMLHGKFFFD_BNEOIKJBHGI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OBJIGAACMKF = ::System::Boolean (*)(::RPG::Client::BlockFlag, const ::MethodInfo*);
    struct Hook_OBJIGAACMKF { static constexpr ::std::uintptr_t rva = 0x1E46E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBJIGAACMKF"; using Fn = Fn_OBJIGAACMKF; };
    static ::System::Boolean OBJIGAACMKF(::RPG::Client::BlockFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMLHGKFFFD_OBJIGAACMKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlockFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMLHGKFFFD_OBJIGAACMKF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JJLJPAKCGLC = ::System::Void (*)(::RPG::Client::BlockFlag*, ::RPG::Client::BlockFlag, const ::MethodInfo*);
    struct Hook_JJLJPAKCGLC { static constexpr ::std::uintptr_t rva = 0x1E46E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJLJPAKCGLC"; using Fn = Fn_JJLJPAKCGLC; };
    static ::System::Void JJLJPAKCGLC(::RPG::Client::BlockFlag* a1, ::RPG::Client::BlockFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMLHGKFFFD_JJLJPAKCGLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BlockFlag*, ::RPG::Client::BlockFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMLHGKFFFD_JJLJPAKCGLC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GLJOCJALMLG = ::RPG::Client::BlockFlag (*)(::RPG::Client::BlockFlag, const ::MethodInfo*);
    struct Hook_GLJOCJALMLG { static constexpr ::std::uintptr_t rva = 0x1E46E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLJOCJALMLG"; using Fn = Fn_GLJOCJALMLG; };
    static ::RPG::Client::BlockFlag GLJOCJALMLG(::RPG::Client::BlockFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMLHGKFFFD_GLJOCJALMLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlockFlag (*)(::RPG::Client::BlockFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMLHGKFFFD_GLJOCJALMLG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ACCPOOHOHNC = ::System::UInt32 (*)(::RPG::Client::BlockFlag, const ::MethodInfo*);
    struct Hook_ACCPOOHOHNC { static constexpr ::std::uintptr_t rva = 0x1E46E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACCPOOHOHNC"; using Fn = Fn_ACCPOOHOHNC; };
    static ::System::UInt32 ACCPOOHOHNC(::RPG::Client::BlockFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMLHGKFFFD_ACCPOOHOHNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::BlockFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMLHGKFFFD_ACCPOOHOHNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JEEHHLHENPE = ::System::Boolean (*)(::RPG::Client::BlockFlag, const ::MethodInfo*);
    struct Hook_JEEHHLHENPE { static constexpr ::std::uintptr_t rva = 0x1E46E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEEHHLHENPE"; using Fn = Fn_JEEHHLHENPE; };
    static ::System::Boolean JEEHHLHENPE(::RPG::Client::BlockFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMLHGKFFFD_JEEHHLHENPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlockFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMLHGKFFFD_JEEHHLHENPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MHAJFBCKIDE = ::System::Boolean (*)(::RPG::Client::BlockFlag, const ::MethodInfo*);
    struct Hook_MHAJFBCKIDE { static constexpr ::std::uintptr_t rva = 0x1E46E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHAJFBCKIDE"; using Fn = Fn_MHAJFBCKIDE; };
    static ::System::Boolean MHAJFBCKIDE(::RPG::Client::BlockFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMLHGKFFFD_MHAJFBCKIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlockFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMLHGKFFFD_MHAJFBCKIDE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DKFBODDGHIJ = ::System::Boolean (*)(::RPG::Client::BlockFlag, const ::MethodInfo*);
    struct Hook_DKFBODDGHIJ { static constexpr ::std::uintptr_t rva = 0x1E46E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKFBODDGHIJ"; using Fn = Fn_DKFBODDGHIJ; };
    static ::System::Boolean DKFBODDGHIJ(::RPG::Client::BlockFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMLHGKFFFD_DKFBODDGHIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlockFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMLHGKFFFD_DKFBODDGHIJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GAODDEEKEOE = ::System::Boolean (*)(::RPG::Client::BlockFlag, const ::MethodInfo*);
    struct Hook_GAODDEEKEOE { static constexpr ::std::uintptr_t rva = 0x1E46E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAODDEEKEOE"; using Fn = Fn_GAODDEEKEOE; };
    static ::System::Boolean GAODDEEKEOE(::RPG::Client::BlockFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMLHGKFFFD_GAODDEEKEOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlockFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMLHGKFFFD_GAODDEEKEOE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MBILLJCKAEI = ::System::Boolean (*)(::RPG::Client::BlockFlag, const ::MethodInfo*);
    struct Hook_MBILLJCKAEI { static constexpr ::std::uintptr_t rva = 0x1E46E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBILLJCKAEI"; using Fn = Fn_MBILLJCKAEI; };
    static ::System::Boolean MBILLJCKAEI(::RPG::Client::BlockFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMLHGKFFFD_MBILLJCKAEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlockFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMLHGKFFFD_MBILLJCKAEI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IOBEMMOLGCO = ::System::Void (*)(::RPG::Client::BlockFlag*, const ::MethodInfo*);
    struct Hook_IOBEMMOLGCO { static constexpr ::std::uintptr_t rva = 0x1E46E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOBEMMOLGCO"; using Fn = Fn_IOBEMMOLGCO; };
    static ::System::Void IOBEMMOLGCO(::RPG::Client::BlockFlag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMLHGKFFFD_IOBEMMOLGCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BlockFlag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMLHGKFFFD_IOBEMMOLGCO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHFNCAKDCEA = ::System::Void (*)(::RPG::Client::BlockFlag*, const ::MethodInfo*);
    struct Hook_FHFNCAKDCEA { static constexpr ::std::uintptr_t rva = 0x1E46E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHFNCAKDCEA"; using Fn = Fn_FHFNCAKDCEA; };
    static ::System::Void FHFNCAKDCEA(::RPG::Client::BlockFlag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMLHGKFFFD_FHFNCAKDCEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BlockFlag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMLHGKFFFD_FHFNCAKDCEA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BDJPPIMOJBH = ::System::String* (*)(::RPG::Client::BlockFlag, const ::MethodInfo*);
    struct Hook_BDJPPIMOJBH { static constexpr ::std::uintptr_t rva = 0x1E46E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJPPIMOJBH"; using Fn = Fn_BDJPPIMOJBH; };
    static ::System::String* BDJPPIMOJBH(::RPG::Client::BlockFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLMLHGKFFFD_BDJPPIMOJBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::BlockFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLMLHGKFFFD_BDJPPIMOJBH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLMLHGKFFFD) == 0x10, "JLMLHGKFFFD size mismatch");
UNITYSDK_DIAG_POP
