#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gi/GIKOGDBPCLO.h"

#define FGKKOHNDOHL_CTOR_OFFSET UNITYSDK_OFFSET(0x171B5B80)
#define FGKKOHNDOHL_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x171B5330)
#define FGKKOHNDOHL_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x171B5610)
#define FGKKOHNDOHL_CAGIAMEFOLL_OFFSET UNITYSDK_OFFSET(0x171B5740)
#define FGKKOHNDOHL_NPJJJGIAGON_OFFSET UNITYSDK_OFFSET(0x171B57A0)
#define FGKKOHNDOHL_LIAODLAKNKN_OFFSET UNITYSDK_OFFSET(0x171B5860)
#define FGKKOHNDOHL_HLNPLBLMLML_OFFSET UNITYSDK_OFFSET(0x171B58E0)
#define FGKKOHNDOHL_HKOFCHLNKJB_OFFSET UNITYSDK_OFFSET(0x171B5950)
#define FGKKOHNDOHL_MJEAEBGMNJB_OFFSET UNITYSDK_OFFSET(0x171B5390)
#define FGKKOHNDOHL_ICNFFGOHHGE_OFFSET UNITYSDK_OFFSET(0x171B54E0)

namespace offsets {
struct FGKKOHNDOHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82087u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171B5B80u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x171B5330u;
    static constexpr int kSlot_FFKBFPKEPEN = 8;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0x171B5610u;
    static constexpr int kSlot_NMPLHCJKEOI = 9;
    static constexpr ::std::uintptr_t kRva_CAGIAMEFOLL = 0x171B5740u;
    static constexpr int kSlot_CAGIAMEFOLL = 10;
    static constexpr ::std::uintptr_t kRva_NPJJJGIAGON = 0x171B57A0u;
    static constexpr int kSlot_NPJJJGIAGON = 11;
    static constexpr ::std::uintptr_t kRva_LIAODLAKNKN = 0x171B5860u;
    static constexpr int kSlot_LIAODLAKNKN = 12;
    static constexpr ::std::uintptr_t kRva_HLNPLBLMLML = 0x171B58E0u;
    static constexpr int kSlot_HLNPLBLMLML = 13;
    static constexpr ::std::uintptr_t kRva_HKOFCHLNKJB = 0x171B5950u;
    static constexpr int kSlot_HKOFCHLNKJB = 14;
    static constexpr ::std::uintptr_t kRva_MJEAEBGMNJB = 0x171B5390u;
    static constexpr ::std::uintptr_t kRva_ICNFFGOHHGE = 0x171B54E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGKKOHNDOHL_TypeDefinitionIndex = 82087u;
#pragma pack(push, 1)
class FGKKOHNDOHL : public ::GIKOGDBPCLO {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171B5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGKKOHNDOHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGKKOHNDOHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x171B5330u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGKKOHNDOHL_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGKKOHNDOHL_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0x171B5610u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGKKOHNDOHL_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGKKOHNDOHL_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CAGIAMEFOLL = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_CAGIAMEFOLL { static constexpr ::std::uintptr_t rva = 0x171B5740u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CAGIAMEFOLL"; using Fn = Fn_CAGIAMEFOLL; };
    ::System::Void CAGIAMEFOLL(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGKKOHNDOHL_CAGIAMEFOLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGKKOHNDOHL_CAGIAMEFOLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CAGIAMEFOLL(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_NPJJJGIAGON = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_NPJJJGIAGON { static constexpr ::std::uintptr_t rva = 0x171B57A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NPJJJGIAGON"; using Fn = Fn_NPJJJGIAGON; };
    ::System::Void NPJJJGIAGON(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGKKOHNDOHL_NPJJJGIAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGKKOHNDOHL_NPJJJGIAGON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPJJJGIAGON(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_LIAODLAKNKN = ::System::Void (*)(void*, ::IDPIIKPHFJP*, ::HLNOEGNOJHH__PlaceInteractState, const ::MethodInfo*);
    struct Hook_LIAODLAKNKN { static constexpr ::std::uintptr_t rva = 0x171B5860u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LIAODLAKNKN"; using Fn = Fn_LIAODLAKNKN; };
    ::System::Void LIAODLAKNKN(::IDPIIKPHFJP* a1, ::HLNOEGNOJHH__PlaceInteractState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGKKOHNDOHL_LIAODLAKNKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, ::HLNOEGNOJHH__PlaceInteractState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGKKOHNDOHL_LIAODLAKNKN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LIAODLAKNKN(::IDPIIKPHFJP* a1, ::HLNOEGNOJHH__PlaceInteractState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_HLNPLBLMLML = ::System::Void (*)(void*, ::IDPIIKPHFJP*, ::NNKGNMJOELO__OperateMode, const ::MethodInfo*);
    struct Hook_HLNPLBLMLML { static constexpr ::std::uintptr_t rva = 0x171B58E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "HLNPLBLMLML"; using Fn = Fn_HLNPLBLMLML; };
    ::System::Void HLNPLBLMLML(::IDPIIKPHFJP* a1, ::NNKGNMJOELO__OperateMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGKKOHNDOHL_HLNPLBLMLML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, ::NNKGNMJOELO__OperateMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGKKOHNDOHL_HLNPLBLMLML_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HLNPLBLMLML(::IDPIIKPHFJP* a1, ::NNKGNMJOELO__OperateMode a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_HKOFCHLNKJB = ::System::Boolean (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_HKOFCHLNKJB { static constexpr ::std::uintptr_t rva = 0x171B5950u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HKOFCHLNKJB"; using Fn = Fn_HKOFCHLNKJB; };
    ::System::Boolean HKOFCHLNKJB(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGKKOHNDOHL_HKOFCHLNKJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGKKOHNDOHL_HKOFCHLNKJB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HKOFCHLNKJB(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_MJEAEBGMNJB = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_MJEAEBGMNJB { static constexpr ::std::uintptr_t rva = 0x171B5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEAEBGMNJB"; using Fn = Fn_MJEAEBGMNJB; };
    ::System::Void MJEAEBGMNJB(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGKKOHNDOHL_MJEAEBGMNJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGKKOHNDOHL_MJEAEBGMNJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICNFFGOHHGE = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_ICNFFGOHHGE { static constexpr ::std::uintptr_t rva = 0x171B54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICNFFGOHHGE"; using Fn = Fn_ICNFFGOHHGE; };
    ::System::Void ICNFFGOHHGE(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGKKOHNDOHL_ICNFFGOHHGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGKKOHNDOHL_ICNFFGOHHGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGKKOHNDOHL) == 0x10, "FGKKOHNDOHL size mismatch");
UNITYSDK_DIAG_POP
