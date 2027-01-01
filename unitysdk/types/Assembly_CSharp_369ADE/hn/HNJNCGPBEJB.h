#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNJNCGPBEJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1787E530)
#define HNJNCGPBEJB_DKBNNGMAIFO_OFFSET UNITYSDK_OFFSET(0x1787E540)
#define HNJNCGPBEJB_FCCCGOGLHGC_OFFSET UNITYSDK_OFFSET(0x1787E5A0)
#define HNJNCGPBEJB_IPHIJHNKOEI_OFFSET UNITYSDK_OFFSET(0x1787E7F0)
#define HNJNCGPBEJB_GGKCEGIGFBE_OFFSET UNITYSDK_OFFSET(0x1787E8A0)
#define HNJNCGPBEJB_BGDBCECEGHC_OFFSET UNITYSDK_OFFSET(0x1787EFC0)
#define HNJNCGPBEJB_BFNNFLCBIPE_OFFSET UNITYSDK_OFFSET(0x1787F370)
#define HNJNCGPBEJB_EDNNCHFODLD_OFFSET UNITYSDK_OFFSET(0x1787F3C0)
#define HNJNCGPBEJB_BFHGDPKGLND_OFFSET UNITYSDK_OFFSET(0x1787F570)
#define HNJNCGPBEJB_LPIONLOMNNF_OFFSET UNITYSDK_OFFSET(0x1787F6A0)
#define HNJNCGPBEJB_DDIKDKMIFMA_OFFSET UNITYSDK_OFFSET(0x1787F7A0)
#define HNJNCGPBEJB_DCGIKEPOEMI_OFFSET UNITYSDK_OFFSET(0x1787F930)
#define HNJNCGPBEJB_COALOCGIGCH_OFFSET UNITYSDK_OFFSET(0x1787FA30)
#define HNJNCGPBEJB_DNIEIALFFJM_OFFSET UNITYSDK_OFFSET(0x1787FBC0)

