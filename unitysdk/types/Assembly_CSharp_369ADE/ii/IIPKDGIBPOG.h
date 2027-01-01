#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ln/LNDHLHALKAK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIAdaptionIndentType.h"

#define IIPKDGIBPOG_CTOR_OFFSET UNITYSDK_OFFSET(0xBDE75F0)
#define IIPKDGIBPOG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBDE7610)
#define IIPKDGIBPOG_HGHJNNCFLBF_OFFSET UNITYSDK_OFFSET(0xBDE7680)
#define IIPKDGIBPOG_IIJMNCPBNFP_OFFSET UNITYSDK_OFFSET(0xBDE76E0)
#define IIPKDGIBPOG_DCKKOACIAMK_OFFSET UNITYSDK_OFFSET(0xBDE7730)
#define IIPKDGIBPOG_OLCDMPBLPGH_OFFSET UNITYSDK_OFFSET(0xBDE7780)
#define IIPKDGIBPOG_PFEKEEJINJD_OFFSET UNITYSDK_OFFSET(0xBDE77D0)
#define IIPKDGIBPOG_JOLDEBJNCLL_OFFSET UNITYSDK_OFFSET(0xBDE7AB0)

namespace offsets {
struct IIPKDGIBPOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62497u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEMCJIALDIJ = 0x30u;
    static constexpr ::std::size_t kField_KBKJPNEEKFE = 0x34u;
    static constexpr ::std::size_t kField_MKLAKDLBCII = 0x35u;
    static constexpr ::std::size_t kField_CDDBCCOLBLA = 0x38u;
    static constexpr ::std::size_t kField_DKFEMNDGBEB = 0x3Cu;
    static constexpr ::std::size_t kField_LDDFCBIMCKH = 0x40u;
    static constexpr ::std::size_t kField_BEBJDHGJDEA = 0x44u;
    static constexpr ::std::size_t kField_LMFAOKNDKCI = 0x48u;
    static constexpr ::std::size_t kField_BFPOCEDAOMA = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDE75F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBDE7610u;
    static constexpr ::std::uintptr_t kRva_HGHJNNCFLBF = 0xBDE7680u;
    static constexpr ::std::uintptr_t kRva_IIJMNCPBNFP = 0xBDE76E0u;
    static constexpr ::std::uintptr_t kRva_DCKKOACIAMK = 0xBDE7730u;
    static constexpr ::std::uintptr_t kRva_OLCDMPBLPGH = 0xBDE7780u;
    static constexpr ::std::uintptr_t kRva_PFEKEEJINJD = 0xBDE77D0u;
    static constexpr int kSlot_PFEKEEJINJD = 4;
    static constexpr ::std::uintptr_t kRva_JOLDEBJNCLL = 0xBDE7AB0u;
    static constexpr int kSlot_JOLDEBJNCLL = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIPKDGIBPOG_TypeDefinitionIndex = 62497u;
#pragma pack(push, 1)
class IIPKDGIBPOG : public ::LNDHLHALKAK {
public:
    ::System::Single DEMCJIALDIJ; // 0x30
    ::System::Boolean KBKJPNEEKFE; // 0x34
    ::System::Boolean MKLAKDLBCII; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::RPG::Client::UIAdaptionIndentType CDDBCCOLBLA; // 0x38
    ::System::Single DKFEMNDGBEB; // 0x3C
    ::System::Single LDDFCBIMCKH; // 0x40
    ::System::Single BEBJDHGJDEA; // 0x44
    ::System::Single LMFAOKNDKCI; // 0x48
    ::System::Int32 BFPOCEDAOMA; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDE75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPKDGIBPOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPKDGIBPOG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBDE7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Transform* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPKDGIBPOG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPKDGIBPOG_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HGHJNNCFLBF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HGHJNNCFLBF { static constexpr ::std::uintptr_t rva = 0xBDE7680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGHJNNCFLBF"; using Fn = Fn_HGHJNNCFLBF; };
    ::System::Void HGHJNNCFLBF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPKDGIBPOG_HGHJNNCFLBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPKDGIBPOG_HGHJNNCFLBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIJMNCPBNFP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IIJMNCPBNFP { static constexpr ::std::uintptr_t rva = 0xBDE76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIJMNCPBNFP"; using Fn = Fn_IIJMNCPBNFP; };
    ::System::Void IIJMNCPBNFP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPKDGIBPOG_IIJMNCPBNFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPKDGIBPOG_IIJMNCPBNFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCKKOACIAMK = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DCKKOACIAMK { static constexpr ::std::uintptr_t rva = 0xBDE7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCKKOACIAMK"; using Fn = Fn_DCKKOACIAMK; };
    ::System::Single DCKKOACIAMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPKDGIBPOG_DCKKOACIAMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPKDGIBPOG_DCKKOACIAMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLCDMPBLPGH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OLCDMPBLPGH { static constexpr ::std::uintptr_t rva = 0xBDE7780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCDMPBLPGH"; using Fn = Fn_OLCDMPBLPGH; };
    ::System::Single OLCDMPBLPGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPKDGIBPOG_OLCDMPBLPGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPKDGIBPOG_OLCDMPBLPGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFEKEEJINJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFEKEEJINJD { static constexpr ::std::uintptr_t rva = 0xBDE77D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PFEKEEJINJD"; using Fn = Fn_PFEKEEJINJD; };
    ::System::Void PFEKEEJINJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPKDGIBPOG_PFEKEEJINJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPKDGIBPOG_PFEKEEJINJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PFEKEEJINJD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JOLDEBJNCLL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOLDEBJNCLL { static constexpr ::std::uintptr_t rva = 0xBDE7AB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JOLDEBJNCLL"; using Fn = Fn_JOLDEBJNCLL; };
    ::System::Void JOLDEBJNCLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIPKDGIBPOG_JOLDEBJNCLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIPKDGIBPOG_JOLDEBJNCLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JOLDEBJNCLL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIPKDGIBPOG) == 0x50, "IIPKDGIBPOG size mismatch");
static_assert(offsetof(IIPKDGIBPOG, DEMCJIALDIJ) == 0x30, "IIPKDGIBPOG.DEMCJIALDIJ offset mismatch");
static_assert(offsetof(IIPKDGIBPOG, KBKJPNEEKFE) == 0x34, "IIPKDGIBPOG.KBKJPNEEKFE offset mismatch");
static_assert(offsetof(IIPKDGIBPOG, MKLAKDLBCII) == 0x35, "IIPKDGIBPOG.MKLAKDLBCII offset mismatch");
static_assert(offsetof(IIPKDGIBPOG, CDDBCCOLBLA) == 0x38, "IIPKDGIBPOG.CDDBCCOLBLA offset mismatch");
static_assert(offsetof(IIPKDGIBPOG, DKFEMNDGBEB) == 0x3C, "IIPKDGIBPOG.DKFEMNDGBEB offset mismatch");
static_assert(offsetof(IIPKDGIBPOG, LDDFCBIMCKH) == 0x40, "IIPKDGIBPOG.LDDFCBIMCKH offset mismatch");
static_assert(offsetof(IIPKDGIBPOG, BEBJDHGJDEA) == 0x44, "IIPKDGIBPOG.BEBJDHGJDEA offset mismatch");
static_assert(offsetof(IIPKDGIBPOG, LMFAOKNDKCI) == 0x48, "IIPKDGIBPOG.LMFAOKNDKCI offset mismatch");
static_assert(offsetof(IIPKDGIBPOG, BFPOCEDAOMA) == 0x4C, "IIPKDGIBPOG.BFPOCEDAOMA offset mismatch");
UNITYSDK_DIAG_POP
