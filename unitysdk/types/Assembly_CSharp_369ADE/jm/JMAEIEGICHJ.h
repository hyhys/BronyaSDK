#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMAEIEGICHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC175390)
#define JMAEIEGICHJ_MLCAACEMIHP_OFFSET UNITYSDK_OFFSET(0xC173FC0)
#define JMAEIEGICHJ_HGMANCNLKON_OFFSET UNITYSDK_OFFSET(0xC174020)
#define JMAEIEGICHJ_KDNIMCEMMAD_OFFSET UNITYSDK_OFFSET(0xC174080)
#define JMAEIEGICHJ_EDEEJENJIME_OFFSET UNITYSDK_OFFSET(0xC174540)
#define JMAEIEGICHJ_EDHCKJPEMBF_OFFSET UNITYSDK_OFFSET(0xC174640)
#define JMAEIEGICHJ_KNMDHHAMPFH_OFFSET UNITYSDK_OFFSET(0xC174E10)
#define JMAEIEGICHJ_EDHCKJPEMBF_OFFSET_2 UNITYSDK_OFFSET(0xC174F30)

namespace offsets {
struct JMAEIEGICHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54042u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC175390u;
    static constexpr ::std::uintptr_t kRva_MLCAACEMIHP = 0xC173FC0u;
    static constexpr ::std::uintptr_t kRva_HGMANCNLKON = 0xC174020u;
    static constexpr ::std::uintptr_t kRva_KDNIMCEMMAD = 0xC174080u;
    static constexpr ::std::uintptr_t kRva_EDEEJENJIME = 0xC174540u;
    static constexpr ::std::uintptr_t kRva_EDHCKJPEMBF = 0xC174640u;
    static constexpr ::std::uintptr_t kRva_KNMDHHAMPFH = 0xC174E10u;
    static constexpr ::std::uintptr_t kRva_EDHCKJPEMBF_2 = 0xC174F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMAEIEGICHJ_TypeDefinitionIndex = 54042u;
#pragma pack(push, 1)
class JMAEIEGICHJ : public ::Il2CppObject {
public:
    using OffsetTextureData = ::JMAEIEGICHJ__OffsetTextureData;
    using PNCOCDLPKNB = ::JMAEIEGICHJ__PNCOCDLPKNB;
    using u_u_c = ::JMAEIEGICHJ__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC175390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAEIEGICHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAEIEGICHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLCAACEMIHP = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_MLCAACEMIHP { static constexpr ::std::uintptr_t rva = 0xC173FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLCAACEMIHP"; using Fn = Fn_MLCAACEMIHP; };
    static ::System::Int32 MLCAACEMIHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAEIEGICHJ_MLCAACEMIHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAEIEGICHJ_MLCAACEMIHP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HGMANCNLKON = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HGMANCNLKON { static constexpr ::std::uintptr_t rva = 0xC174020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGMANCNLKON"; using Fn = Fn_HGMANCNLKON; };
    static ::System::Int32 HGMANCNLKON(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAEIEGICHJ_HGMANCNLKON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAEIEGICHJ_HGMANCNLKON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KDNIMCEMMAD = ::System::Boolean (*)(::System::Int32, ::Il2CppArray<::System::Boolean>*, ::Il2CppList<::UnityEngine::Vector3Int>*, ::UnityEngine::Vector3Int*, const ::MethodInfo*);
    struct Hook_KDNIMCEMMAD { static constexpr ::std::uintptr_t rva = 0xC174080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDNIMCEMMAD"; using Fn = Fn_KDNIMCEMMAD; };
    static ::System::Boolean KDNIMCEMMAD(::System::Int32 a1, ::Il2CppArray<::System::Boolean>* a2, ::Il2CppList<::UnityEngine::Vector3Int>* a3, ::UnityEngine::Vector3Int* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAEIEGICHJ_KDNIMCEMMAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::Il2CppArray<::System::Boolean>*, ::Il2CppList<::UnityEngine::Vector3Int>*, ::UnityEngine::Vector3Int*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAEIEGICHJ_KDNIMCEMMAD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EDEEJENJIME = ::JMAEIEGICHJ__OffsetTextureData* (*)(::Il2CppArray<::UnityEngine::Vector3Int>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EDEEJENJIME { static constexpr ::std::uintptr_t rva = 0xC174540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDEEJENJIME"; using Fn = Fn_EDEEJENJIME; };
    static ::JMAEIEGICHJ__OffsetTextureData* EDEEJENJIME(::Il2CppArray<::UnityEngine::Vector3Int>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAEIEGICHJ_EDEEJENJIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JMAEIEGICHJ__OffsetTextureData* (*)(::Il2CppArray<::UnityEngine::Vector3Int>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAEIEGICHJ_EDEEJENJIME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EDHCKJPEMBF = ::JMAEIEGICHJ__OffsetTextureData* (*)(::Il2CppArray<::UnityEngine::Vector3Int>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EDHCKJPEMBF { static constexpr ::std::uintptr_t rva = 0xC174640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDHCKJPEMBF"; using Fn = Fn_EDHCKJPEMBF; };
    static ::JMAEIEGICHJ__OffsetTextureData* EDHCKJPEMBF(::Il2CppArray<::UnityEngine::Vector3Int>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAEIEGICHJ_EDHCKJPEMBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JMAEIEGICHJ__OffsetTextureData* (*)(::Il2CppArray<::UnityEngine::Vector3Int>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAEIEGICHJ_EDHCKJPEMBF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KNMDHHAMPFH = ::System::Boolean (*)(::System::Int32, ::Il2CppList<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KNMDHHAMPFH { static constexpr ::std::uintptr_t rva = 0xC174E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNMDHHAMPFH"; using Fn = Fn_KNMDHHAMPFH; };
    static ::System::Boolean KNMDHHAMPFH(::System::Int32 a1, ::Il2CppList<::System::Int32>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAEIEGICHJ_KNMDHHAMPFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::Il2CppList<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAEIEGICHJ_KNMDHHAMPFH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EDHCKJPEMBF_2 = ::JMAEIEGICHJ__OffsetTextureData* (*)(::Il2CppArray<::UnityEngine::Vector3Int>*, const ::MethodInfo*);
    struct Hook_EDHCKJPEMBF_2 { static constexpr ::std::uintptr_t rva = 0xC174F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDHCKJPEMBF"; using Fn = Fn_EDHCKJPEMBF_2; };
    static ::JMAEIEGICHJ__OffsetTextureData* EDHCKJPEMBF_2(::Il2CppArray<::UnityEngine::Vector3Int>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAEIEGICHJ_EDHCKJPEMBF_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JMAEIEGICHJ__OffsetTextureData* (*)(::Il2CppArray<::UnityEngine::Vector3Int>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAEIEGICHJ_EDHCKJPEMBF_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMAEIEGICHJ) == 0x10, "JMAEIEGICHJ size mismatch");
UNITYSDK_DIAG_POP