namespace offsets {
struct HNJNCGPBEJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87634u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKDMHKMNLJN = 0x10u;
    static constexpr ::std::size_t kField_PIACKEOFAOG = 0x18u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x20u;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x28u;
    static constexpr ::std::size_t kField_JABNBHAMLMK = 0x30u;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x38u;
    static constexpr ::std::size_t kField_EEAFPBPOKAB = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1787E530u;
    static constexpr ::std::uintptr_t kRva_DKBNNGMAIFO = 0x1787E540u;
    static constexpr ::std::uintptr_t kRva_FCCCGOGLHGC = 0x1787E5A0u;
    static constexpr ::std::uintptr_t kRva_IPHIJHNKOEI = 0x1787E7F0u;
    static constexpr ::std::uintptr_t kRva_GGKCEGIGFBE = 0x1787E8A0u;
    static constexpr ::std::uintptr_t kRva_BGDBCECEGHC = 0x1787EFC0u;
    static constexpr ::std::uintptr_t kRva_BFNNFLCBIPE = 0x1787F370u;
    static constexpr ::std::uintptr_t kRva_EDNNCHFODLD = 0x1787F3C0u;
    static constexpr ::std::uintptr_t kRva_BFHGDPKGLND = 0x1787F570u;
    static constexpr ::std::uintptr_t kRva_LPIONLOMNNF = 0x1787F6A0u;
    static constexpr ::std::uintptr_t kRva_DDIKDKMIFMA = 0x1787F7A0u;
    static constexpr ::std::uintptr_t kRva_DCGIKEPOEMI = 0x1787F930u;
    static constexpr ::std::uintptr_t kRva_COALOCGIGCH = 0x1787FA30u;
    static constexpr ::std::uintptr_t kRva_DNIEIALFFJM = 0x1787FBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNJNCGPBEJB_TypeDefinitionIndex = 87634u;
#pragma pack(push, 1)
class HNJNCGPBEJB : public ::Il2CppObject {
public:
    ::CNLEKPEHMGG* MKDMHKMNLJN; // 0x10
    ::EBGGEOGBOGN* PIACKEOFAOG; // 0x18
    ::DFKLOFHDFDG* MJHHLOPFDNK; // 0x20
    ::OKIBHNGFOLI* JDGBDKHIEGG; // 0x28
    ::MNBCPGLOMIE* JABNBHAMLMK; // 0x30
    ::COPMGEHDGNP* LBNAGLIGKIO; // 0x38
    ::System::UInt32 EEAFPBPOKAB; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1787E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJNCGPBEJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJNCGPBEJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKBNNGMAIFO = ::System::Void (*)(void*, ::System::UInt32, ::MNBCPGLOMIE*, const ::MethodInfo*);
    struct Hook_DKBNNGMAIFO { static constexpr ::std::uintptr_t rva = 0x1787E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKBNNGMAIFO"; using Fn = Fn_DKBNNGMAIFO; };
    ::System::Void DKBNNGMAIFO(::System::UInt32 a1, ::MNBCPGLOMIE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJNCGPBEJB_DKBNNGMAIFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::MNBCPGLOMIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJNCGPBEJB_DKBNNGMAIFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FCCCGOGLHGC = ::System::Void (*)(void*, ::System::UInt32, ::MNBCPGLOMIE*, const ::MethodInfo*);
    struct Hook_FCCCGOGLHGC { static constexpr ::std::uintptr_t rva = 0x1787E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCCCGOGLHGC"; using Fn = Fn_FCCCGOGLHGC; };
    ::System::Void FCCCGOGLHGC(::System::UInt32 a1, ::MNBCPGLOMIE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJNCGPBEJB_FCCCGOGLHGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::MNBCPGLOMIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJNCGPBEJB_FCCCGOGLHGC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IPHIJHNKOEI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IPHIJHNKOEI { static constexpr ::std::uintptr_t rva = 0x1787E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPHIJHNKOEI"; using Fn = Fn_IPHIJHNKOEI; };
    ::System::Void IPHIJHNKOEI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJNCGPBEJB_IPHIJHNKOEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJNCGPBEJB_IPHIJHNKOEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGKCEGIGFBE = ::System::Void (*)(void*, ::System::UInt32, ::MNBCPGLOMIE*, const ::MethodInfo*);
    struct Hook_GGKCEGIGFBE { static constexpr ::std::uintptr_t rva = 0x1787E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGKCEGIGFBE"; using Fn = Fn_GGKCEGIGFBE; };
    ::System::Void GGKCEGIGFBE(::System::UInt32 a1, ::MNBCPGLOMIE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJNCGPBEJB_GGKCEGIGFBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::MNBCPGLOMIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJNCGPBEJB_GGKCEGIGFBE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BGDBCECEGHC = ::MNBCPGLOMIE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BGDBCECEGHC { static constexpr ::std::uintptr_t rva = 0x1787EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDBCECEGHC"; using Fn = Fn_BGDBCECEGHC; };
    ::MNBCPGLOMIE* BGDBCECEGHC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJNCGPBEJB_BGDBCECEGHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNBCPGLOMIE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJNCGPBEJB_BGDBCECEGHC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFNNFLCBIPE = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BFNNFLCBIPE { static constexpr ::std::uintptr_t rva = 0x1787F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFNNFLCBIPE"; using Fn = Fn_BFNNFLCBIPE; };
    ::RPG::AvatarSystem::IAvatar* BFNNFLCBIPE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJNCGPBEJB_BFNNFLCBIPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJNCGPBEJB_BFNNFLCBIPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDNNCHFODLD = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EDNNCHFODLD { static constexpr ::std::uintptr_t rva = 0x1787F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDNNCHFODLD"; using Fn = Fn_EDNNCHFODLD; };
    ::System::Boolean EDNNCHFODLD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJNCGPBEJB_EDNNCHFODLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJNCGPBEJB_EDNNCHFODLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFHGDPKGLND = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BFHGDPKGLND { static constexpr ::std::uintptr_t rva = 0x1787F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFHGDPKGLND"; using Fn = Fn_BFHGDPKGLND; };
    ::System::Boolean BFHGDPKGLND(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJNCGPBEJB_BFHGDPKGLND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJNCGPBEJB_BFHGDPKGLND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPIONLOMNNF = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LPIONLOMNNF { static constexpr ::std::uintptr_t rva = 0x1787F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPIONLOMNNF"; using Fn = Fn_LPIONLOMNNF; };
    ::System::Boolean LPIONLOMNNF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJNCGPBEJB_LPIONLOMNNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJNCGPBEJB_LPIONLOMNNF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDIKDKMIFMA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DDIKDKMIFMA { static constexpr ::std::uintptr_t rva = 0x1787F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDIKDKMIFMA"; using Fn = Fn_DDIKDKMIFMA; };
    ::System::Void DDIKDKMIFMA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJNCGPBEJB_DDIKDKMIFMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJNCGPBEJB_DDIKDKMIFMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCGIKEPOEMI = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DCGIKEPOEMI { static constexpr ::std::uintptr_t rva = 0x1787F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCGIKEPOEMI"; using Fn = Fn_DCGIKEPOEMI; };
    ::System::Boolean DCGIKEPOEMI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJNCGPBEJB_DCGIKEPOEMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJNCGPBEJB_DCGIKEPOEMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COALOCGIGCH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_COALOCGIGCH { static constexpr ::std::uintptr_t rva = 0x1787FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COALOCGIGCH"; using Fn = Fn_COALOCGIGCH; };
    ::System::Void COALOCGIGCH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJNCGPBEJB_COALOCGIGCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJNCGPBEJB_COALOCGIGCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNIEIALFFJM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DNIEIALFFJM { static constexpr ::std::uintptr_t rva = 0x1787FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNIEIALFFJM"; using Fn = Fn_DNIEIALFFJM; };
    ::System::Boolean DNIEIALFFJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNJNCGPBEJB_DNIEIALFFJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNJNCGPBEJB_DNIEIALFFJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNJNCGPBEJB) == 0x48, "HNJNCGPBEJB size mismatch");
static_assert(offsetof(HNJNCGPBEJB, MKDMHKMNLJN) == 0x10, "HNJNCGPBEJB.MKDMHKMNLJN offset mismatch");
static_assert(offsetof(HNJNCGPBEJB, PIACKEOFAOG) == 0x18, "HNJNCGPBEJB.PIACKEOFAOG offset mismatch");
static_assert(offsetof(HNJNCGPBEJB, MJHHLOPFDNK) == 0x20, "HNJNCGPBEJB.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(HNJNCGPBEJB, JDGBDKHIEGG) == 0x28, "HNJNCGPBEJB.JDGBDKHIEGG offset mismatch");
static_assert(offsetof(HNJNCGPBEJB, JABNBHAMLMK) == 0x30, "HNJNCGPBEJB.JABNBHAMLMK offset mismatch");
static_assert(offsetof(HNJNCGPBEJB, LBNAGLIGKIO) == 0x38, "HNJNCGPBEJB.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(HNJNCGPBEJB, EEAFPBPOKAB) == 0x40, "HNJNCGPBEJB.EEAFPBPOKAB offset mismatch");
UNITYSDK_DIAG_POP
