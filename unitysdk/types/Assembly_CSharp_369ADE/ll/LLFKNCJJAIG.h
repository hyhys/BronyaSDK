#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vf/VFXOverlayCharacterBackgroundPositionInfo.h"

#define LLFKNCJJAIG_CTOR_OFFSET UNITYSDK_OFFSET(0xC772800)
#define LLFKNCJJAIG_NKEFHMBAHNL_OFFSET UNITYSDK_OFFSET(0xC771F80)
#define LLFKNCJJAIG_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xC771F90)
#define LLFKNCJJAIG_HMBNEEKJGCE_OFFSET UNITYSDK_OFFSET(0xC771FA0)
#define LLFKNCJJAIG_ALJGGAALBBL_OFFSET UNITYSDK_OFFSET(0xC7722A0)
#define LLFKNCJJAIG_PBLJHCFPEGL_OFFSET UNITYSDK_OFFSET(0xC772070)
#define LLFKNCJJAIG_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xC772450)
#define LLFKNCJJAIG_LGIEBLDJPOB_OFFSET UNITYSDK_OFFSET(0xC7724C0)
#define LLFKNCJJAIG_EAAKGHCMJGA_OFFSET UNITYSDK_OFFSET(0xC7725D0)
#define LLFKNCJJAIG_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC7727B0)

namespace offsets {
struct LLFKNCJJAIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50574u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAGHPLMLFPB = 0x10u;
    static constexpr ::std::size_t kField_DBCCOEFFKCM = 0x18u;
    static constexpr ::std::size_t kField_JAMDAALMOAL = 0x20u;
    static constexpr ::std::size_t kField_KNGOOHANMPG = 0x28u;
    static constexpr ::std::size_t kField_DIMECBLLOGB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC772800u;
    static constexpr ::std::uintptr_t kRva_NKEFHMBAHNL = 0xC771F80u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xC771F90u;
    static constexpr ::std::uintptr_t kRva_HMBNEEKJGCE = 0xC771FA0u;
    static constexpr ::std::uintptr_t kRva_ALJGGAALBBL = 0xC7722A0u;
    static constexpr ::std::uintptr_t kRva_PBLJHCFPEGL = 0xC772070u;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0xC772450u;
    static constexpr ::std::uintptr_t kRva_LGIEBLDJPOB = 0xC7724C0u;
    static constexpr ::std::uintptr_t kRva_EAAKGHCMJGA = 0xC7725D0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC7727B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLFKNCJJAIG_TypeDefinitionIndex = 50574u;
#pragma pack(push, 1)
class LLFKNCJJAIG : public ::Il2CppObject {
public:
    ::UnityEngine::Texture2D* AAGHPLMLFPB; // 0x10
    ::DEBEAKKOHLN* DBCCOEFFKCM; // 0x18
    ::UnityEngine::Renderer* JAMDAALMOAL; // 0x20
    ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundPositionInfo KNGOOHANMPG; // 0x28
    ::System::Boolean DIMECBLLOGB; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC772800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFKNCJJAIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFKNCJJAIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKEFHMBAHNL = ::DEBEAKKOHLN* (*)(void*, const ::MethodInfo*);
    struct Hook_NKEFHMBAHNL { static constexpr ::std::uintptr_t rva = 0xC771F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKEFHMBAHNL"; using Fn = Fn_NKEFHMBAHNL; };
    ::DEBEAKKOHLN* NKEFHMBAHNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFKNCJJAIG_NKEFHMBAHNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEBEAKKOHLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFKNCJJAIG_NKEFHMBAHNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xC771F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFKNCJJAIG_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFKNCJJAIG_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMBNEEKJGCE = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HMBNEEKJGCE { static constexpr ::std::uintptr_t rva = 0xC771FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMBNEEKJGCE"; using Fn = Fn_HMBNEEKJGCE; };
    ::System::Void HMBNEEKJGCE(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFKNCJJAIG_HMBNEEKJGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFKNCJJAIG_HMBNEEKJGCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALJGGAALBBL = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ALJGGAALBBL { static constexpr ::std::uintptr_t rva = 0xC7722A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJGGAALBBL"; using Fn = Fn_ALJGGAALBBL; };
    ::System::Void ALJGGAALBBL(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFKNCJJAIG_ALJGGAALBBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFKNCJJAIG_ALJGGAALBBL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PBLJHCFPEGL = ::System::Void (*)(void*, ::DEBEAKKOHLN*, ::UnityEngine::Renderer**, ::UnityEngine::Material**, const ::MethodInfo*);
    struct Hook_PBLJHCFPEGL { static constexpr ::std::uintptr_t rva = 0xC772070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBLJHCFPEGL"; using Fn = Fn_PBLJHCFPEGL; };
    ::System::Void PBLJHCFPEGL(::DEBEAKKOHLN* a1, ::UnityEngine::Renderer** a2, ::UnityEngine::Material** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFKNCJJAIG_PBLJHCFPEGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEBEAKKOHLN*, ::UnityEngine::Renderer**, ::UnityEngine::Material**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFKNCJJAIG_PBLJHCFPEGL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0xC772450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFKNCJJAIG_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFKNCJJAIG_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGIEBLDJPOB = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_LGIEBLDJPOB { static constexpr ::std::uintptr_t rva = 0xC7724C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGIEBLDJPOB"; using Fn = Fn_LGIEBLDJPOB; };
    ::System::Void LGIEBLDJPOB(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFKNCJJAIG_LGIEBLDJPOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFKNCJJAIG_LGIEBLDJPOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAAKGHCMJGA = ::System::Void (*)(void*, ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundPositionInfo, const ::MethodInfo*);
    struct Hook_EAAKGHCMJGA { static constexpr ::std::uintptr_t rva = 0xC7725D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAAKGHCMJGA"; using Fn = Fn_EAAKGHCMJGA; };
    ::System::Void EAAKGHCMJGA(::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundPositionInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFKNCJJAIG_EAAKGHCMJGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::VFX::VFXOverlayCharacterBackgroundPositionInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFKNCJJAIG_EAAKGHCMJGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC7727B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLFKNCJJAIG_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLFKNCJJAIG_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLFKNCJJAIG) == 0x40, "LLFKNCJJAIG size mismatch");
static_assert(offsetof(LLFKNCJJAIG, AAGHPLMLFPB) == 0x10, "LLFKNCJJAIG.AAGHPLMLFPB offset mismatch");
static_assert(offsetof(LLFKNCJJAIG, DBCCOEFFKCM) == 0x18, "LLFKNCJJAIG.DBCCOEFFKCM offset mismatch");
static_assert(offsetof(LLFKNCJJAIG, JAMDAALMOAL) == 0x20, "LLFKNCJJAIG.JAMDAALMOAL offset mismatch");
static_assert(offsetof(LLFKNCJJAIG, KNGOOHANMPG) == 0x28, "LLFKNCJJAIG.KNGOOHANMPG offset mismatch");
static_assert(offsetof(LLFKNCJJAIG, DIMECBLLOGB) == 0x38, "LLFKNCJJAIG.DIMECBLLOGB offset mismatch");
UNITYSDK_DIAG_POP
