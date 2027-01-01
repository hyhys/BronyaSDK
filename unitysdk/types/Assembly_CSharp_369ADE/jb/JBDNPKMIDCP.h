#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBDNPKMIDCP_ICPOCCMKKIK_OFFSET UNITYSDK_OFFSET(0xBF75910)
#define JBDNPKMIDCP_LABJPNHJDON_OFFSET UNITYSDK_OFFSET(0xBF75A50)
#define JBDNPKMIDCP_GJIOIDOLMIL_OFFSET UNITYSDK_OFFSET(0xBF75B40)
#define JBDNPKMIDCP_KDPGEABLMDI_OFFSET UNITYSDK_OFFSET(0xBF75C20)
#define JBDNPKMIDCP_CAMFIANAPGB_OFFSET UNITYSDK_OFFSET(0xBF75D00)
#define JBDNPKMIDCP_NLLKLOOIAEN_OFFSET UNITYSDK_OFFSET(0xBF75DE0)
#define JBDNPKMIDCP_BBEBHNCHGFN_OFFSET UNITYSDK_OFFSET(0xBF75EC0)
#define JBDNPKMIDCP_JKFNHDPOEKO_OFFSET UNITYSDK_OFFSET(0xBF75FB0)
#define JBDNPKMIDCP_PGADLCHKNNJ_OFFSET UNITYSDK_OFFSET(0xBF76050)
#define JBDNPKMIDCP_PCDEKLAJOPG_OFFSET UNITYSDK_OFFSET(0xBF760C0)
#define JBDNPKMIDCP_EHFLHCCOKGN_OFFSET UNITYSDK_OFFSET(0xBF760D0)
#define JBDNPKMIDCP_HOOFBPFBDGO_OFFSET UNITYSDK_OFFSET(0xBF760E0)
#define JBDNPKMIDCP_AJHEHDCJGIC_OFFSET UNITYSDK_OFFSET(0xBF76190)

