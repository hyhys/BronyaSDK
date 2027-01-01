#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define FLBLAACKBPO_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE4CA0)
#define FLBLAACKBPO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EE4D90)
#define FLBLAACKBPO_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EE4E40)
#define FLBLAACKBPO_HOPOFDNNBIO_OFFSET UNITYSDK_OFFSET(0x1670)
#define FLBLAACKBPO_CNDCBFBFOBK_OFFSET UNITYSDK_OFFSET(0x2832210)
#define FLBLAACKBPO_GNKABPNFDOF_OFFSET UNITYSDK_OFFSET(0x1C80)
#define FLBLAACKBPO_KJFCMKCICLE_OFFSET UNITYSDK_OFFSET(0x10EE0)
#define FLBLAACKBPO_LKKMHHFCBHB_OFFSET UNITYSDK_OFFSET(0x3EE4F80)
#define FLBLAACKBPO_ADLBDODCLEE_OFFSET UNITYSDK_OFFSET(0x3EE4E40)
#define FLBLAACKBPO_NBBEMNGKEFD_OFFSET UNITYSDK_OFFSET(0x3EE5080)
#define FLBLAACKBPO_NLLNDOMAFCP_OFFSET UNITYSDK_OFFSET(0x3EE5090)
#define FLBLAACKBPO_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0x3EE5150)
#define FLBLAACKBPO_BEJAJNEFHIB_OFFSET_2 UNITYSDK_OFFSET(0x1FDE6F80)
#define FLBLAACKBPO_KAAIOAMNKCN_OFFSET UNITYSDK_OFFSET(0x3EE5180)
#define FLBLAACKBPO_ODKIPLLELCO_OFFSET UNITYSDK_OFFSET(0x3EE51F0)
#define FLBLAACKBPO_NMNFABIPILI_OFFSET UNITYSDK_OFFSET(0x3EE5220)
#define FLBLAACKBPO_MDDMNNJKFNB_OFFSET UNITYSDK_OFFSET(0x3EE5260)
#define FLBLAACKBPO_AIBMGHMKOOL_OFFSET UNITYSDK_OFFSET(0x3EE52D0)
#define FLBLAACKBPO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE5390)
#define FLBLAACKBPO_BDJPPIMOJBH_OFFSET UNITYSDK_OFFSET(0x3EE53A0)

