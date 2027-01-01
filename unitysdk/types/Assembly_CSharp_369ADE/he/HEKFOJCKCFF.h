#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/ADLGBJAOFPD.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define HEKFOJCKCFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1770BE70)
#define HEKFOJCKCFF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1770BEB0)
#define HEKFOJCKCFF_ONBIND_OFFSET UNITYSDK_OFFSET(0x1770AF10)
#define HEKFOJCKCFF_LJLJJOBDGDO_OFFSET UNITYSDK_OFFSET(0x1770AFF0)
#define HEKFOJCKCFF_DOEDECKEMEF_OFFSET UNITYSDK_OFFSET(0x1770B150)
#define HEKFOJCKCFF_MNBCJOMABHK_OFFSET UNITYSDK_OFFSET(0x1770B850)
#define HEKFOJCKCFF_CPJNGKEIKNC_OFFSET UNITYSDK_OFFSET(0x1770B0B0)
#define HEKFOJCKCFF_NGIMHJIBLPM_OFFSET UNITYSDK_OFFSET(0x1770B960)
#define HEKFOJCKCFF_EDLMOGDKENK_OFFSET UNITYSDK_OFFSET(0x1770B2E0)
#define HEKFOJCKCFF_PAIHBMIGDIO_OFFSET UNITYSDK_OFFSET(0x1770B8E0)
#define HEKFOJCKCFF_LCPMDGPHCCA_OFFSET UNITYSDK_OFFSET(0x1770BB50)
#define HEKFOJCKCFF_NJIMJHEDDBJ_OFFSET UNITYSDK_OFFSET(0x1770BCB0)
#define HEKFOJCKCFF_ODFDCFMCCEI_OFFSET UNITYSDK_OFFSET(0x1770BBE0)
#define HEKFOJCKCFF_OFGIIELDNBF_OFFSET UNITYSDK_OFFSET(0x1770B9D0)