namespace offsets {
struct JBDNPKMIDCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62046u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ICPOCCMKKIK = 0xBF75910u;
    static constexpr ::std::uintptr_t kRva_LABJPNHJDON = 0xBF75A50u;
    static constexpr ::std::uintptr_t kRva_GJIOIDOLMIL = 0xBF75B40u;
    static constexpr ::std::uintptr_t kRva_KDPGEABLMDI = 0xBF75C20u;
    static constexpr ::std::uintptr_t kRva_CAMFIANAPGB = 0xBF75D00u;
    static constexpr ::std::uintptr_t kRva_NLLKLOOIAEN = 0xBF75DE0u;
    static constexpr ::std::uintptr_t kRva_BBEBHNCHGFN = 0xBF75EC0u;
    static constexpr ::std::uintptr_t kRva_JKFNHDPOEKO = 0xBF75FB0u;
    static constexpr ::std::uintptr_t kRva_PGADLCHKNNJ = 0xBF76050u;
    static constexpr ::std::uintptr_t kRva_PCDEKLAJOPG = 0xBF760C0u;
    static constexpr ::std::uintptr_t kRva_EHFLHCCOKGN = 0xBF760D0u;
    static constexpr ::std::uintptr_t kRva_HOOFBPFBDGO = 0xBF760E0u;
    static constexpr ::std::uintptr_t kRva_AJHEHDCJGIC = 0xBF76190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBDNPKMIDCP_TypeDefinitionIndex = 62046u;
#pragma pack(push, 1)
class JBDNPKMIDCP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ICPOCCMKKIK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ICPOCCMKKIK { static constexpr ::std::uintptr_t rva = 0xBF75910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICPOCCMKKIK"; using Fn = Fn_ICPOCCMKKIK; };
    static ::System::Void ICPOCCMKKIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDNPKMIDCP_ICPOCCMKKIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDNPKMIDCP_ICPOCCMKKIK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LABJPNHJDON = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LABJPNHJDON { static constexpr ::std::uintptr_t rva = 0xBF75A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LABJPNHJDON"; using Fn = Fn_LABJPNHJDON; };
    static ::System::Boolean LABJPNHJDON(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDNPKMIDCP_LABJPNHJDON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDNPKMIDCP_LABJPNHJDON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GJIOIDOLMIL = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GJIOIDOLMIL { static constexpr ::std::uintptr_t rva = 0xBF75B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJIOIDOLMIL"; using Fn = Fn_GJIOIDOLMIL; };
    static ::System::Boolean GJIOIDOLMIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDNPKMIDCP_GJIOIDOLMIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDNPKMIDCP_GJIOIDOLMIL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KDPGEABLMDI = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_KDPGEABLMDI { static constexpr ::std::uintptr_t rva = 0xBF75C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDPGEABLMDI"; using Fn = Fn_KDPGEABLMDI; };
    static ::System::Boolean KDPGEABLMDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDNPKMIDCP_KDPGEABLMDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDNPKMIDCP_KDPGEABLMDI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CAMFIANAPGB = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CAMFIANAPGB { static constexpr ::std::uintptr_t rva = 0xBF75D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAMFIANAPGB"; using Fn = Fn_CAMFIANAPGB; };
    static ::System::Boolean CAMFIANAPGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDNPKMIDCP_CAMFIANAPGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDNPKMIDCP_CAMFIANAPGB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NLLKLOOIAEN = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_NLLKLOOIAEN { static constexpr ::std::uintptr_t rva = 0xBF75DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLLKLOOIAEN"; using Fn = Fn_NLLKLOOIAEN; };
    static ::System::Boolean NLLKLOOIAEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDNPKMIDCP_NLLKLOOIAEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDNPKMIDCP_NLLKLOOIAEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BBEBHNCHGFN = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_BBEBHNCHGFN { static constexpr ::std::uintptr_t rva = 0xBF75EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBEBHNCHGFN"; using Fn = Fn_BBEBHNCHGFN; };
    static ::System::Boolean BBEBHNCHGFN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDNPKMIDCP_BBEBHNCHGFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDNPKMIDCP_BBEBHNCHGFN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JKFNHDPOEKO = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_JKFNHDPOEKO { static constexpr ::std::uintptr_t rva = 0xBF75FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKFNHDPOEKO"; using Fn = Fn_JKFNHDPOEKO; };
    static ::System::Boolean JKFNHDPOEKO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDNPKMIDCP_JKFNHDPOEKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDNPKMIDCP_JKFNHDPOEKO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PGADLCHKNNJ = ::RPG::Client::CDN_IPV6_State (*)(const ::MethodInfo*);
    struct Hook_PGADLCHKNNJ { static constexpr ::std::uintptr_t rva = 0xBF76050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGADLCHKNNJ"; using Fn = Fn_PGADLCHKNNJ; };
    static ::RPG::Client::CDN_IPV6_State PGADLCHKNNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDNPKMIDCP_PGADLCHKNNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CDN_IPV6_State (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDNPKMIDCP_PGADLCHKNNJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PCDEKLAJOPG = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_PCDEKLAJOPG { static constexpr ::std::uintptr_t rva = 0xBF760C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCDEKLAJOPG"; using Fn = Fn_PCDEKLAJOPG; };
    static ::System::Void PCDEKLAJOPG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDNPKMIDCP_PCDEKLAJOPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDNPKMIDCP_PCDEKLAJOPG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHFLHCCOKGN = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_EHFLHCCOKGN { static constexpr ::std::uintptr_t rva = 0xBF760D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFLHCCOKGN"; using Fn = Fn_EHFLHCCOKGN; };
    static ::System::Boolean EHFLHCCOKGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDNPKMIDCP_EHFLHCCOKGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDNPKMIDCP_EHFLHCCOKGN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HOOFBPFBDGO = ::KLBIIOCGHGD* (*)(const ::MethodInfo*);
    struct Hook_HOOFBPFBDGO { static constexpr ::std::uintptr_t rva = 0xBF760E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOOFBPFBDGO"; using Fn = Fn_HOOFBPFBDGO; };
    static ::KLBIIOCGHGD* HOOFBPFBDGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDNPKMIDCP_HOOFBPFBDGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLBIIOCGHGD* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDNPKMIDCP_HOOFBPFBDGO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AJHEHDCJGIC = ::AGNDLIOMDIG* (*)(const ::MethodInfo*);
    struct Hook_AJHEHDCJGIC { static constexpr ::std::uintptr_t rva = 0xBF76190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJHEHDCJGIC"; using Fn = Fn_AJHEHDCJGIC; };
    static ::AGNDLIOMDIG* AJHEHDCJGIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDNPKMIDCP_AJHEHDCJGIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGNDLIOMDIG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDNPKMIDCP_AJHEHDCJGIC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBDNPKMIDCP) == 0x10, "JBDNPKMIDCP size mismatch");
UNITYSDK_DIAG_POP
