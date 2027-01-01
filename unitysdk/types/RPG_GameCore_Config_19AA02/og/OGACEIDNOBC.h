#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/jj/JJAABNBJMEH.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OGACEIDNOBC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F309010)
#define OGACEIDNOBC_HPDMJMOOKBH_OFFSET UNITYSDK_OFFSET(0x1F309070)
#define OGACEIDNOBC_LFEEAICADIO_OFFSET UNITYSDK_OFFSET(0x1F3091D0)
#define OGACEIDNOBC_LCAMBEGICCM_OFFSET UNITYSDK_OFFSET(0x1F30A660)
#define OGACEIDNOBC_IKOAABCBIDC_OFFSET UNITYSDK_OFFSET(0x1F30A6B0)
#define OGACEIDNOBC_APDEIKMMPIN_OFFSET UNITYSDK_OFFSET(0x1F30A7D0)
#define OGACEIDNOBC_CJPIHGAOFGI_OFFSET UNITYSDK_OFFSET(0x1F30A740)
#define OGACEIDNOBC_GGGHCPBHPAI_OFFSET UNITYSDK_OFFSET(0x1F30A8E0)
#define OGACEIDNOBC_MOBDJPFFFID_OFFSET UNITYSDK_OFFSET(0x1F30A900)
#define OGACEIDNOBC_HKCBKOMKBKC_OFFSET UNITYSDK_OFFSET(0x1F30A910)
#define OGACEIDNOBC_FJJEHBMMNCP_OFFSET UNITYSDK_OFFSET(0x1F30A860)
#define OGACEIDNOBC_GGMANBOOCHO_OFFSET UNITYSDK_OFFSET(0x1F30AAD0)
#define OGACEIDNOBC_NMDDMMILMJL_OFFSET UNITYSDK_OFFSET(0x1F30A640)

