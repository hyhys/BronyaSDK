#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKHINNEBOGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16D2C3F0)
#define AKHINNEBOGJ_EDIBEHIFFHL_OFFSET UNITYSDK_OFFSET(0x16D2C520)
#define AKHINNEBOGJ_FEAFFGECECL_OFFSET UNITYSDK_OFFSET(0x16D2CA90)
#define AKHINNEBOGJ_IMBPALGHIAM_OFFSET UNITYSDK_OFFSET(0x16D2D2D0)
#define AKHINNEBOGJ_IECFIHJPAGJ_OFFSET UNITYSDK_OFFSET(0x16D2D1F0)
#define AKHINNEBOGJ_OAFKLDANNJL_OFFSET UNITYSDK_OFFSET(0x16D2CFF0)
#define AKHINNEBOGJ_KJNDKCEIDMI_OFFSET UNITYSDK_OFFSET(0x16D2D520)
#define AKHINNEBOGJ_NIPKCMGMFAP_OFFSET UNITYSDK_OFFSET(0x16D2D880)
#define AKHINNEBOGJ_NBGPLHPAPAO_OFFSET UNITYSDK_OFFSET(0x16D2D800)
#define AKHINNEBOGJ_NBGPLHPAPAO_OFFSET_2 UNITYSDK_OFFSET(0x16D2D430)
#define AKHINNEBOGJ_MCEHJHCHPAN_OFFSET UNITYSDK_OFFSET(0x16D2CF90)

