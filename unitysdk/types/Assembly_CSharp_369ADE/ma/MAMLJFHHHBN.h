#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MAMLJFHHHBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC86FE10)
#define MAMLJFHHHBN_KMKNOGKBENJ_OFFSET UNITYSDK_OFFSET(0xC86FEC0)
#define MAMLJFHHHBN_HFFKKFLFLKN_OFFSET UNITYSDK_OFFSET(0xC870490)
#define MAMLJFHHHBN_NCDKIPILDPD_OFFSET UNITYSDK_OFFSET(0xC870C40)
#define MAMLJFHHHBN_FEPMLFPHLGI_OFFSET UNITYSDK_OFFSET(0xC870CA0)
#define MAMLJFHHHBN_KCNMJFALNDA_OFFSET UNITYSDK_OFFSET(0xC8704F0)
#define MAMLJFHHHBN_DKBNNGMAIFO_OFFSET UNITYSDK_OFFSET(0xC870D00)
#define MAMLJFHHHBN_IPHIJHNKOEI_OFFSET UNITYSDK_OFFSET(0xC871000)
#define MAMLJFHHHBN_IALMFNCGPBP_OFFSET UNITYSDK_OFFSET(0xC871190)
#define MAMLJFHHHBN_NNHIIOLNCDO_OFFSET UNITYSDK_OFFSET(0xC870EF0)
#define MAMLJFHHHBN_KFKNJFJIFBB_OFFSET UNITYSDK_OFFSET(0xC871320)
#define MAMLJFHHHBN_DHGOBKEOCNC_OFFSET UNITYSDK_OFFSET(0xC8713F0)

