#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LKELIHAOFPE_GKCDFJNNMNK_OFFSET UNITYSDK_OFFSET(0xC730620)
#define LKELIHAOFPE_BCBOMEKKPNC_OFFSET UNITYSDK_OFFSET(0xC730690)
#define LKELIHAOFPE_KOBLLLENLLD_OFFSET UNITYSDK_OFFSET(0xC730770)
#define LKELIHAOFPE_GKCDFJNNMNK_OFFSET_2 UNITYSDK_OFFSET(0xC7309A0)
#define LKELIHAOFPE_BCBOMEKKPNC_OFFSET_2 UNITYSDK_OFFSET(0xC730BC0)
#define LKELIHAOFPE_KOBLLLENLLD_OFFSET_2 UNITYSDK_OFFSET(0xC730D40)
#define LKELIHAOFPE_HAIHHFOPBLN_OFFSET UNITYSDK_OFFSET(0xC731180)
#define LKELIHAOFPE_MEOIODMFOBK_OFFSET UNITYSDK_OFFSET(0xC731280)
#define LKELIHAOFPE_MIPKLCKHPLI_OFFSET UNITYSDK_OFFSET(0xC7313A0)
#define LKELIHAOFPE_ACGCMBNCEGG_OFFSET UNITYSDK_OFFSET(0xC731580)
#define LKELIHAOFPE_AENJNFKJLBC_OFFSET UNITYSDK_OFFSET(0xC731780)
#define LKELIHAOFPE_PMFLANHKLEG_OFFSET UNITYSDK_OFFSET(0xC731940)
#define LKELIHAOFPE_PMFLANHKLEG_OFFSET_2 UNITYSDK_OFFSET(0xC731CE0)
#define LKELIHAOFPE_PMFLANHKLEG_OFFSET_3 UNITYSDK_OFFSET(0xC7320D0)
#define LKELIHAOFPE_DMBEELGDNDK_OFFSET UNITYSDK_OFFSET(0xC7324C0)
#define LKELIHAOFPE_HMFFPHECMAK_OFFSET UNITYSDK_OFFSET(0xC732730)
#define LKELIHAOFPE_JAJGFPPONKD_OFFSET UNITYSDK_OFFSET(0xC732970)
#define LKELIHAOFPE_FNKMCHGABAK_OFFSET UNITYSDK_OFFSET(0xC732BC0)
#define LKELIHAOFPE_MKJFHFEMJGC_OFFSET UNITYSDK_OFFSET(0xC732E60)
#define LKELIHAOFPE_EONFJDPMNOH_OFFSET UNITYSDK_OFFSET(0xC733250)
#define LKELIHAOFPE_BKNFCKGDOHO_OFFSET UNITYSDK_OFFSET(0xC7331A0)