namespace offsets {
struct HEKFOJCKCFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74410u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFNGLMDMENE = 0x98u;
    static constexpr ::std::size_t kField_FABJEFIPHNE = 0xA0u;
    static constexpr ::std::size_t kField_AKBAIKCDEHP = 0xA1u;
    static constexpr ::std::size_t kField_GIKKNBOHBPO = 0xA4u;
    static constexpr ::std::size_t kField_CLPBDEJBANF = 0xA8u;
    static constexpr ::std::uint32_t kStatic_MOBLNLPNOIN = 0x77860u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1770BE70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1770BEB0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1770AF10u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_LJLJJOBDGDO = 0x1770AFF0u;
    static constexpr int kSlot_LJLJJOBDGDO = 23;
    static constexpr ::std::uintptr_t kRva_DOEDECKEMEF = 0x1770B150u;
    static constexpr int kSlot_DOEDECKEMEF = 24;
    static constexpr ::std::uintptr_t kRva_MNBCJOMABHK = 0x1770B850u;
    static constexpr int kSlot_MNBCJOMABHK = 25;
    static constexpr ::std::uintptr_t kRva_CPJNGKEIKNC = 0x1770B0B0u;
    static constexpr ::std::uintptr_t kRva_NGIMHJIBLPM = 0x1770B960u;
    static constexpr ::std::uintptr_t kRva_EDLMOGDKENK = 0x1770B2E0u;
    static constexpr ::std::uintptr_t kRva_PAIHBMIGDIO = 0x1770B8E0u;
    static constexpr ::std::uintptr_t kRva_LCPMDGPHCCA = 0x1770BB50u;
    static constexpr ::std::uintptr_t kRva_NJIMJHEDDBJ = 0x1770BCB0u;
    static constexpr ::std::uintptr_t kRva_ODFDCFMCCEI = 0x1770BBE0u;
    static constexpr ::std::uintptr_t kRva_OFGIIELDNBF = 0x1770B9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEKFOJCKCFF_TypeDefinitionIndex = 74410u;
#pragma pack(push, 1)
class HEKFOJCKCFF : public ::ADLGBJAOFPD {
public:
    ::UnityEngine::Animator* CFNGLMDMENE; // 0x98
    ::System::Boolean FABJEFIPHNE; // 0xA0
    ::System::Boolean AKBAIKCDEHP; // 0xA1
    ::std::uint8_t _pad_0xA2[0x2];
    ::System::Int32 GIKKNBOHBPO; // 0xA4
    ::System::Single CLPBDEJBANF; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_MOBLNLPNOIN() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(HEKFOJCKCFF_TypeDefinitionIndex, 0x77860u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1770BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKFOJCKCFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKFOJCKCFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1770BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKFOJCKCFF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKFOJCKCFF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1770AF10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKFOJCKCFF_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKFOJCKCFF_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LJLJJOBDGDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJLJJOBDGDO { static constexpr ::std::uintptr_t rva = 0x1770AFF0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "LJLJJOBDGDO"; using Fn = Fn_LJLJJOBDGDO; };
    ::System::Void LJLJJOBDGDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKFOJCKCFF_LJLJJOBDGDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKFOJCKCFF_LJLJJOBDGDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LJLJJOBDGDO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_DOEDECKEMEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOEDECKEMEF { static constexpr ::std::uintptr_t rva = 0x1770B150u; static constexpr int slot = 24; static constexpr ::std::string_view name = "DOEDECKEMEF"; using Fn = Fn_DOEDECKEMEF; };
    ::System::Void DOEDECKEMEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKFOJCKCFF_DOEDECKEMEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKFOJCKCFF_DOEDECKEMEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DOEDECKEMEF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_MNBCJOMABHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNBCJOMABHK { static constexpr ::std::uintptr_t rva = 0x1770B850u; static constexpr int slot = 25; static constexpr ::std::string_view name = "MNBCJOMABHK"; using Fn = Fn_MNBCJOMABHK; };
    ::System::Void MNBCJOMABHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKFOJCKCFF_MNBCJOMABHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKFOJCKCFF_MNBCJOMABHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MNBCJOMABHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_CPJNGKEIKNC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CPJNGKEIKNC { static constexpr ::std::uintptr_t rva = 0x1770B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPJNGKEIKNC"; using Fn = Fn_CPJNGKEIKNC; };
    ::System::Boolean CPJNGKEIKNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKFOJCKCFF_CPJNGKEIKNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKFOJCKCFF_CPJNGKEIKNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGIMHJIBLPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGIMHJIBLPM { static constexpr ::std::uintptr_t rva = 0x1770B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGIMHJIBLPM"; using Fn = Fn_NGIMHJIBLPM; };
    ::System::Void NGIMHJIBLPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKFOJCKCFF_NGIMHJIBLPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKFOJCKCFF_NGIMHJIBLPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDLMOGDKENK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EDLMOGDKENK { static constexpr ::std::uintptr_t rva = 0x1770B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDLMOGDKENK"; using Fn = Fn_EDLMOGDKENK; };
    ::System::Void EDLMOGDKENK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKFOJCKCFF_EDLMOGDKENK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKFOJCKCFF_EDLMOGDKENK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAIHBMIGDIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAIHBMIGDIO { static constexpr ::std::uintptr_t rva = 0x1770B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAIHBMIGDIO"; using Fn = Fn_PAIHBMIGDIO; };
    ::System::Void PAIHBMIGDIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKFOJCKCFF_PAIHBMIGDIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKFOJCKCFF_PAIHBMIGDIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCPMDGPHCCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCPMDGPHCCA { static constexpr ::std::uintptr_t rva = 0x1770BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCPMDGPHCCA"; using Fn = Fn_LCPMDGPHCCA; };
    ::System::Void LCPMDGPHCCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKFOJCKCFF_LCPMDGPHCCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKFOJCKCFF_LCPMDGPHCCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJIMJHEDDBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJIMJHEDDBJ { static constexpr ::std::uintptr_t rva = 0x1770BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJIMJHEDDBJ"; using Fn = Fn_NJIMJHEDDBJ; };
    ::System::Void NJIMJHEDDBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKFOJCKCFF_NJIMJHEDDBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKFOJCKCFF_NJIMJHEDDBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODFDCFMCCEI = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ODFDCFMCCEI { static constexpr ::std::uintptr_t rva = 0x1770BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODFDCFMCCEI"; using Fn = Fn_ODFDCFMCCEI; };
    ::System::Void ODFDCFMCCEI(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKFOJCKCFF_ODFDCFMCCEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKFOJCKCFF_ODFDCFMCCEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFGIIELDNBF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OFGIIELDNBF { static constexpr ::std::uintptr_t rva = 0x1770B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFGIIELDNBF"; using Fn = Fn_OFGIIELDNBF; };
    ::System::Void OFGIIELDNBF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEKFOJCKCFF_OFGIIELDNBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEKFOJCKCFF_OFGIIELDNBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEKFOJCKCFF) == 0xB0, "HEKFOJCKCFF size mismatch");
static_assert(offsetof(HEKFOJCKCFF, CFNGLMDMENE) == 0x98, "HEKFOJCKCFF.CFNGLMDMENE offset mismatch");
static_assert(offsetof(HEKFOJCKCFF, FABJEFIPHNE) == 0xA0, "HEKFOJCKCFF.FABJEFIPHNE offset mismatch");
static_assert(offsetof(HEKFOJCKCFF, AKBAIKCDEHP) == 0xA1, "HEKFOJCKCFF.AKBAIKCDEHP offset mismatch");
static_assert(offsetof(HEKFOJCKCFF, GIKKNBOHBPO) == 0xA4, "HEKFOJCKCFF.GIKKNBOHBPO offset mismatch");
static_assert(offsetof(HEKFOJCKCFF, CLPBDEJBANF) == 0xA8, "HEKFOJCKCFF.CLPBDEJBANF offset mismatch");
UNITYSDK_DIAG_POP
