#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define BGOBCKLPEMK_NDHNCDMANLF_CTOR_OFFSET UNITYSDK_OFFSET(0xC2350E0)
#define BGOBCKLPEMK_NDHNCDMANLF_LKHEJLJAHBI_OFFSET UNITYSDK_OFFSET(0xC234F30)
#define BGOBCKLPEMK_NDHNCDMANLF_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0xC234920)
#define BGOBCKLPEMK_NDHNCDMANLF_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xC234620)
#define BGOBCKLPEMK_NDHNCDMANLF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC234990)

namespace offsets {
struct BGOBCKLPEMK__NDHNCDMANLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59316u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMHCCNBFNCD = 0x10u;
    static constexpr ::std::size_t kField_ECILNMHCMMM = 0x18u;
    static constexpr ::std::size_t kField_IOFDOOCFJBE = 0x20u;
    static constexpr ::std::size_t kField_OOMAMFDJJPM = 0x24u;
    static constexpr ::std::size_t kField_IAPGKPKKOOA = 0x28u;
    static constexpr ::std::size_t kField_PAINPEOBBHE = 0x34u;
    static constexpr ::std::size_t kField_LFAJGAMKMNN = 0x40u;
    static constexpr ::std::size_t kField_PIOKEAJGMPB = 0x44u;
    static constexpr ::std::size_t kField_LJPDKMHJFMM = 0x50u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x54u;
    static constexpr ::std::size_t kField_JHNOOAKMEOI = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2350E0u;
    static constexpr ::std::uintptr_t kRva_LKHEJLJAHBI = 0xC234F30u;
    static constexpr ::std::uintptr_t kRva_LDKMIKEMHFO = 0xC234920u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0xC234620u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC234990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGOBCKLPEMK__NDHNCDMANLF_TypeDefinitionIndex = 59316u;
#pragma pack(push, 1)
class BGOBCKLPEMK__NDHNCDMANLF : public ::Il2CppObject {
public:
    ::RPG::GameCore::FloatCurve* LMHCCNBFNCD; // 0x10
    ::RPG::GameCore::FloatCurve* ECILNMHCMMM; // 0x18
    ::System::Single IOFDOOCFJBE; // 0x20
    ::System::Boolean OOMAMFDJJPM; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::MVector3 IAPGKPKKOOA; // 0x28
    ::RPG::MVector3 PAINPEOBBHE; // 0x34
    ::System::Single LFAJGAMKMNN; // 0x40
    ::RPG::MVector3 PIOKEAJGMPB; // 0x44
    ::System::Single LJPDKMHJFMM; // 0x50
    ::System::Single IEHPFADHJFD; // 0x54
    ::RPG::MVector3 JHNOOAKMEOI; // 0x58
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2350E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOBCKLPEMK_NDHNCDMANLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOBCKLPEMK_NDHNCDMANLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKHEJLJAHBI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LKHEJLJAHBI { static constexpr ::std::uintptr_t rva = 0xC234F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKHEJLJAHBI"; using Fn = Fn_LKHEJLJAHBI; };
    ::System::Single LKHEJLJAHBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOBCKLPEMK_NDHNCDMANLF_LKHEJLJAHBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOBCKLPEMK_NDHNCDMANLF_LKHEJLJAHBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDKMIKEMHFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDKMIKEMHFO { static constexpr ::std::uintptr_t rva = 0xC234920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKMIKEMHFO"; using Fn = Fn_LDKMIKEMHFO; };
    ::System::Boolean LDKMIKEMHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOBCKLPEMK_NDHNCDMANLF_LDKMIKEMHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOBCKLPEMK_NDHNCDMANLF_LDKMIKEMHFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0xC234620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::RPG::GameCore::TransformComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOBCKLPEMK_NDHNCDMANLF_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOBCKLPEMK_NDHNCDMANLF_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC234990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGOBCKLPEMK_NDHNCDMANLF_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGOBCKLPEMK_NDHNCDMANLF_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGOBCKLPEMK__NDHNCDMANLF) == 0x68, "BGOBCKLPEMK__NDHNCDMANLF size mismatch");
static_assert(offsetof(BGOBCKLPEMK__NDHNCDMANLF, LMHCCNBFNCD) == 0x10, "BGOBCKLPEMK__NDHNCDMANLF.LMHCCNBFNCD offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__NDHNCDMANLF, ECILNMHCMMM) == 0x18, "BGOBCKLPEMK__NDHNCDMANLF.ECILNMHCMMM offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__NDHNCDMANLF, IOFDOOCFJBE) == 0x20, "BGOBCKLPEMK__NDHNCDMANLF.IOFDOOCFJBE offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__NDHNCDMANLF, OOMAMFDJJPM) == 0x24, "BGOBCKLPEMK__NDHNCDMANLF.OOMAMFDJJPM offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__NDHNCDMANLF, IAPGKPKKOOA) == 0x28, "BGOBCKLPEMK__NDHNCDMANLF.IAPGKPKKOOA offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__NDHNCDMANLF, PAINPEOBBHE) == 0x34, "BGOBCKLPEMK__NDHNCDMANLF.PAINPEOBBHE offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__NDHNCDMANLF, LFAJGAMKMNN) == 0x40, "BGOBCKLPEMK__NDHNCDMANLF.LFAJGAMKMNN offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__NDHNCDMANLF, PIOKEAJGMPB) == 0x44, "BGOBCKLPEMK__NDHNCDMANLF.PIOKEAJGMPB offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__NDHNCDMANLF, LJPDKMHJFMM) == 0x50, "BGOBCKLPEMK__NDHNCDMANLF.LJPDKMHJFMM offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__NDHNCDMANLF, IEHPFADHJFD) == 0x54, "BGOBCKLPEMK__NDHNCDMANLF.IEHPFADHJFD offset mismatch");
static_assert(offsetof(BGOBCKLPEMK__NDHNCDMANLF, JHNOOAKMEOI) == 0x58, "BGOBCKLPEMK__NDHNCDMANLF.JHNOOAKMEOI offset mismatch");
UNITYSDK_DIAG_POP