namespace offsets {
struct AKHINNEBOGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82588u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEFFDNIJFCO = 0x10u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x18u;
    static constexpr ::std::size_t kField_EIKFIOCHJIL = 0x20u;
    static constexpr ::std::size_t kField_IKDHAMAGMHI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D2C3F0u;
    static constexpr ::std::uintptr_t kRva_EDIBEHIFFHL = 0x16D2C520u;
    static constexpr ::std::uintptr_t kRva_FEAFFGECECL = 0x16D2CA90u;
    static constexpr ::std::uintptr_t kRva_IMBPALGHIAM = 0x16D2D2D0u;
    static constexpr ::std::uintptr_t kRva_IECFIHJPAGJ = 0x16D2D1F0u;
    static constexpr ::std::uintptr_t kRva_OAFKLDANNJL = 0x16D2CFF0u;
    static constexpr ::std::uintptr_t kRva_KJNDKCEIDMI = 0x16D2D520u;
    static constexpr ::std::uintptr_t kRva_NIPKCMGMFAP = 0x16D2D880u;
    static constexpr ::std::uintptr_t kRva_NBGPLHPAPAO = 0x16D2D800u;
    static constexpr ::std::uintptr_t kRva_NBGPLHPAPAO_2 = 0x16D2D430u;
    static constexpr ::std::uintptr_t kRva_MCEHJHCHPAN = 0x16D2CF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKHINNEBOGJ_TypeDefinitionIndex = 82588u;
#pragma pack(push, 1)
class AKHINNEBOGJ : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::AKHINNEBOGJ__u_u_c_u_DisplayClass5_0;
    ::KKOGDKBBACD* BEFFDNIJFCO; // 0x10
    ::MJCJNOKLLHC* MIPPNCGOJNM; // 0x18
    ::NOFNFDFIEJB* EIKFIOCHJIL; // 0x20
    ::CIEKNKNAHMB* IKDHAMAGMHI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJCJNOKLLHC*, ::CIEKNKNAHMB*, ::NOFNFDFIEJB*, ::KKOGDKBBACD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D2C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJCJNOKLLHC* a1, ::CIEKNKNAHMB* a2, ::NOFNFDFIEJB* a3, ::KKOGDKBBACD* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHINNEBOGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCJNOKLLHC*, ::CIEKNKNAHMB*, ::NOFNFDFIEJB*, ::KKOGDKBBACD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHINNEBOGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EDIBEHIFFHL = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::Il2CppObject*, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*);
    struct Hook_EDIBEHIFFHL { static constexpr ::std::uintptr_t rva = 0x16D2C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDIBEHIFFHL"; using Fn = Fn_EDIBEHIFFHL; };
    ::Il2CppObject* EDIBEHIFFHL(::System::Int32 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::Il2CppObject* a5, ::RPG::GameCore::BangbooVsChenlingTag a6, ::RPG::GameCore::BangbooVsChenlingTag a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHINNEBOGJ_EDIBEHIFFHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::Il2CppObject*, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHINNEBOGJ_EDIBEHIFFHL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_FEAFFGECECL = ::System::Void (*)(void*, ::Il2CppList<::AOPFJGOELGI*>*, ::System::Single, ::System::Single, ::Il2CppObject*, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag, ::Il2CppObject*, ::Il2CppList<::AOPFJGOELGI*>*, const ::MethodInfo*);
    struct Hook_FEAFFGECECL { static constexpr ::std::uintptr_t rva = 0x16D2CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEAFFGECECL"; using Fn = Fn_FEAFFGECECL; };
    ::System::Void FEAFFGECECL(::Il2CppList<::AOPFJGOELGI*>* a1, ::System::Single a2, ::System::Single a3, ::Il2CppObject* a4, ::RPG::GameCore::BangbooVsChenlingTag a5, ::RPG::GameCore::BangbooVsChenlingTag a6, ::Il2CppObject* a7, ::Il2CppList<::AOPFJGOELGI*>* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHINNEBOGJ_FEAFFGECECL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::AOPFJGOELGI*>*, ::System::Single, ::System::Single, ::Il2CppObject*, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag, ::Il2CppObject*, ::Il2CppList<::AOPFJGOELGI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHINNEBOGJ_FEAFFGECECL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_IMBPALGHIAM = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*);
    struct Hook_IMBPALGHIAM { static constexpr ::std::uintptr_t rva = 0x16D2D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMBPALGHIAM"; using Fn = Fn_IMBPALGHIAM; };
    ::System::Boolean IMBPALGHIAM(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingTag a2, ::RPG::GameCore::BangbooVsChenlingTag a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHINNEBOGJ_IMBPALGHIAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingTag, ::RPG::GameCore::BangbooVsChenlingTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHINNEBOGJ_IMBPALGHIAM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IECFIHJPAGJ = ::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_IECFIHJPAGJ { static constexpr ::std::uintptr_t rva = 0x16D2D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECFIHJPAGJ"; using Fn = Fn_IECFIHJPAGJ; };
    static ::System::Boolean IECFIHJPAGJ(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHINNEBOGJ_IECFIHJPAGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHINNEBOGJ_IECFIHJPAGJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OAFKLDANNJL = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OAFKLDANNJL { static constexpr ::std::uintptr_t rva = 0x16D2CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAFKLDANNJL"; using Fn = Fn_OAFKLDANNJL; };
    ::System::Boolean OAFKLDANNJL(::AOPFJGOELGI* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHINNEBOGJ_OAFKLDANNJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHINNEBOGJ_OAFKLDANNJL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KJNDKCEIDMI = ::System::Int32 (*)(void*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KJNDKCEIDMI { static constexpr ::std::uintptr_t rva = 0x16D2D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJNDKCEIDMI"; using Fn = Fn_KJNDKCEIDMI; };
    ::System::Int32 KJNDKCEIDMI(::AOPFJGOELGI* a1, ::AOPFJGOELGI* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHINNEBOGJ_KJNDKCEIDMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AOPFJGOELGI*, ::AOPFJGOELGI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHINNEBOGJ_KJNDKCEIDMI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NIPKCMGMFAP = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_NIPKCMGMFAP { static constexpr ::std::uintptr_t rva = 0x16D2D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIPKCMGMFAP"; using Fn = Fn_NIPKCMGMFAP; };
    ::System::Boolean NIPKCMGMFAP(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHINNEBOGJ_NIPKCMGMFAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHINNEBOGJ_NIPKCMGMFAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBGPLHPAPAO = ::System::Single (*)(::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_NBGPLHPAPAO { static constexpr ::std::uintptr_t rva = 0x16D2D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBGPLHPAPAO"; using Fn = Fn_NBGPLHPAPAO; };
    static ::System::Single NBGPLHPAPAO(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHINNEBOGJ_NBGPLHPAPAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHINNEBOGJ_NBGPLHPAPAO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NBGPLHPAPAO_2 = ::System::Single (*)(::AOPFJGOELGI*, ::System::Single, const ::MethodInfo*);
    struct Hook_NBGPLHPAPAO_2 { static constexpr ::std::uintptr_t rva = 0x16D2D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBGPLHPAPAO"; using Fn = Fn_NBGPLHPAPAO_2; };
    static ::System::Single NBGPLHPAPAO_2(::AOPFJGOELGI* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHINNEBOGJ_NBGPLHPAPAO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::AOPFJGOELGI*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHINNEBOGJ_NBGPLHPAPAO_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MCEHJHCHPAN = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MCEHJHCHPAN { static constexpr ::std::uintptr_t rva = 0x16D2CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCEHJHCHPAN"; using Fn = Fn_MCEHJHCHPAN; };
    static ::System::Int32 MCEHJHCHPAN(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKHINNEBOGJ_MCEHJHCHPAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKHINNEBOGJ_MCEHJHCHPAN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKHINNEBOGJ) == 0x30, "AKHINNEBOGJ size mismatch");
static_assert(offsetof(AKHINNEBOGJ, BEFFDNIJFCO) == 0x10, "AKHINNEBOGJ.BEFFDNIJFCO offset mismatch");
static_assert(offsetof(AKHINNEBOGJ, MIPPNCGOJNM) == 0x18, "AKHINNEBOGJ.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(AKHINNEBOGJ, EIKFIOCHJIL) == 0x20, "AKHINNEBOGJ.EIKFIOCHJIL offset mismatch");
static_assert(offsetof(AKHINNEBOGJ, IKDHAMAGMHI) == 0x28, "AKHINNEBOGJ.IKDHAMAGMHI offset mismatch");
UNITYSDK_DIAG_POP
