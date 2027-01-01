#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gi/GIKOGDBPCLO.h"

#define EBGAPLMBAMC_CTOR_OFFSET UNITYSDK_OFFSET(0x14B28940)
#define EBGAPLMBAMC_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x14B283C0)
#define EBGAPLMBAMC_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x14B285C0)
#define EBGAPLMBAMC_CAGIAMEFOLL_OFFSET UNITYSDK_OFFSET(0x14B28600)
#define EBGAPLMBAMC_NPJJJGIAGON_OFFSET UNITYSDK_OFFSET(0x14B28660)
#define EBGAPLMBAMC_LIAODLAKNKN_OFFSET UNITYSDK_OFFSET(0x14B28810)
#define EBGAPLMBAMC_HKOFCHLNKJB_OFFSET UNITYSDK_OFFSET(0x14B28880)
#define EBGAPLMBAMC_AGJJOCKENHH_OFFSET UNITYSDK_OFFSET(0x14B28720)

namespace offsets {
struct EBGAPLMBAMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82089u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIKCNOKBNDB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B28940u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x14B283C0u;
    static constexpr int kSlot_FFKBFPKEPEN = 8;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0x14B285C0u;
    static constexpr int kSlot_NMPLHCJKEOI = 9;
    static constexpr ::std::uintptr_t kRva_CAGIAMEFOLL = 0x14B28600u;
    static constexpr int kSlot_CAGIAMEFOLL = 10;
    static constexpr ::std::uintptr_t kRva_NPJJJGIAGON = 0x14B28660u;
    static constexpr int kSlot_NPJJJGIAGON = 11;
    static constexpr ::std::uintptr_t kRva_LIAODLAKNKN = 0x14B28810u;
    static constexpr int kSlot_LIAODLAKNKN = 12;
    static constexpr ::std::uintptr_t kRva_HKOFCHLNKJB = 0x14B28880u;
    static constexpr int kSlot_HKOFCHLNKJB = 14;
    static constexpr ::std::uintptr_t kRva_AGJJOCKENHH = 0x14B28720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBGAPLMBAMC_TypeDefinitionIndex = 82089u;
#pragma pack(push, 1)
class EBGAPLMBAMC : public ::GIKOGDBPCLO {
public:
    ::System::Boolean JIKCNOKBNDB; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B28940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBGAPLMBAMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBGAPLMBAMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x14B283C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBGAPLMBAMC_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBGAPLMBAMC_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0x14B285C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBGAPLMBAMC_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBGAPLMBAMC_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CAGIAMEFOLL = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_CAGIAMEFOLL { static constexpr ::std::uintptr_t rva = 0x14B28600u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CAGIAMEFOLL"; using Fn = Fn_CAGIAMEFOLL; };
    ::System::Void CAGIAMEFOLL(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBGAPLMBAMC_CAGIAMEFOLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBGAPLMBAMC_CAGIAMEFOLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CAGIAMEFOLL(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_NPJJJGIAGON = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_NPJJJGIAGON { static constexpr ::std::uintptr_t rva = 0x14B28660u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NPJJJGIAGON"; using Fn = Fn_NPJJJGIAGON; };
    ::System::Void NPJJJGIAGON(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBGAPLMBAMC_NPJJJGIAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBGAPLMBAMC_NPJJJGIAGON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPJJJGIAGON(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_LIAODLAKNKN = ::System::Void (*)(void*, ::IDPIIKPHFJP*, ::HLNOEGNOJHH__PlaceInteractState, const ::MethodInfo*);
    struct Hook_LIAODLAKNKN { static constexpr ::std::uintptr_t rva = 0x14B28810u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LIAODLAKNKN"; using Fn = Fn_LIAODLAKNKN; };
    ::System::Void LIAODLAKNKN(::IDPIIKPHFJP* a1, ::HLNOEGNOJHH__PlaceInteractState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBGAPLMBAMC_LIAODLAKNKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, ::HLNOEGNOJHH__PlaceInteractState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBGAPLMBAMC_LIAODLAKNKN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LIAODLAKNKN(::IDPIIKPHFJP* a1, ::HLNOEGNOJHH__PlaceInteractState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_HKOFCHLNKJB = ::System::Boolean (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_HKOFCHLNKJB { static constexpr ::std::uintptr_t rva = 0x14B28880u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HKOFCHLNKJB"; using Fn = Fn_HKOFCHLNKJB; };
    ::System::Boolean HKOFCHLNKJB(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBGAPLMBAMC_HKOFCHLNKJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBGAPLMBAMC_HKOFCHLNKJB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HKOFCHLNKJB(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_AGJJOCKENHH = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_AGJJOCKENHH { static constexpr ::std::uintptr_t rva = 0x14B28720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGJJOCKENHH"; using Fn = Fn_AGJJOCKENHH; };
    ::System::Void AGJJOCKENHH(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBGAPLMBAMC_AGJJOCKENHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBGAPLMBAMC_AGJJOCKENHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBGAPLMBAMC) == 0x18, "EBGAPLMBAMC size mismatch");
static_assert(offsetof(EBGAPLMBAMC, JIKCNOKBNDB) == 0x10, "EBGAPLMBAMC.JIKCNOKBNDB offset mismatch");
UNITYSDK_DIAG_POP
