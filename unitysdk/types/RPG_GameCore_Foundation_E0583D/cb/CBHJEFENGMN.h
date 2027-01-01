#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/gp/GPJJHGJOGOP.h"

#define CBHJEFENGMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDBDAE0)
#define CBHJEFENGMN_PHFIGIBFGKD_OFFSET UNITYSDK_OFFSET(0x1FDBDAF0)
#define CBHJEFENGMN_PHFIGIBFGKD_OFFSET_2 UNITYSDK_OFFSET(0x1FDBDB30)
#define CBHJEFENGMN_MIFDNODGFCP_OFFSET UNITYSDK_OFFSET(0x1FDBDD40)
#define CBHJEFENGMN_MIFDNODGFCP_OFFSET_2 UNITYSDK_OFFSET(0x1FDBDE50)
#define CBHJEFENGMN_LBKEGNAHOOA_OFFSET UNITYSDK_OFFSET(0x1FDBDF30)
#define CBHJEFENGMN_LBKEGNAHOOA_OFFSET_2 UNITYSDK_OFFSET(0x1FDBDF70)
#define CBHJEFENGMN_MLKPOHLOJKI_OFFSET UNITYSDK_OFFSET(0x1FDBE640)
#define CBHJEFENGMN_HCILLEICKGK_OFFSET UNITYSDK_OFFSET(0x1FDBDCB0)
#define CBHJEFENGMN_BNKIMIMMJPD_OFFSET UNITYSDK_OFFSET(0x1FDBE440)

namespace offsets {
struct CBHJEFENGMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6324u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFJAFOFKGKL = 0x10u;
    static constexpr ::std::uint32_t kStatic_NKHLMJGGKEM = 0x7D00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDBDAE0u;
    static constexpr ::std::uintptr_t kRva_PHFIGIBFGKD = 0x1FDBDAF0u;
    static constexpr ::std::uintptr_t kRva_PHFIGIBFGKD_2 = 0x1FDBDB30u;
    static constexpr ::std::uintptr_t kRva_MIFDNODGFCP = 0x1FDBDD40u;
    static constexpr ::std::uintptr_t kRva_MIFDNODGFCP_2 = 0x1FDBDE50u;
    static constexpr ::std::uintptr_t kRva_LBKEGNAHOOA = 0x1FDBDF30u;
    static constexpr ::std::uintptr_t kRva_LBKEGNAHOOA_2 = 0x1FDBDF70u;
    static constexpr ::std::uintptr_t kRva_MLKPOHLOJKI = 0x1FDBE640u;
    static constexpr ::std::uintptr_t kRva_HCILLEICKGK = 0x1FDBDCB0u;
    static constexpr ::std::uintptr_t kRva_BNKIMIMMJPD = 0x1FDBE440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBHJEFENGMN_TypeDefinitionIndex = 6324u;
#pragma pack(push, 1)
class CBHJEFENGMN : public ::GPJJHGJOGOP {
public:
    ::Il2CppArray<::RPG::MVector3>* PFJAFOFKGKL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_NKHLMJGGKEM() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(CBHJEFENGMN_TypeDefinitionIndex, 0x7D00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector3>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDBDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::RPG::MVector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBHJEFENGMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBHJEFENGMN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHFIGIBFGKD = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PHFIGIBFGKD { static constexpr ::std::uintptr_t rva = 0x1FDBDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFIGIBFGKD"; using Fn = Fn_PHFIGIBFGKD; };
    ::System::Int32 PHFIGIBFGKD(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBHJEFENGMN_PHFIGIBFGKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBHJEFENGMN_PHFIGIBFGKD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PHFIGIBFGKD_2 = ::System::Int32 (*)(void*, ::RPG::MVector3*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PHFIGIBFGKD_2 { static constexpr ::std::uintptr_t rva = 0x1FDBDB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFIGIBFGKD"; using Fn = Fn_PHFIGIBFGKD_2; };
    ::System::Int32 PHFIGIBFGKD_2(::RPG::MVector3* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBHJEFENGMN_PHFIGIBFGKD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::MVector3*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBHJEFENGMN_PHFIGIBFGKD_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MIFDNODGFCP = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MIFDNODGFCP { static constexpr ::std::uintptr_t rva = 0x1FDBDD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIFDNODGFCP"; using Fn = Fn_MIFDNODGFCP; };
    ::System::Int32 MIFDNODGFCP(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBHJEFENGMN_MIFDNODGFCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBHJEFENGMN_MIFDNODGFCP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MIFDNODGFCP_2 = ::System::Int32 (*)(void*, ::RPG::MVector3*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MIFDNODGFCP_2 { static constexpr ::std::uintptr_t rva = 0x1FDBDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIFDNODGFCP"; using Fn = Fn_MIFDNODGFCP_2; };
    ::System::Int32 MIFDNODGFCP_2(::RPG::MVector3* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBHJEFENGMN_MIFDNODGFCP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::MVector3*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBHJEFENGMN_MIFDNODGFCP_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LBKEGNAHOOA = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LBKEGNAHOOA { static constexpr ::std::uintptr_t rva = 0x1FDBDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBKEGNAHOOA"; using Fn = Fn_LBKEGNAHOOA; };
    ::System::Int32 LBKEGNAHOOA(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBHJEFENGMN_LBKEGNAHOOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBHJEFENGMN_LBKEGNAHOOA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LBKEGNAHOOA_2 = ::System::Int32 (*)(void*, ::RPG::MVector3*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LBKEGNAHOOA_2 { static constexpr ::std::uintptr_t rva = 0x1FDBDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBKEGNAHOOA"; using Fn = Fn_LBKEGNAHOOA_2; };
    ::System::Int32 LBKEGNAHOOA_2(::RPG::MVector3* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBHJEFENGMN_LBKEGNAHOOA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::MVector3*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBHJEFENGMN_LBKEGNAHOOA_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MLKPOHLOJKI = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MLKPOHLOJKI { static constexpr ::std::uintptr_t rva = 0x1FDBE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLKPOHLOJKI"; using Fn = Fn_MLKPOHLOJKI; };
    ::System::Single MLKPOHLOJKI(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBHJEFENGMN_MLKPOHLOJKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBHJEFENGMN_MLKPOHLOJKI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HCILLEICKGK = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HCILLEICKGK { static constexpr ::std::uintptr_t rva = 0x1FDBDCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCILLEICKGK"; using Fn = Fn_HCILLEICKGK; };
    ::System::Single HCILLEICKGK(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBHJEFENGMN_HCILLEICKGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBHJEFENGMN_HCILLEICKGK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_BNKIMIMMJPD = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BNKIMIMMJPD { static constexpr ::std::uintptr_t rva = 0x1FDBE440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNKIMIMMJPD"; using Fn = Fn_BNKIMIMMJPD; };
    ::System::Single BNKIMIMMJPD(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, ::System::Single a11, ::System::Single a12, ::System::Single a13, ::System::Single a14, ::System::Single a15, ::System::Single a16, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBHJEFENGMN_BNKIMIMMJPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBHJEFENGMN_BNKIMIMMJPD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBHJEFENGMN) == 0x18, "CBHJEFENGMN size mismatch");
static_assert(offsetof(CBHJEFENGMN, PFJAFOFKGKL) == 0x10, "CBHJEFENGMN.PFJAFOFKGKL offset mismatch");
UNITYSDK_DIAG_POP
