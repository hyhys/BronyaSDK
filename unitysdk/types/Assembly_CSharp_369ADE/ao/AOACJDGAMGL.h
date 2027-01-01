#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOACJDGAMGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1738B6C0)
#define AOACJDGAMGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1738B730)
#define AOACJDGAMGL_LLAIMKOADGF_OFFSET UNITYSDK_OFFSET(0x1738B780)
#define AOACJDGAMGL_IENKDIOCKCJ_OFFSET UNITYSDK_OFFSET(0x1738BB10)
#define AOACJDGAMGL_BBFJDNGOAFD_OFFSET UNITYSDK_OFFSET(0x1738BB70)
#define AOACJDGAMGL_DGNMBPONDOH_OFFSET UNITYSDK_OFFSET(0x1738BCF0)
#define AOACJDGAMGL_PMOLGGMMFBH_OFFSET UNITYSDK_OFFSET(0x1738C370)
#define AOACJDGAMGL_BANBMAHHJCP_OFFSET UNITYSDK_OFFSET(0x1738C3C0)
#define AOACJDGAMGL_MBDLFCEFCBP_OFFSET UNITYSDK_OFFSET(0x1738BAA0)
#define AOACJDGAMGL_ICEGNJONKIB_OFFSET UNITYSDK_OFFSET(0x1738B9D0)

namespace offsets {
struct AOACJDGAMGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82067u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_ICFNKGLCAPA = 0x18u;
    static constexpr ::std::size_t kField_MOIOKBPFKJC = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1738B6C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1738B730u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LLAIMKOADGF = 0x1738B780u;
    static constexpr ::std::uintptr_t kRva_IENKDIOCKCJ = 0x1738BB10u;
    static constexpr ::std::uintptr_t kRva_BBFJDNGOAFD = 0x1738BB70u;
    static constexpr ::std::uintptr_t kRva_DGNMBPONDOH = 0x1738BCF0u;
    static constexpr ::std::uintptr_t kRva_PMOLGGMMFBH = 0x1738C370u;
    static constexpr ::std::uintptr_t kRva_BANBMAHHJCP = 0x1738C3C0u;
    static constexpr ::std::uintptr_t kRva_MBDLFCEFCBP = 0x1738BAA0u;
    static constexpr ::std::uintptr_t kRva_ICEGNJONKIB = 0x1738B9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOACJDGAMGL_TypeDefinitionIndex = 82067u;
#pragma pack(push, 1)
class AOACJDGAMGL : public ::Il2CppObject {
public:
    ::OAIPJANPCEK* PDENFEFCAGN; // 0x10
    ::System::Boolean ICFNKGLCAPA; // 0x18
    ::System::Boolean MOIOKBPFKJC; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1738B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OAIPJANPCEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOACJDGAMGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOACJDGAMGL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1738B730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOACJDGAMGL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOACJDGAMGL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LLAIMKOADGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLAIMKOADGF { static constexpr ::std::uintptr_t rva = 0x1738B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLAIMKOADGF"; using Fn = Fn_LLAIMKOADGF; };
    ::System::Void LLAIMKOADGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOACJDGAMGL_LLAIMKOADGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOACJDGAMGL_LLAIMKOADGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IENKDIOCKCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IENKDIOCKCJ { static constexpr ::std::uintptr_t rva = 0x1738BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IENKDIOCKCJ"; using Fn = Fn_IENKDIOCKCJ; };
    ::System::Void IENKDIOCKCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOACJDGAMGL_IENKDIOCKCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOACJDGAMGL_IENKDIOCKCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBFJDNGOAFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBFJDNGOAFD { static constexpr ::std::uintptr_t rva = 0x1738BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBFJDNGOAFD"; using Fn = Fn_BBFJDNGOAFD; };
    ::System::Void BBFJDNGOAFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOACJDGAMGL_BBFJDNGOAFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOACJDGAMGL_BBFJDNGOAFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGNMBPONDOH = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGNMBPONDOH { static constexpr ::std::uintptr_t rva = 0x1738BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGNMBPONDOH"; using Fn = Fn_DGNMBPONDOH; };
    ::System::Void DGNMBPONDOH(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOACJDGAMGL_DGNMBPONDOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOACJDGAMGL_DGNMBPONDOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PMOLGGMMFBH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PMOLGGMMFBH { static constexpr ::std::uintptr_t rva = 0x1738C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMOLGGMMFBH"; using Fn = Fn_PMOLGGMMFBH; };
    ::System::Boolean PMOLGGMMFBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOACJDGAMGL_PMOLGGMMFBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOACJDGAMGL_PMOLGGMMFBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BANBMAHHJCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BANBMAHHJCP { static constexpr ::std::uintptr_t rva = 0x1738C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BANBMAHHJCP"; using Fn = Fn_BANBMAHHJCP; };
    ::System::Void BANBMAHHJCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOACJDGAMGL_BANBMAHHJCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOACJDGAMGL_BANBMAHHJCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBDLFCEFCBP = ::NNEIOFDLLMI* (*)(void*, const ::MethodInfo*);
    struct Hook_MBDLFCEFCBP { static constexpr ::std::uintptr_t rva = 0x1738BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBDLFCEFCBP"; using Fn = Fn_MBDLFCEFCBP; };
    ::NNEIOFDLLMI* MBDLFCEFCBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOACJDGAMGL_MBDLFCEFCBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNEIOFDLLMI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOACJDGAMGL_MBDLFCEFCBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICEGNJONKIB = ::GLOCAENEKMK* (*)(void*, const ::MethodInfo*);
    struct Hook_ICEGNJONKIB { static constexpr ::std::uintptr_t rva = 0x1738B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICEGNJONKIB"; using Fn = Fn_ICEGNJONKIB; };
    ::GLOCAENEKMK* ICEGNJONKIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOACJDGAMGL_ICEGNJONKIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLOCAENEKMK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOACJDGAMGL_ICEGNJONKIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOACJDGAMGL) == 0x20, "AOACJDGAMGL size mismatch");
static_assert(offsetof(AOACJDGAMGL, PDENFEFCAGN) == 0x10, "AOACJDGAMGL.PDENFEFCAGN offset mismatch");
static_assert(offsetof(AOACJDGAMGL, ICFNKGLCAPA) == 0x18, "AOACJDGAMGL.ICFNKGLCAPA offset mismatch");
static_assert(offsetof(AOACJDGAMGL, MOIOKBPFKJC) == 0x19, "AOACJDGAMGL.MOIOKBPFKJC offset mismatch");
UNITYSDK_DIAG_POP