namespace offsets {
struct MAMLJFHHHBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85469u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x10u;
    static constexpr ::std::size_t kField_EIKEHJPPKFK = 0x18u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC86FE10u;
    static constexpr ::std::uintptr_t kRva_KMKNOGKBENJ = 0xC86FEC0u;
    static constexpr ::std::uintptr_t kRva_HFFKKFLFLKN = 0xC870490u;
    static constexpr ::std::uintptr_t kRva_NCDKIPILDPD = 0xC870C40u;
    static constexpr ::std::uintptr_t kRva_FEPMLFPHLGI = 0xC870CA0u;
    static constexpr ::std::uintptr_t kRva_KCNMJFALNDA = 0xC8704F0u;
    static constexpr ::std::uintptr_t kRva_DKBNNGMAIFO = 0xC870D00u;
    static constexpr ::std::uintptr_t kRva_IPHIJHNKOEI = 0xC871000u;
    static constexpr ::std::uintptr_t kRva_IALMFNCGPBP = 0xC871190u;
    static constexpr ::std::uintptr_t kRva_NNHIIOLNCDO = 0xC870EF0u;
    static constexpr ::std::uintptr_t kRva_KFKNJFJIFBB = 0xC871320u;
    static constexpr ::std::uintptr_t kRva_DHGOBKEOCNC = 0xC8713F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAMLJFHHHBN_TypeDefinitionIndex = 85469u;
#pragma pack(push, 1)
class MAMLJFHHHBN : public ::Il2CppObject {
public:
    ::FJCPGIHOMCN* LBNAGLIGKIO; // 0x10
    ::FNMDEKMKEKH* EIKEHJPPKFK; // 0x18
    ::GNDPHNBIDJJ* MJHHLOPFDNK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FJCPGIHOMCN*, ::FNMDEKMKEKH*, ::GNDPHNBIDJJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC86FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FJCPGIHOMCN* a1, ::FNMDEKMKEKH* a2, ::GNDPHNBIDJJ* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAMLJFHHHBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJCPGIHOMCN*, ::FNMDEKMKEKH*, ::GNDPHNBIDJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAMLJFHHHBN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KMKNOGKBENJ = ::CIPCDNCKCGE* (*)(void*, const ::MethodInfo*);
    struct Hook_KMKNOGKBENJ { static constexpr ::std::uintptr_t rva = 0xC86FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMKNOGKBENJ"; using Fn = Fn_KMKNOGKBENJ; };
    ::CIPCDNCKCGE* KMKNOGKBENJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAMLJFHHHBN_KMKNOGKBENJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIPCDNCKCGE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAMLJFHHHBN_KMKNOGKBENJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFFKKFLFLKN = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HFFKKFLFLKN { static constexpr ::std::uintptr_t rva = 0xC870490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFFKKFLFLKN"; using Fn = Fn_HFFKKFLFLKN; };
    ::System::Boolean HFFKKFLFLKN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAMLJFHHHBN_HFFKKFLFLKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAMLJFHHHBN_HFFKKFLFLKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCDKIPILDPD = ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NCDKIPILDPD { static constexpr ::std::uintptr_t rva = 0xC870C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCDKIPILDPD"; using Fn = Fn_NCDKIPILDPD; };
    ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* NCDKIPILDPD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAMLJFHHHBN_NCDKIPILDPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAMLJFHHHBN_NCDKIPILDPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEPMLFPHLGI = ::Il2CppList<::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FEPMLFPHLGI { static constexpr ::std::uintptr_t rva = 0xC870CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEPMLFPHLGI"; using Fn = Fn_FEPMLFPHLGI; };
    ::Il2CppList<::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*>* FEPMLFPHLGI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAMLJFHHHBN_FEPMLFPHLGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAMLJFHHHBN_FEPMLFPHLGI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCNMJFALNDA = ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KCNMJFALNDA { static constexpr ::std::uintptr_t rva = 0xC8704F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCNMJFALNDA"; using Fn = Fn_KCNMJFALNDA; };
    ::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* KCNMJFALNDA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAMLJFHHHBN_KCNMJFALNDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::HouguMap::FateRinHouguMapFight* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAMLJFHHHBN_KCNMJFALNDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKBNNGMAIFO = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DKBNNGMAIFO { static constexpr ::std::uintptr_t rva = 0xC870D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKBNNGMAIFO"; using Fn = Fn_DKBNNGMAIFO; };
    ::System::Void DKBNNGMAIFO(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAMLJFHHHBN_DKBNNGMAIFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAMLJFHHHBN_DKBNNGMAIFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPHIJHNKOEI = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IPHIJHNKOEI { static constexpr ::std::uintptr_t rva = 0xC871000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPHIJHNKOEI"; using Fn = Fn_IPHIJHNKOEI; };
    ::System::Void IPHIJHNKOEI(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAMLJFHHHBN_IPHIJHNKOEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAMLJFHHHBN_IPHIJHNKOEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IALMFNCGPBP = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IALMFNCGPBP { static constexpr ::std::uintptr_t rva = 0xC871190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IALMFNCGPBP"; using Fn = Fn_IALMFNCGPBP; };
    ::System::Boolean IALMFNCGPBP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAMLJFHHHBN_IALMFNCGPBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAMLJFHHHBN_IALMFNCGPBP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNHIIOLNCDO = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NNHIIOLNCDO { static constexpr ::std::uintptr_t rva = 0xC870EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNHIIOLNCDO"; using Fn = Fn_NNHIIOLNCDO; };
    ::System::UInt32 NNHIIOLNCDO(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAMLJFHHHBN_NNHIIOLNCDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAMLJFHHHBN_NNHIIOLNCDO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFKNJFJIFBB = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KFKNJFJIFBB { static constexpr ::std::uintptr_t rva = 0xC871320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFKNJFJIFBB"; using Fn = Fn_KFKNJFJIFBB; };
    ::System::Boolean KFKNJFJIFBB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAMLJFHHHBN_KFKNJFJIFBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAMLJFHHHBN_KFKNJFJIFBB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHGOBKEOCNC = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_DHGOBKEOCNC { static constexpr ::std::uintptr_t rva = 0xC8713F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHGOBKEOCNC"; using Fn = Fn_DHGOBKEOCNC; };
    ::System::Void DHGOBKEOCNC(::System::UInt32 a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAMLJFHHHBN_DHGOBKEOCNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAMLJFHHHBN_DHGOBKEOCNC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAMLJFHHHBN) == 0x28, "MAMLJFHHHBN size mismatch");
static_assert(offsetof(MAMLJFHHHBN, LBNAGLIGKIO) == 0x10, "MAMLJFHHHBN.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(MAMLJFHHHBN, EIKEHJPPKFK) == 0x18, "MAMLJFHHHBN.EIKEHJPPKFK offset mismatch");
static_assert(offsetof(MAMLJFHHHBN, MJHHLOPFDNK) == 0x20, "MAMLJFHHHBN.MJHHLOPFDNK offset mismatch");
UNITYSDK_DIAG_POP
