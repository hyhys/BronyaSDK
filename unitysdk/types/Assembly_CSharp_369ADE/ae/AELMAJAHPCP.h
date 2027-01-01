#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AELMAJAHPCP_CTOR_OFFSET UNITYSDK_OFFSET(0xDA8E3F0)
#define AELMAJAHPCP_CPKDJAPENGB_OFFSET UNITYSDK_OFFSET(0xDA8E450)
#define AELMAJAHPCP_HHFDAIJIIJN_OFFSET UNITYSDK_OFFSET(0xDA8E4C0)
#define AELMAJAHPCP_AGGPHJMHMCL_OFFSET UNITYSDK_OFFSET(0xDA8E520)
#define AELMAJAHPCP_CBCGPEDLGNB_OFFSET UNITYSDK_OFFSET(0xDA8E5A0)
#define AELMAJAHPCP_PBFGIFDIAHM_OFFSET UNITYSDK_OFFSET(0xDA8E610)
#define AELMAJAHPCP_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0xDA8E700)
#define AELMAJAHPCP_OEJMLOPMIBP_OFFSET UNITYSDK_OFFSET(0xDA8E750)

namespace offsets {
struct AELMAJAHPCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58527u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEHJJCJJEIH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA8E3F0u;
    static constexpr ::std::uintptr_t kRva_CPKDJAPENGB = 0xDA8E450u;
    static constexpr ::std::uintptr_t kRva_HHFDAIJIIJN = 0xDA8E4C0u;
    static constexpr ::std::uintptr_t kRva_AGGPHJMHMCL = 0xDA8E520u;
    static constexpr ::std::uintptr_t kRva_CBCGPEDLGNB = 0xDA8E5A0u;
    static constexpr ::std::uintptr_t kRva_PBFGIFDIAHM = 0xDA8E610u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0xDA8E700u;
    static constexpr ::std::uintptr_t kRva_OEJMLOPMIBP = 0xDA8E750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AELMAJAHPCP_TypeDefinitionIndex = 58527u;
#pragma pack(push, 1)
class AELMAJAHPCP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::AELMAJAHPCP__u_u_c_u_DisplayClass5_0;
    ::Il2CppObject* CEHJJCJJEIH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA8E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELMAJAHPCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELMAJAHPCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPKDJAPENGB = ::LPNPMKNMMOK* (*)(void*, const ::MethodInfo*);
    struct Hook_CPKDJAPENGB { static constexpr ::std::uintptr_t rva = 0xDA8E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPKDJAPENGB"; using Fn = Fn_CPKDJAPENGB; };
    ::LPNPMKNMMOK* CPKDJAPENGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELMAJAHPCP_CPKDJAPENGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELMAJAHPCP_CPKDJAPENGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHFDAIJIIJN = ::LPNPMKNMMOK* (*)(void*, const ::MethodInfo*);
    struct Hook_HHFDAIJIIJN { static constexpr ::std::uintptr_t rva = 0xDA8E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHFDAIJIIJN"; using Fn = Fn_HHFDAIJIIJN; };
    ::LPNPMKNMMOK* HHFDAIJIIJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELMAJAHPCP_HHFDAIJIIJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELMAJAHPCP_HHFDAIJIIJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGGPHJMHMCL = ::LPNPMKNMMOK* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AGGPHJMHMCL { static constexpr ::std::uintptr_t rva = 0xDA8E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGGPHJMHMCL"; using Fn = Fn_AGGPHJMHMCL; };
    ::LPNPMKNMMOK* AGGPHJMHMCL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELMAJAHPCP_AGGPHJMHMCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELMAJAHPCP_AGGPHJMHMCL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBCGPEDLGNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBCGPEDLGNB { static constexpr ::std::uintptr_t rva = 0xDA8E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBCGPEDLGNB"; using Fn = Fn_CBCGPEDLGNB; };
    ::System::Void CBCGPEDLGNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELMAJAHPCP_CBCGPEDLGNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELMAJAHPCP_CBCGPEDLGNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBFGIFDIAHM = ::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierEvent, const ::MethodInfo*);
    struct Hook_PBFGIFDIAHM { static constexpr ::std::uintptr_t rva = 0xDA8E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBFGIFDIAHM"; using Fn = Fn_PBFGIFDIAHM; };
    ::System::Int32 PBFGIFDIAHM(::RPG::GameCore::TurnBasedModifierEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELMAJAHPCP_PBFGIFDIAHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELMAJAHPCP_PBFGIFDIAHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0xDA8E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELMAJAHPCP_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELMAJAHPCP_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEJMLOPMIBP = ::LPNPMKNMMOK* (*)(void*, const ::MethodInfo*);
    struct Hook_OEJMLOPMIBP { static constexpr ::std::uintptr_t rva = 0xDA8E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEJMLOPMIBP"; using Fn = Fn_OEJMLOPMIBP; };
    ::LPNPMKNMMOK* OEJMLOPMIBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AELMAJAHPCP_OEJMLOPMIBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AELMAJAHPCP_OEJMLOPMIBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AELMAJAHPCP) == 0x18, "AELMAJAHPCP size mismatch");
static_assert(offsetof(AELMAJAHPCP, CEHJJCJJEIH) == 0x10, "AELMAJAHPCP.CEHJJCJJEIH offset mismatch");
UNITYSDK_DIAG_POP
