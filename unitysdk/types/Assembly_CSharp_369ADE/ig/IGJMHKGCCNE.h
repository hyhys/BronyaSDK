#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGJMHKGCCNE_CTOR_OFFSET UNITYSDK_OFFSET(0xBD70A70)
#define IGJMHKGCCNE_GET_PLAYER_OFFSET UNITYSDK_OFFSET(0xBD70AB0)
#define IGJMHKGCCNE_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xBD70AC0)
#define IGJMHKGCCNE_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xBD70C20)
#define IGJMHKGCCNE_MNAFBEIMKMK_OFFSET UNITYSDK_OFFSET(0xBD70C90)
#define IGJMHKGCCNE_EJMNPFAHNBH_OFFSET UNITYSDK_OFFSET(0xBD70D70)
#define IGJMHKGCCNE_KOCDBLKHPHA_OFFSET UNITYSDK_OFFSET(0xBD70E20)
#define IGJMHKGCCNE_PHBLGBNKNOF_OFFSET UNITYSDK_OFFSET(0xBD70EC0)

namespace offsets {
struct IGJMHKGCCNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76190u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Player_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_CCGHDFGDPGL = 0x18u;
    static constexpr ::std::size_t kField_JKLBPMJPLMF = 0x20u;
    static constexpr ::std::size_t kField_MLMFIEKIPHG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD70A70u;
    static constexpr ::std::uintptr_t kRva_get_Player = 0xBD70AB0u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0xBD70AC0u;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0xBD70C20u;
    static constexpr ::std::uintptr_t kRva_MNAFBEIMKMK = 0xBD70C90u;
    static constexpr ::std::uintptr_t kRva_EJMNPFAHNBH = 0xBD70D70u;
    static constexpr ::std::uintptr_t kRva_KOCDBLKHPHA = 0xBD70E20u;
    static constexpr ::std::uintptr_t kRva_PHBLGBNKNOF = 0xBD70EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGJMHKGCCNE_TypeDefinitionIndex = 76190u;
#pragma pack(push, 1)
class IGJMHKGCCNE : public ::Il2CppObject {
public:
    ::RPG::Client::ManaVideoPlayer* m_Player_k_u_BackingField; // 0x10
    ::UnityEngine::UI::RawImage* CCGHDFGDPGL; // 0x18
    ::UnityEngine::UI::AspectRatioFitter* JKLBPMJPLMF; // 0x20
    ::UnityEngine::CanvasGroup* MLMFIEKIPHG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LJJHBNBIJFE__KNJAJNLLIAH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD70A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJJHBNBIJFE__KNJAJNLLIAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJMHKGCCNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJJHBNBIJFE__KNJAJNLLIAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJMHKGCCNE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Player = ::RPG::Client::ManaVideoPlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Player { static constexpr ::std::uintptr_t rva = 0xBD70AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Player"; using Fn = Fn_get_Player; };
    ::RPG::Client::ManaVideoPlayer* get_Player(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJMHKGCCNE_GET_PLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ManaVideoPlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJMHKGCCNE_GET_PLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::System::Void (*)(void*, ::Il2CppArray<::LJJHBNBIJFE__GLADNDDCCNA*>*, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0xBD70AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::Void JDEKJLHMPLG(::Il2CppArray<::LJJHBNBIJFE__GLADNDDCCNA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJMHKGCCNE_JDEKJLHMPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::LJJHBNBIJFE__GLADNDDCCNA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJMHKGCCNE_JDEKJLHMPLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0xBD70C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJMHKGCCNE_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJMHKGCCNE_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNAFBEIMKMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNAFBEIMKMK { static constexpr ::std::uintptr_t rva = 0xBD70C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNAFBEIMKMK"; using Fn = Fn_MNAFBEIMKMK; };
    ::System::Void MNAFBEIMKMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJMHKGCCNE_MNAFBEIMKMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJMHKGCCNE_MNAFBEIMKMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EJMNPFAHNBH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EJMNPFAHNBH { static constexpr ::std::uintptr_t rva = 0xBD70D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJMNPFAHNBH"; using Fn = Fn_EJMNPFAHNBH; };
    ::System::Void EJMNPFAHNBH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJMHKGCCNE_EJMNPFAHNBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJMHKGCCNE_EJMNPFAHNBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOCDBLKHPHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOCDBLKHPHA { static constexpr ::std::uintptr_t rva = 0xBD70E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOCDBLKHPHA"; using Fn = Fn_KOCDBLKHPHA; };
    ::System::Void KOCDBLKHPHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJMHKGCCNE_KOCDBLKHPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJMHKGCCNE_KOCDBLKHPHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHBLGBNKNOF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PHBLGBNKNOF { static constexpr ::std::uintptr_t rva = 0xBD70EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHBLGBNKNOF"; using Fn = Fn_PHBLGBNKNOF; };
    ::System::Void PHBLGBNKNOF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJMHKGCCNE_PHBLGBNKNOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJMHKGCCNE_PHBLGBNKNOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGJMHKGCCNE) == 0x30, "IGJMHKGCCNE size mismatch");
static_assert(offsetof(IGJMHKGCCNE, m_Player_k_u_BackingField) == 0x10, "IGJMHKGCCNE.m_Player_k_u_BackingField offset mismatch");
static_assert(offsetof(IGJMHKGCCNE, CCGHDFGDPGL) == 0x18, "IGJMHKGCCNE.CCGHDFGDPGL offset mismatch");
static_assert(offsetof(IGJMHKGCCNE, JKLBPMJPLMF) == 0x20, "IGJMHKGCCNE.JKLBPMJPLMF offset mismatch");
static_assert(offsetof(IGJMHKGCCNE, MLMFIEKIPHG) == 0x28, "IGJMHKGCCNE.MLMFIEKIPHG offset mismatch");
UNITYSDK_DIAG_POP
