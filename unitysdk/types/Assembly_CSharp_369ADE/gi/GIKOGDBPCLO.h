#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIKOGDBPCLO_CTOR_OFFSET UNITYSDK_OFFSET(0x174D9830)
#define GIKOGDBPCLO_TICK_OFFSET UNITYSDK_OFFSET(0x174D8F60)
#define GIKOGDBPCLO_ENTER_OFFSET UNITYSDK_OFFSET(0x174D8FB0)
#define GIKOGDBPCLO_EXIT_OFFSET UNITYSDK_OFFSET(0x174D9070)
#define GIKOGDBPCLO_ACILBLMBABJ_OFFSET UNITYSDK_OFFSET(0x174D9120)
#define GIKOGDBPCLO_NLGGFDANLKI_OFFSET UNITYSDK_OFFSET(0x174D91E0)
#define GIKOGDBPCLO_LDJJJODLHMB_OFFSET UNITYSDK_OFFSET(0x174D92B0)
#define GIKOGDBPCLO_DMNGGJECJBJ_OFFSET UNITYSDK_OFFSET(0x174D9380)
#define GIKOGDBPCLO_LAGNEMJMFGN_OFFSET UNITYSDK_OFFSET(0x174D9440)
#define GIKOGDBPCLO_AMLMPHACOMK_OFFSET UNITYSDK_OFFSET(0x174D95D0)
#define GIKOGDBPCLO_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x174D9610)
#define GIKOGDBPCLO_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x174D9660)
#define GIKOGDBPCLO_CAGIAMEFOLL_OFFSET UNITYSDK_OFFSET(0x174D96A0)
#define GIKOGDBPCLO_NPJJJGIAGON_OFFSET UNITYSDK_OFFSET(0x174D96F0)
#define GIKOGDBPCLO_LIAODLAKNKN_OFFSET UNITYSDK_OFFSET(0x174D9740)
#define GIKOGDBPCLO_HLNPLBLMLML_OFFSET UNITYSDK_OFFSET(0x174D9790)
#define GIKOGDBPCLO_HKOFCHLNKJB_OFFSET UNITYSDK_OFFSET(0x174D97E0)

