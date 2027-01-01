#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMMDOPEDNJF_FFPCMMBAJPI_CTOR_OFFSET UNITYSDK_OFFSET(0x170A12A0)
#define AMMDOPEDNJF_FFPCMMBAJPI_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x170A1A50)
#define AMMDOPEDNJF_FFPCMMBAJPI_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x170A1230)
#define AMMDOPEDNJF_FFPCMMBAJPI_PJPOGAMMHIJ_OFFSET UNITYSDK_OFFSET(0x170A1350)
#define AMMDOPEDNJF_FFPCMMBAJPI_DNHCAAPBIPL_OFFSET UNITYSDK_OFFSET(0x170A13E0)
#define AMMDOPEDNJF_FFPCMMBAJPI_CLEIJMKGLCC_OFFSET UNITYSDK_OFFSET(0x170A1AC0)
#define AMMDOPEDNJF_FFPCMMBAJPI_LFGHNCEKCFO_OFFSET UNITYSDK_OFFSET(0x170A1B10)
#define AMMDOPEDNJF_FFPCMMBAJPI_KPAAIDJBOIO_OFFSET UNITYSDK_OFFSET(0x170A1910)
#define AMMDOPEDNJF_FFPCMMBAJPI_OOFHHGCGBHP_OFFSET UNITYSDK_OFFSET(0x170A15E0)

namespace offsets {
struct AMMDOPEDNJF__FFPCMMBAJPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71233u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIJHCMPANKA = 0x10u;
    static constexpr ::std::size_t kField_BACOHJBMACN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170A12A0u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0x170A1A50u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x170A1230u;
    static constexpr ::std::uintptr_t kRva_PJPOGAMMHIJ = 0x170A1350u;
    static constexpr ::std::uintptr_t kRva_DNHCAAPBIPL = 0x170A13E0u;
    static constexpr ::std::uintptr_t kRva_CLEIJMKGLCC = 0x170A1AC0u;
    static constexpr ::std::uintptr_t kRva_LFGHNCEKCFO = 0x170A1B10u;
    static constexpr ::std::uintptr_t kRva_KPAAIDJBOIO = 0x170A1910u;
    static constexpr ::std::uintptr_t kRva_OOFHHGCGBHP = 0x170A15E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMMDOPEDNJF__FFPCMMBAJPI_TypeDefinitionIndex = 71233u;
#pragma pack(push, 1)
class AMMDOPEDNJF__FFPCMMBAJPI : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* JIJHCMPANKA; // 0x10
    ::Il2CppList<::System::UInt32>* BACOHJBMACN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170A12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_FFPCMMBAJPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_FFPCMMBAJPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0x170A1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_FFPCMMBAJPI_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_FFPCMMBAJPI_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x170A1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_FFPCMMBAJPI_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_FFPCMMBAJPI_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPOGAMMHIJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PJPOGAMMHIJ { static constexpr ::std::uintptr_t rva = 0x170A1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPOGAMMHIJ"; using Fn = Fn_PJPOGAMMHIJ; };
    ::System::Void PJPOGAMMHIJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_FFPCMMBAJPI_PJPOGAMMHIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_FFPCMMBAJPI_PJPOGAMMHIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNHCAAPBIPL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DNHCAAPBIPL { static constexpr ::std::uintptr_t rva = 0x170A13E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNHCAAPBIPL"; using Fn = Fn_DNHCAAPBIPL; };
    ::System::Void DNHCAAPBIPL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_FFPCMMBAJPI_DNHCAAPBIPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_FFPCMMBAJPI_DNHCAAPBIPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLEIJMKGLCC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CLEIJMKGLCC { static constexpr ::std::uintptr_t rva = 0x170A1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEIJMKGLCC"; using Fn = Fn_CLEIJMKGLCC; };
    ::System::Int32 CLEIJMKGLCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_FFPCMMBAJPI_CLEIJMKGLCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_FFPCMMBAJPI_CLEIJMKGLCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFGHNCEKCFO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LFGHNCEKCFO { static constexpr ::std::uintptr_t rva = 0x170A1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGHNCEKCFO"; using Fn = Fn_LFGHNCEKCFO; };
    ::System::Int32 LFGHNCEKCFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_FFPCMMBAJPI_LFGHNCEKCFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_FFPCMMBAJPI_LFGHNCEKCFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPAAIDJBOIO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KPAAIDJBOIO { static constexpr ::std::uintptr_t rva = 0x170A1910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPAAIDJBOIO"; using Fn = Fn_KPAAIDJBOIO; };
    ::System::UInt32 KPAAIDJBOIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_FFPCMMBAJPI_KPAAIDJBOIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_FFPCMMBAJPI_KPAAIDJBOIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOFHHGCGBHP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OOFHHGCGBHP { static constexpr ::std::uintptr_t rva = 0x170A15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFHHGCGBHP"; using Fn = Fn_OOFHHGCGBHP; };
    ::System::Void OOFHHGCGBHP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMMDOPEDNJF_FFPCMMBAJPI_OOFHHGCGBHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMMDOPEDNJF_FFPCMMBAJPI_OOFHHGCGBHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMMDOPEDNJF__FFPCMMBAJPI) == 0x20, "AMMDOPEDNJF__FFPCMMBAJPI size mismatch");
static_assert(offsetof(AMMDOPEDNJF__FFPCMMBAJPI, JIJHCMPANKA) == 0x10, "AMMDOPEDNJF__FFPCMMBAJPI.JIJHCMPANKA offset mismatch");
static_assert(offsetof(AMMDOPEDNJF__FFPCMMBAJPI, BACOHJBMACN) == 0x18, "AMMDOPEDNJF__FFPCMMBAJPI.BACOHJBMACN offset mismatch");
UNITYSDK_DIAG_POP