namespace offsets {
struct FLBLAACKBPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6407u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNAEGKCODPA = 0x0u;
    static constexpr ::std::size_t kField_EEOEAJCGEKC = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE4CA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EE4D90u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EE4E40u;
    static constexpr ::std::uintptr_t kRva_HOPOFDNNBIO = 0x1670u;
    static constexpr ::std::uintptr_t kRva_CNDCBFBFOBK = 0x2832210u;
    static constexpr ::std::uintptr_t kRva_GNKABPNFDOF = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_KJFCMKCICLE = 0x10EE0u;
    static constexpr ::std::uintptr_t kRva_LKKMHHFCBHB = 0x3EE4F80u;
    static constexpr ::std::uintptr_t kRva_ADLBDODCLEE = 0x3EE4E40u;
    static constexpr ::std::uintptr_t kRva_NBBEMNGKEFD = 0x3EE5080u;
    static constexpr ::std::uintptr_t kRva_NLLNDOMAFCP = 0x3EE5090u;
    static constexpr ::std::uintptr_t kRva_BEJAJNEFHIB = 0x3EE5150u;
    static constexpr ::std::uintptr_t kRva_BEJAJNEFHIB_2 = 0x1FDE6F80u;
    static constexpr ::std::uintptr_t kRva_KAAIOAMNKCN = 0x3EE5180u;
    static constexpr ::std::uintptr_t kRva_ODKIPLLELCO = 0x3EE51F0u;
    static constexpr ::std::uintptr_t kRva_NMNFABIPILI = 0x3EE5220u;
    static constexpr ::std::uintptr_t kRva_MDDMNNJKFNB = 0x3EE5260u;
    static constexpr ::std::uintptr_t kRva_AIBMGHMKOOL = 0x3EE52D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE5390u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_BDJPPIMOJBH = 0x3EE53A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLBLAACKBPO_TypeDefinitionIndex = 6407u;
#pragma pack(push, 1)
struct FLBLAACKBPO {
    ::RPG::MVector3 BNAEGKCODPA; // 0x0
    ::System::Single EEOEAJCGEKC; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE4CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::MVector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EE4D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::MVector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EE4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HOPOFDNNBIO = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HOPOFDNNBIO { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOPOFDNNBIO"; using Fn = Fn_HOPOFDNNBIO; };
    ::RPG::MVector3 HOPOFDNNBIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_HOPOFDNNBIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_HOPOFDNNBIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNDCBFBFOBK = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_CNDCBFBFOBK { static constexpr ::std::uintptr_t rva = 0x2832210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNDCBFBFOBK"; using Fn = Fn_CNDCBFBFOBK; };
    ::System::Void CNDCBFBFOBK(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_CNDCBFBFOBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_CNDCBFBFOBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNKABPNFDOF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GNKABPNFDOF { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNKABPNFDOF"; using Fn = Fn_GNKABPNFDOF; };
    ::System::Single GNKABPNFDOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_GNKABPNFDOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_GNKABPNFDOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJFCMKCICLE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KJFCMKCICLE { static constexpr ::std::uintptr_t rva = 0x10EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJFCMKCICLE"; using Fn = Fn_KJFCMKCICLE; };
    ::System::Void KJFCMKCICLE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_KJFCMKCICLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_KJFCMKCICLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKKMHHFCBHB = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_LKKMHHFCBHB { static constexpr ::std::uintptr_t rva = 0x3EE4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKKMHHFCBHB"; using Fn = Fn_LKKMHHFCBHB; };
    ::System::Void LKKMHHFCBHB(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_LKKMHHFCBHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_LKKMHHFCBHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ADLBDODCLEE = ::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_ADLBDODCLEE { static constexpr ::std::uintptr_t rva = 0x3EE4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADLBDODCLEE"; using Fn = Fn_ADLBDODCLEE; };
    ::System::Void ADLBDODCLEE(::RPG::MVector3 a1, ::RPG::MVector3 a2, ::RPG::MVector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_ADLBDODCLEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_ADLBDODCLEE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NBBEMNGKEFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBBEMNGKEFD { static constexpr ::std::uintptr_t rva = 0x3EE5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBBEMNGKEFD"; using Fn = Fn_NBBEMNGKEFD; };
    ::System::Void NBBEMNGKEFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_NBBEMNGKEFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_NBBEMNGKEFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLLNDOMAFCP = ::FLBLAACKBPO (*)(void*, const ::MethodInfo*);
    struct Hook_NLLNDOMAFCP { static constexpr ::std::uintptr_t rva = 0x3EE5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLLNDOMAFCP"; using Fn = Fn_NLLNDOMAFCP; };
    ::FLBLAACKBPO NLLNDOMAFCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_NLLNDOMAFCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FLBLAACKBPO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_NLLNDOMAFCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEJAJNEFHIB = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_BEJAJNEFHIB { static constexpr ::std::uintptr_t rva = 0x3EE5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEJAJNEFHIB"; using Fn = Fn_BEJAJNEFHIB; };
    ::System::Void BEJAJNEFHIB(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_BEJAJNEFHIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_BEJAJNEFHIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEJAJNEFHIB_2 = ::FLBLAACKBPO (*)(::FLBLAACKBPO, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_BEJAJNEFHIB_2 { static constexpr ::std::uintptr_t rva = 0x1FDE6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEJAJNEFHIB"; using Fn = Fn_BEJAJNEFHIB_2; };
    static ::FLBLAACKBPO BEJAJNEFHIB_2(::FLBLAACKBPO a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_BEJAJNEFHIB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FLBLAACKBPO (*)(::FLBLAACKBPO, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_BEJAJNEFHIB_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KAAIOAMNKCN = ::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_KAAIOAMNKCN { static constexpr ::std::uintptr_t rva = 0x3EE5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAIOAMNKCN"; using Fn = Fn_KAAIOAMNKCN; };
    ::RPG::MVector3 KAAIOAMNKCN(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_KAAIOAMNKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_KAAIOAMNKCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODKIPLLELCO = ::System::Single (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_ODKIPLLELCO { static constexpr ::std::uintptr_t rva = 0x3EE51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODKIPLLELCO"; using Fn = Fn_ODKIPLLELCO; };
    ::System::Single ODKIPLLELCO(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_ODKIPLLELCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_ODKIPLLELCO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMNFABIPILI = ::System::Boolean (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_NMNFABIPILI { static constexpr ::std::uintptr_t rva = 0x3EE5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMNFABIPILI"; using Fn = Fn_NMNFABIPILI; };
    ::System::Boolean NMNFABIPILI(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_NMNFABIPILI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_NMNFABIPILI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDDMNNJKFNB = ::System::Boolean (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_MDDMNNJKFNB { static constexpr ::std::uintptr_t rva = 0x3EE5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDDMNNJKFNB"; using Fn = Fn_MDDMNNJKFNB; };
    ::System::Boolean MDDMNNJKFNB(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_MDDMNNJKFNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_MDDMNNJKFNB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    struct Hook_AIBMGHMKOOL { static constexpr ::std::uintptr_t rva = 0x3EE52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIBMGHMKOOL"; };
    template <typename _SdkP0 = ::EDDOMNACGOI>
    ::System::Boolean AIBMGHMKOOL(_SdkP0 a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_AIBMGHMKOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_AIBMGHMKOOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE5390u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_BDJPPIMOJBH = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BDJPPIMOJBH { static constexpr ::std::uintptr_t rva = 0x3EE53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJPPIMOJBH"; using Fn = Fn_BDJPPIMOJBH; };
    ::System::String* BDJPPIMOJBH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLBLAACKBPO_BDJPPIMOJBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLBLAACKBPO_BDJPPIMOJBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLBLAACKBPO) == 0x10, "FLBLAACKBPO size mismatch");
static_assert(offsetof(FLBLAACKBPO, BNAEGKCODPA) == 0x0, "FLBLAACKBPO.BNAEGKCODPA offset mismatch");
static_assert(offsetof(FLBLAACKBPO, EEOEAJCGEKC) == 0xC, "FLBLAACKBPO.EEOEAJCGEKC offset mismatch");
UNITYSDK_DIAG_POP
