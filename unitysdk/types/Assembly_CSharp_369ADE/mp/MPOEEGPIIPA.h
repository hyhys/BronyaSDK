#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cb/CBIKMJHGEDE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MPOEEGPIIPA_CTOR_OFFSET UNITYSDK_OFFSET(0xCAA3190)
#define MPOEEGPIIPA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCAA1A30)
#define MPOEEGPIIPA_CLEAR_OFFSET UNITYSDK_OFFSET(0xCAA1D00)
#define MPOEEGPIIPA_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xCAA1D70)
#define MPOEEGPIIPA_MNMPLEEMKKN_OFFSET UNITYSDK_OFFSET(0xCAA1E60)
#define MPOEEGPIIPA_FNJCKCNKBKC_OFFSET UNITYSDK_OFFSET(0xCAA1EC0)
#define MPOEEGPIIPA_GBCHFFLMIIC_OFFSET UNITYSDK_OFFSET(0xCAA1F00)
#define MPOEEGPIIPA_GDPMAIPKJLJ_OFFSET UNITYSDK_OFFSET(0xCAA1FC0)
#define MPOEEGPIIPA_EMCLIFKLNAA_OFFSET UNITYSDK_OFFSET(0xCAA2800)

namespace offsets {
struct MPOEEGPIIPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80619u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLHOEGBFPJB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAA3190u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCAA1A30u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCAA1D00u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xCAA1D70u;
    static constexpr int kSlot_ICNEKGBHIHP = 11;
    static constexpr ::std::uintptr_t kRva_MNMPLEEMKKN = 0xCAA1E60u;
    static constexpr ::std::uintptr_t kRva_FNJCKCNKBKC = 0xCAA1EC0u;
    static constexpr int kSlot_FNJCKCNKBKC = 18;
    static constexpr ::std::uintptr_t kRva_GBCHFFLMIIC = 0xCAA1F00u;
    static constexpr int kSlot_GBCHFFLMIIC = 29;
    static constexpr ::std::uintptr_t kRva_GDPMAIPKJLJ = 0xCAA1FC0u;
    static constexpr ::std::uintptr_t kRva_EMCLIFKLNAA = 0xCAA2800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPOEEGPIIPA_TypeDefinitionIndex = 80619u;
#pragma pack(push, 1)
class MPOEEGPIIPA : public ::CBIKMJHGEDE {
public:
    ::System::Single FLHOEGBFPJB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAA3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOEEGPIIPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOEEGPIIPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCAA1A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::POHNBOACDHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOEEGPIIPA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOEEGPIIPA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::POHNBOACDHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCAA1D00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOEEGPIIPA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOEEGPIIPA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xCAA1D70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOEEGPIIPA_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOEEGPIIPA_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_MNMPLEEMKKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNMPLEEMKKN { static constexpr ::std::uintptr_t rva = 0xCAA1E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNMPLEEMKKN"; using Fn = Fn_MNMPLEEMKKN; };
    ::System::Void MNMPLEEMKKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOEEGPIIPA_MNMPLEEMKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOEEGPIIPA_MNMPLEEMKKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNJCKCNKBKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNJCKCNKBKC { static constexpr ::std::uintptr_t rva = 0xCAA1EC0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FNJCKCNKBKC"; using Fn = Fn_FNJCKCNKBKC; };
    ::System::Void FNJCKCNKBKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOEEGPIIPA_FNJCKCNKBKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOEEGPIIPA_FNJCKCNKBKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FNJCKCNKBKC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GBCHFFLMIIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBCHFFLMIIC { static constexpr ::std::uintptr_t rva = 0xCAA1F00u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GBCHFFLMIIC"; using Fn = Fn_GBCHFFLMIIC; };
    ::System::Void GBCHFFLMIIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOEEGPIIPA_GBCHFFLMIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOEEGPIIPA_GBCHFFLMIIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GBCHFFLMIIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_GDPMAIPKJLJ = ::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GDPMAIPKJLJ { static constexpr ::std::uintptr_t rva = 0xCAA1FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDPMAIPKJLJ"; using Fn = Fn_GDPMAIPKJLJ; };
    ::System::Boolean GDPMAIPKJLJ(::System::Single a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOEEGPIIPA_GDPMAIPKJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOEEGPIIPA_GDPMAIPKJLJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EMCLIFKLNAA = ::System::Boolean (*)(void*, ::MEIJGMHFPLB*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EMCLIFKLNAA { static constexpr ::std::uintptr_t rva = 0xCAA2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMCLIFKLNAA"; using Fn = Fn_EMCLIFKLNAA; };
    ::System::Boolean EMCLIFKLNAA(::MEIJGMHFPLB* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPOEEGPIIPA_EMCLIFKLNAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MEIJGMHFPLB*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPOEEGPIIPA_EMCLIFKLNAA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPOEEGPIIPA) == 0x20, "MPOEEGPIIPA size mismatch");
static_assert(offsetof(MPOEEGPIIPA, FLHOEGBFPJB) == 0x18, "MPOEEGPIIPA.FLHOEGBFPJB offset mismatch");
UNITYSDK_DIAG_POP