namespace offsets {
struct GIKOGDBPCLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82090u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174D9830u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x174D8F60u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Enter = 0x174D8FB0u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Exit = 0x174D9070u;
    static constexpr int kSlot_Exit = 6;
    static constexpr ::std::uintptr_t kRva_ACILBLMBABJ = 0x174D9120u;
    static constexpr ::std::uintptr_t kRva_NLGGFDANLKI = 0x174D91E0u;
    static constexpr ::std::uintptr_t kRva_LDJJJODLHMB = 0x174D92B0u;
    static constexpr ::std::uintptr_t kRva_DMNGGJECJBJ = 0x174D9380u;
    static constexpr int kSlot_DMNGGJECJBJ = 7;
    static constexpr ::std::uintptr_t kRva_LAGNEMJMFGN = 0x174D9440u;
    static constexpr ::std::uintptr_t kRva_AMLMPHACOMK = 0x174D95D0u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x174D9610u;
    static constexpr int kSlot_FFKBFPKEPEN = 8;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0x174D9660u;
    static constexpr int kSlot_NMPLHCJKEOI = 9;
    static constexpr ::std::uintptr_t kRva_CAGIAMEFOLL = 0x174D96A0u;
    static constexpr int kSlot_CAGIAMEFOLL = 10;
    static constexpr ::std::uintptr_t kRva_NPJJJGIAGON = 0x174D96F0u;
    static constexpr int kSlot_NPJJJGIAGON = 11;
    static constexpr ::std::uintptr_t kRva_LIAODLAKNKN = 0x174D9740u;
    static constexpr int kSlot_LIAODLAKNKN = 12;
    static constexpr ::std::uintptr_t kRva_HLNPLBLMLML = 0x174D9790u;
    static constexpr int kSlot_HLNPLBLMLML = 13;
    static constexpr ::std::uintptr_t kRva_HKOFCHLNKJB = 0x174D97E0u;
    static constexpr int kSlot_HKOFCHLNKJB = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIKOGDBPCLO_TypeDefinitionIndex = 82090u;
#pragma pack(push, 1)
class GIKOGDBPCLO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174D9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x174D8F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x174D8FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x174D9070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ACILBLMBABJ = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_ACILBLMBABJ { static constexpr ::std::uintptr_t rva = 0x174D9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACILBLMBABJ"; using Fn = Fn_ACILBLMBABJ; };
    ::System::Void ACILBLMBABJ(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_ACILBLMBABJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_ACILBLMBABJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLGGFDANLKI = ::System::Void (*)(void*, ::IDPIIKPHFJP*, ::HLNOEGNOJHH__PlaceInteractState, const ::MethodInfo*);
    struct Hook_NLGGFDANLKI { static constexpr ::std::uintptr_t rva = 0x174D91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLGGFDANLKI"; using Fn = Fn_NLGGFDANLKI; };
    ::System::Void NLGGFDANLKI(::IDPIIKPHFJP* a1, ::HLNOEGNOJHH__PlaceInteractState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_NLGGFDANLKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, ::HLNOEGNOJHH__PlaceInteractState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_NLGGFDANLKI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDJJJODLHMB = ::System::Void (*)(void*, ::IDPIIKPHFJP*, ::NNKGNMJOELO__OperateMode, const ::MethodInfo*);
    struct Hook_LDJJJODLHMB { static constexpr ::std::uintptr_t rva = 0x174D92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDJJJODLHMB"; using Fn = Fn_LDJJJODLHMB; };
    ::System::Void LDJJJODLHMB(::IDPIIKPHFJP* a1, ::NNKGNMJOELO__OperateMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_LDJJJODLHMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, ::NNKGNMJOELO__OperateMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_LDJJJODLHMB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DMNGGJECJBJ = ::System::Boolean (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_DMNGGJECJBJ { static constexpr ::std::uintptr_t rva = 0x174D9380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DMNGGJECJBJ"; using Fn = Fn_DMNGGJECJBJ; };
    ::System::Boolean DMNGGJECJBJ(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_DMNGGJECJBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_DMNGGJECJBJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DMNGGJECJBJ(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LAGNEMJMFGN = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_LAGNEMJMFGN { static constexpr ::std::uintptr_t rva = 0x174D9440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAGNEMJMFGN"; using Fn = Fn_LAGNEMJMFGN; };
    ::System::Void LAGNEMJMFGN(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_LAGNEMJMFGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_LAGNEMJMFGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMLMPHACOMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMLMPHACOMK { static constexpr ::std::uintptr_t rva = 0x174D95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMLMPHACOMK"; using Fn = Fn_AMLMPHACOMK; };
    ::System::Void AMLMPHACOMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_AMLMPHACOMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_AMLMPHACOMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x174D9610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0x174D9660u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CAGIAMEFOLL = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_CAGIAMEFOLL { static constexpr ::std::uintptr_t rva = 0x174D96A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CAGIAMEFOLL"; using Fn = Fn_CAGIAMEFOLL; };
    ::System::Void CAGIAMEFOLL(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_CAGIAMEFOLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_CAGIAMEFOLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CAGIAMEFOLL(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_NPJJJGIAGON = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_NPJJJGIAGON { static constexpr ::std::uintptr_t rva = 0x174D96F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "NPJJJGIAGON"; using Fn = Fn_NPJJJGIAGON; };
    ::System::Void NPJJJGIAGON(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_NPJJJGIAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_NPJJJGIAGON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPJJJGIAGON(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_LIAODLAKNKN = ::System::Void (*)(void*, ::IDPIIKPHFJP*, ::HLNOEGNOJHH__PlaceInteractState, const ::MethodInfo*);
    struct Hook_LIAODLAKNKN { static constexpr ::std::uintptr_t rva = 0x174D9740u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LIAODLAKNKN"; using Fn = Fn_LIAODLAKNKN; };
    ::System::Void LIAODLAKNKN(::IDPIIKPHFJP* a1, ::HLNOEGNOJHH__PlaceInteractState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_LIAODLAKNKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, ::HLNOEGNOJHH__PlaceInteractState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_LIAODLAKNKN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LIAODLAKNKN(::IDPIIKPHFJP* a1, ::HLNOEGNOJHH__PlaceInteractState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_HLNPLBLMLML = ::System::Void (*)(void*, ::IDPIIKPHFJP*, ::NNKGNMJOELO__OperateMode, const ::MethodInfo*);
    struct Hook_HLNPLBLMLML { static constexpr ::std::uintptr_t rva = 0x174D9790u; static constexpr int slot = 13; static constexpr ::std::string_view name = "HLNPLBLMLML"; using Fn = Fn_HLNPLBLMLML; };
    ::System::Void HLNPLBLMLML(::IDPIIKPHFJP* a1, ::NNKGNMJOELO__OperateMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_HLNPLBLMLML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, ::NNKGNMJOELO__OperateMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_HLNPLBLMLML_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HLNPLBLMLML(::IDPIIKPHFJP* a1, ::NNKGNMJOELO__OperateMode a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_HKOFCHLNKJB = ::System::Boolean (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_HKOFCHLNKJB { static constexpr ::std::uintptr_t rva = 0x174D97E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HKOFCHLNKJB"; using Fn = Fn_HKOFCHLNKJB; };
    ::System::Boolean HKOFCHLNKJB(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKOGDBPCLO_HKOFCHLNKJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKOGDBPCLO_HKOFCHLNKJB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HKOFCHLNKJB(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIKOGDBPCLO) == 0x10, "GIKOGDBPCLO size mismatch");
UNITYSDK_DIAG_POP