namespace offsets {
struct LKELIHAOFPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77668u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GKCDFJNNMNK = 0xC730620u;
    static constexpr ::std::uintptr_t kRva_BCBOMEKKPNC = 0xC730690u;
    static constexpr ::std::uintptr_t kRva_KOBLLLENLLD = 0xC730770u;
    static constexpr ::std::uintptr_t kRva_GKCDFJNNMNK_2 = 0xC7309A0u;
    static constexpr ::std::uintptr_t kRva_BCBOMEKKPNC_2 = 0xC730BC0u;
    static constexpr ::std::uintptr_t kRva_KOBLLLENLLD_2 = 0xC730D40u;
    static constexpr ::std::uintptr_t kRva_HAIHHFOPBLN = 0xC731180u;
    static constexpr ::std::uintptr_t kRva_MEOIODMFOBK = 0xC731280u;
    static constexpr ::std::uintptr_t kRva_MIPKLCKHPLI = 0xC7313A0u;
    static constexpr ::std::uintptr_t kRva_ACGCMBNCEGG = 0xC731580u;
    static constexpr ::std::uintptr_t kRva_AENJNFKJLBC = 0xC731780u;
    static constexpr ::std::uintptr_t kRva_PMFLANHKLEG = 0xC731940u;
    static constexpr ::std::uintptr_t kRva_PMFLANHKLEG_2 = 0xC731CE0u;
    static constexpr ::std::uintptr_t kRva_PMFLANHKLEG_3 = 0xC7320D0u;
    static constexpr ::std::uintptr_t kRva_DMBEELGDNDK = 0xC7324C0u;
    static constexpr ::std::uintptr_t kRva_HMFFPHECMAK = 0xC732730u;
    static constexpr ::std::uintptr_t kRva_JAJGFPPONKD = 0xC732970u;
    static constexpr ::std::uintptr_t kRva_FNKMCHGABAK = 0xC732BC0u;
    static constexpr ::std::uintptr_t kRva_MKJFHFEMJGC = 0xC732E60u;
    static constexpr ::std::uintptr_t kRva_EONFJDPMNOH = 0xC733250u;
    static constexpr ::std::uintptr_t kRva_BKNFCKGDOHO = 0xC7331A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKELIHAOFPE_TypeDefinitionIndex = 77668u;
#pragma pack(push, 1)
class LKELIHAOFPE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GKCDFJNNMNK = ::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GKCDFJNNMNK { static constexpr ::std::uintptr_t rva = 0xC730620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKCDFJNNMNK"; using Fn = Fn_GKCDFJNNMNK; };
    static ::System::Single GKCDFJNNMNK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_GKCDFJNNMNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_GKCDFJNNMNK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BCBOMEKKPNC = ::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BCBOMEKKPNC { static constexpr ::std::uintptr_t rva = 0xC730690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBOMEKKPNC"; using Fn = Fn_BCBOMEKKPNC; };
    static ::System::Single BCBOMEKKPNC(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_BCBOMEKKPNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_BCBOMEKKPNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KOBLLLENLLD = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KOBLLLENLLD { static constexpr ::std::uintptr_t rva = 0xC730770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOBLLLENLLD"; using Fn = Fn_KOBLLLENLLD; };
    static ::System::Single KOBLLLENLLD(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_KOBLLLENLLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_KOBLLLENLLD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GKCDFJNNMNK_2 = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GKCDFJNNMNK_2 { static constexpr ::std::uintptr_t rva = 0xC7309A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKCDFJNNMNK"; using Fn = Fn_GKCDFJNNMNK_2; };
    static ::System::Single GKCDFJNNMNK_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_GKCDFJNNMNK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_GKCDFJNNMNK_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BCBOMEKKPNC_2 = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BCBOMEKKPNC_2 { static constexpr ::std::uintptr_t rva = 0xC730BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBOMEKKPNC"; using Fn = Fn_BCBOMEKKPNC_2; };
    static ::System::Single BCBOMEKKPNC_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_BCBOMEKKPNC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_BCBOMEKKPNC_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KOBLLLENLLD_2 = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KOBLLLENLLD_2 { static constexpr ::std::uintptr_t rva = 0xC730D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOBLLLENLLD"; using Fn = Fn_KOBLLLENLLD_2; };
    static ::System::Single KOBLLLENLLD_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_KOBLLLENLLD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_KOBLLLENLLD_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HAIHHFOPBLN = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_HAIHHFOPBLN { static constexpr ::std::uintptr_t rva = 0xC731180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAIHHFOPBLN"; using Fn = Fn_HAIHHFOPBLN; };
    static ::UnityEngine::Vector3 HAIHHFOPBLN(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_HAIHHFOPBLN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_HAIHHFOPBLN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MEOIODMFOBK = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_MEOIODMFOBK { static constexpr ::std::uintptr_t rva = 0xC731280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEOIODMFOBK"; using Fn = Fn_MEOIODMFOBK; };
    static ::UnityEngine::Vector3 MEOIODMFOBK(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_MEOIODMFOBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_MEOIODMFOBK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MIPKLCKHPLI = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_MIPKLCKHPLI { static constexpr ::std::uintptr_t rva = 0xC7313A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIPKLCKHPLI"; using Fn = Fn_MIPKLCKHPLI; };
    static ::UnityEngine::Vector3 MIPKLCKHPLI(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_MIPKLCKHPLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_MIPKLCKHPLI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ACGCMBNCEGG = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_ACGCMBNCEGG { static constexpr ::std::uintptr_t rva = 0xC731580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACGCMBNCEGG"; using Fn = Fn_ACGCMBNCEGG; };
    static ::UnityEngine::Vector3 ACGCMBNCEGG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_ACGCMBNCEGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_ACGCMBNCEGG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AENJNFKJLBC = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AENJNFKJLBC { static constexpr ::std::uintptr_t rva = 0xC731780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AENJNFKJLBC"; using Fn = Fn_AENJNFKJLBC; };
    static ::UnityEngine::Vector3 AENJNFKJLBC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_AENJNFKJLBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_AENJNFKJLBC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PMFLANHKLEG = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_PMFLANHKLEG { static constexpr ::std::uintptr_t rva = 0xC731940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFLANHKLEG"; using Fn = Fn_PMFLANHKLEG; };
    static ::UnityEngine::Vector3 PMFLANHKLEG(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_PMFLANHKLEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_PMFLANHKLEG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PMFLANHKLEG_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_PMFLANHKLEG_2 { static constexpr ::std::uintptr_t rva = 0xC731CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFLANHKLEG"; using Fn = Fn_PMFLANHKLEG_2; };
    static ::UnityEngine::Vector3 PMFLANHKLEG_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Int32 a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_PMFLANHKLEG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_PMFLANHKLEG_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PMFLANHKLEG_3 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single*, const ::MethodInfo*);
    struct Hook_PMFLANHKLEG_3 { static constexpr ::std::uintptr_t rva = 0xC7320D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFLANHKLEG"; using Fn = Fn_PMFLANHKLEG_3; };
    static ::UnityEngine::Vector3 PMFLANHKLEG_3(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Int32 a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_PMFLANHKLEG_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_PMFLANHKLEG_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DMBEELGDNDK = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DMBEELGDNDK { static constexpr ::std::uintptr_t rva = 0xC7324C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMBEELGDNDK"; using Fn = Fn_DMBEELGDNDK; };
    static ::UnityEngine::Vector3 DMBEELGDNDK(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_DMBEELGDNDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_DMBEELGDNDK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HMFFPHECMAK = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HMFFPHECMAK { static constexpr ::std::uintptr_t rva = 0xC732730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMFFPHECMAK"; using Fn = Fn_HMFFPHECMAK; };
    static ::UnityEngine::Vector3 HMFFPHECMAK(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_HMFFPHECMAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_HMFFPHECMAK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JAJGFPPONKD = ::UnityEngine::Vector3 (*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JAJGFPPONKD { static constexpr ::std::uintptr_t rva = 0xC732970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAJGFPPONKD"; using Fn = Fn_JAJGFPPONKD; };
    static ::UnityEngine::Vector3 JAJGFPPONKD(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_JAJGFPPONKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_JAJGFPPONKD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FNKMCHGABAK = ::UnityEngine::Vector3 (*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FNKMCHGABAK { static constexpr ::std::uintptr_t rva = 0xC732BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNKMCHGABAK"; using Fn = Fn_FNKMCHGABAK; };
    static ::UnityEngine::Vector3 FNKMCHGABAK(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_FNKMCHGABAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Transform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_FNKMCHGABAK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MKJFHFEMJGC = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MKJFHFEMJGC { static constexpr ::std::uintptr_t rva = 0xC732E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKJFHFEMJGC"; using Fn = Fn_MKJFHFEMJGC; };
    static ::UnityEngine::Vector3 MKJFHFEMJGC(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_MKJFHFEMJGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_MKJFHFEMJGC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EONFJDPMNOH = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EONFJDPMNOH { static constexpr ::std::uintptr_t rva = 0xC733250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EONFJDPMNOH"; using Fn = Fn_EONFJDPMNOH; };
    static ::UnityEngine::Vector3 EONFJDPMNOH(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_EONFJDPMNOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_EONFJDPMNOH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BKNFCKGDOHO = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BKNFCKGDOHO { static constexpr ::std::uintptr_t rva = 0xC7331A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKNFCKGDOHO"; using Fn = Fn_BKNFCKGDOHO; };
    static ::UnityEngine::Vector3 BKNFCKGDOHO(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKELIHAOFPE_BKNFCKGDOHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKELIHAOFPE_BKNFCKGDOHO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKELIHAOFPE) == 0x10, "LKELIHAOFPE size mismatch");
UNITYSDK_DIAG_POP