namespace offsets {
struct OGACEIDNOBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10676u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHMHLCDNGPA = 0x10u;
    static constexpr ::std::size_t kField_BANEIMEKJLM = 0x18u;
    static constexpr ::std::size_t kField_PPIDAHOEFKN = 0x20u;
    static constexpr ::std::size_t kField_GKGBMIOAGNN = 0x28u;
    static constexpr ::std::size_t kField_KOLDAFOGHKH = 0x2Cu;
    static constexpr ::std::size_t kField_NDEGMLLNAMH = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F309010u;
    static constexpr ::std::uintptr_t kRva_HPDMJMOOKBH = 0x1F309070u;
    static constexpr ::std::uintptr_t kRva_LFEEAICADIO = 0x1F3091D0u;
    static constexpr ::std::uintptr_t kRva_LCAMBEGICCM = 0x1F30A660u;
    static constexpr ::std::uintptr_t kRva_IKOAABCBIDC = 0x1F30A6B0u;
    static constexpr ::std::uintptr_t kRva_APDEIKMMPIN = 0x1F30A7D0u;
    static constexpr ::std::uintptr_t kRva_CJPIHGAOFGI = 0x1F30A740u;
    static constexpr ::std::uintptr_t kRva_GGGHCPBHPAI = 0x1F30A8E0u;
    static constexpr ::std::uintptr_t kRva_MOBDJPFFFID = 0x1F30A900u;
    static constexpr ::std::uintptr_t kRva_HKCBKOMKBKC = 0x1F30A910u;
    static constexpr ::std::uintptr_t kRva_FJJEHBMMNCP = 0x1F30A860u;
    static constexpr ::std::uintptr_t kRva_GGMANBOOCHO = 0x1F30AAD0u;
    static constexpr ::std::uintptr_t kRva_NMDDMMILMJL = 0x1F30A640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGACEIDNOBC_TypeDefinitionIndex = 10676u;
#pragma pack(push, 1)
class OGACEIDNOBC : public ::Il2CppObject {
public:
    ::PFMDDEGLECM* JHMHLCDNGPA; // 0x10
    ::Il2CppObject* BANEIMEKJLM; // 0x18
    ::Il2CppList<::EJAPAAMOOCH*>* PPIDAHOEFKN; // 0x20
    ::System::Boolean GKGBMIOAGNN; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 KOLDAFOGHKH; // 0x2C
    ::std::uint8_t NDEGMLLNAMH[0x18]; // 0x30 (opaque: JJAABNBJMEH)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F309010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGACEIDNOBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGACEIDNOBC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPDMJMOOKBH = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HPDMJMOOKBH { static constexpr ::std::uintptr_t rva = 0x1F309070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDMJMOOKBH"; using Fn = Fn_HPDMJMOOKBH; };
    ::System::Void HPDMJMOOKBH(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGACEIDNOBC_HPDMJMOOKBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGACEIDNOBC_HPDMJMOOKBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LFEEAICADIO = ::RPG::GameCore::FixPoint (*)(void*, ::JJAABNBJMEH, ::PFMDDEGLECM*, const ::MethodInfo*);
    struct Hook_LFEEAICADIO { static constexpr ::std::uintptr_t rva = 0x1F3091D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFEEAICADIO"; using Fn = Fn_LFEEAICADIO; };
    ::RPG::GameCore::FixPoint LFEEAICADIO(::JJAABNBJMEH a1, ::PFMDDEGLECM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGACEIDNOBC_LFEEAICADIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::JJAABNBJMEH, ::PFMDDEGLECM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGACEIDNOBC_LFEEAICADIO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCAMBEGICCM = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_LCAMBEGICCM { static constexpr ::std::uintptr_t rva = 0x1F30A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCAMBEGICCM"; using Fn = Fn_LCAMBEGICCM; };
    ::System::Byte LCAMBEGICCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGACEIDNOBC_LCAMBEGICCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGACEIDNOBC_LCAMBEGICCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKOAABCBIDC = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_IKOAABCBIDC { static constexpr ::std::uintptr_t rva = 0x1F30A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOAABCBIDC"; using Fn = Fn_IKOAABCBIDC; };
    ::RPG::GameCore::FixPoint IKOAABCBIDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGACEIDNOBC_IKOAABCBIDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGACEIDNOBC_IKOAABCBIDC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APDEIKMMPIN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_APDEIKMMPIN { static constexpr ::std::uintptr_t rva = 0x1F30A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APDEIKMMPIN"; using Fn = Fn_APDEIKMMPIN; };
    ::System::Int32 APDEIKMMPIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGACEIDNOBC_APDEIKMMPIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGACEIDNOBC_APDEIKMMPIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJPIHGAOFGI = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CJPIHGAOFGI { static constexpr ::std::uintptr_t rva = 0x1F30A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJPIHGAOFGI"; using Fn = Fn_CJPIHGAOFGI; };
    ::System::Void CJPIHGAOFGI(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGACEIDNOBC_CJPIHGAOFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGACEIDNOBC_CJPIHGAOFGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGGHCPBHPAI = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_GGGHCPBHPAI { static constexpr ::std::uintptr_t rva = 0x1F30A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGGHCPBHPAI"; using Fn = Fn_GGGHCPBHPAI; };
    ::RPG::GameCore::FixPoint GGGHCPBHPAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGACEIDNOBC_GGGHCPBHPAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGACEIDNOBC_GGGHCPBHPAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOBDJPFFFID = ::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MOBDJPFFFID { static constexpr ::std::uintptr_t rva = 0x1F30A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOBDJPFFFID"; using Fn = Fn_MOBDJPFFFID; };
    ::RPG::GameCore::FixPoint MOBDJPFFFID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGACEIDNOBC_MOBDJPFFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGACEIDNOBC_MOBDJPFFFID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKCBKOMKBKC = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*);
    struct Hook_HKCBKOMKBKC { static constexpr ::std::uintptr_t rva = 0x1F30A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKCBKOMKBKC"; using Fn = Fn_HKCBKOMKBKC; };
    ::System::Void HKCBKOMKBKC(::RPG::GameCore::FixPoint a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGACEIDNOBC_HKCBKOMKBKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGACEIDNOBC_HKCBKOMKBKC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FJJEHBMMNCP = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FJJEHBMMNCP { static constexpr ::std::uintptr_t rva = 0x1F30A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJJEHBMMNCP"; using Fn = Fn_FJJEHBMMNCP; };
    ::System::Int32 FJJEHBMMNCP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGACEIDNOBC_FJJEHBMMNCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGACEIDNOBC_FJJEHBMMNCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGMANBOOCHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGMANBOOCHO { static constexpr ::std::uintptr_t rva = 0x1F30AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGMANBOOCHO"; using Fn = Fn_GGMANBOOCHO; };
    ::System::Void GGMANBOOCHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGACEIDNOBC_GGMANBOOCHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGACEIDNOBC_GGMANBOOCHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMDDMMILMJL = ::System::Void (*)(void*, ::JJAABNBJMEH, ::PFMDDEGLECM*, const ::MethodInfo*);
    struct Hook_NMDDMMILMJL { static constexpr ::std::uintptr_t rva = 0x1F30A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMDDMMILMJL"; using Fn = Fn_NMDDMMILMJL; };
    ::System::Void NMDDMMILMJL(::JJAABNBJMEH a1, ::PFMDDEGLECM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGACEIDNOBC_NMDDMMILMJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJAABNBJMEH, ::PFMDDEGLECM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGACEIDNOBC_NMDDMMILMJL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGACEIDNOBC) == 0x48, "OGACEIDNOBC size mismatch");
static_assert(offsetof(OGACEIDNOBC, JHMHLCDNGPA) == 0x10, "OGACEIDNOBC.JHMHLCDNGPA offset mismatch");
static_assert(offsetof(OGACEIDNOBC, BANEIMEKJLM) == 0x18, "OGACEIDNOBC.BANEIMEKJLM offset mismatch");
static_assert(offsetof(OGACEIDNOBC, PPIDAHOEFKN) == 0x20, "OGACEIDNOBC.PPIDAHOEFKN offset mismatch");
static_assert(offsetof(OGACEIDNOBC, GKGBMIOAGNN) == 0x28, "OGACEIDNOBC.GKGBMIOAGNN offset mismatch");
static_assert(offsetof(OGACEIDNOBC, KOLDAFOGHKH) == 0x2C, "OGACEIDNOBC.KOLDAFOGHKH offset mismatch");
static_assert(offsetof(OGACEIDNOBC, NDEGMLLNAMH) == 0x30, "OGACEIDNOBC.NDEGMLLNAMH offset mismatch");
UNITYSDK_DIAG_POP
