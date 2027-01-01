#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAMIOFOKCEB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OCKCNOOHILK.h"

#define BABBBKKDBIN_CTOR_OFFSET UNITYSDK_OFFSET(0x176B3FB0)
#define BABBBKKDBIN_GET_CURRENTCYCLEID_OFFSET UNITYSDK_OFFSET(0x176B3550)
#define BABBBKKDBIN_SET_CURRENTCYCLEID_OFFSET UNITYSDK_OFFSET(0x176B3560)
#define BABBBKKDBIN_ECMDHBGGPFJ_OFFSET UNITYSDK_OFFSET(0x176B3570)
#define BABBBKKDBIN_LLHLOLOBEBC_OFFSET UNITYSDK_OFFSET(0x176B35B0)
#define BABBBKKDBIN_EIBHHOPHJCK_OFFSET UNITYSDK_OFFSET(0x176B3630)
#define BABBBKKDBIN_PDHOOKDBHDF_OFFSET UNITYSDK_OFFSET(0x176B3D40)
#define BABBBKKDBIN_GCCPIHBMFBM_OFFSET UNITYSDK_OFFSET(0x176B3E70)
#define BABBBKKDBIN_NIMINCMIMEE_OFFSET UNITYSDK_OFFSET(0x176B3F10)
#define BABBBKKDBIN_JPGLPLPMEAE_OFFSET UNITYSDK_OFFSET(0x176B37A0)

namespace offsets {
struct BABBBKKDBIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78321u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMFCOHKNDNH = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentCycleId_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176B3FB0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCycleId = 0x176B3550u;
    static constexpr ::std::uintptr_t kRva_set_CurrentCycleId = 0x176B3560u;
    static constexpr ::std::uintptr_t kRva_ECMDHBGGPFJ = 0x176B3570u;
    static constexpr ::std::uintptr_t kRva_LLHLOLOBEBC = 0x176B35B0u;
    static constexpr ::std::uintptr_t kRva_EIBHHOPHJCK = 0x176B3630u;
    static constexpr ::std::uintptr_t kRva_PDHOOKDBHDF = 0x176B3D40u;
    static constexpr ::std::uintptr_t kRva_GCCPIHBMFBM = 0x176B3E70u;
    static constexpr ::std::uintptr_t kRva_NIMINCMIMEE = 0x176B3F10u;
    static constexpr ::std::uintptr_t kRva_JPGLPLPMEAE = 0x176B37A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BABBBKKDBIN_TypeDefinitionIndex = 78321u;
#pragma pack(push, 1)
class BABBBKKDBIN : public ::Il2CppObject {
public:
    ::Il2CppObject* BMFCOHKNDNH; // 0x10
    ::BAMIOFOKCEB m_CurrentCycleId_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176B3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABBBKKDBIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABBBKKDBIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentCycleId = ::BAMIOFOKCEB (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCycleId { static constexpr ::std::uintptr_t rva = 0x176B3550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCycleId"; using Fn = Fn_get_CurrentCycleId; };
    ::BAMIOFOKCEB get_CurrentCycleId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABBBKKDBIN_GET_CURRENTCYCLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BAMIOFOKCEB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABBBKKDBIN_GET_CURRENTCYCLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentCycleId = ::System::Void (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*);
    struct Hook_set_CurrentCycleId { static constexpr ::std::uintptr_t rva = 0x176B3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentCycleId"; using Fn = Fn_set_CurrentCycleId; };
    ::System::Void set_CurrentCycleId(::BAMIOFOKCEB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABBBKKDBIN_SET_CURRENTCYCLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABBBKKDBIN_SET_CURRENTCYCLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECMDHBGGPFJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ECMDHBGGPFJ { static constexpr ::std::uintptr_t rva = 0x176B3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECMDHBGGPFJ"; using Fn = Fn_ECMDHBGGPFJ; };
    ::Il2CppObject* ECMDHBGGPFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABBBKKDBIN_ECMDHBGGPFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABBBKKDBIN_ECMDHBGGPFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLHLOLOBEBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LLHLOLOBEBC { static constexpr ::std::uintptr_t rva = 0x176B35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLHLOLOBEBC"; using Fn = Fn_LLHLOLOBEBC; };
    ::System::Boolean LLHLOLOBEBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABBBKKDBIN_LLHLOLOBEBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABBBKKDBIN_LLHLOLOBEBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EIBHHOPHJCK = ::System::Boolean (*)(void*, ::BAMIOFOKCEB, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EIBHHOPHJCK { static constexpr ::std::uintptr_t rva = 0x176B3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIBHHOPHJCK"; using Fn = Fn_EIBHHOPHJCK; };
    ::System::Boolean EIBHHOPHJCK(::BAMIOFOKCEB a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABBBKKDBIN_EIBHHOPHJCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BAMIOFOKCEB, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABBBKKDBIN_EIBHHOPHJCK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PDHOOKDBHDF = ::System::Boolean (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*);
    struct Hook_PDHOOKDBHDF { static constexpr ::std::uintptr_t rva = 0x176B3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDHOOKDBHDF"; using Fn = Fn_PDHOOKDBHDF; };
    ::System::Boolean PDHOOKDBHDF(::BAMIOFOKCEB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABBBKKDBIN_PDHOOKDBHDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BAMIOFOKCEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABBBKKDBIN_PDHOOKDBHDF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCCPIHBMFBM = ::System::Boolean (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*);
    struct Hook_GCCPIHBMFBM { static constexpr ::std::uintptr_t rva = 0x176B3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCCPIHBMFBM"; using Fn = Fn_GCCPIHBMFBM; };
    ::System::Boolean GCCPIHBMFBM(::OCKCNOOHILK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABBBKKDBIN_GCCPIHBMFBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABBBKKDBIN_GCCPIHBMFBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIMINCMIMEE = ::System::Boolean (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*);
    struct Hook_NIMINCMIMEE { static constexpr ::std::uintptr_t rva = 0x176B3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIMINCMIMEE"; using Fn = Fn_NIMINCMIMEE; };
    ::System::Boolean NIMINCMIMEE(::OCKCNOOHILK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABBBKKDBIN_NIMINCMIMEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OCKCNOOHILK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABBBKKDBIN_NIMINCMIMEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPGLPLPMEAE = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_JPGLPLPMEAE { static constexpr ::std::uintptr_t rva = 0x176B37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPGLPLPMEAE"; using Fn = Fn_JPGLPLPMEAE; };
    static ::System::Boolean JPGLPLPMEAE(::Il2CppObject* a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABBBKKDBIN_JPGLPLPMEAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABBBKKDBIN_JPGLPLPMEAE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BABBBKKDBIN) == 0x20, "BABBBKKDBIN size mismatch");
static_assert(offsetof(BABBBKKDBIN, BMFCOHKNDNH) == 0x10, "BABBBKKDBIN.BMFCOHKNDNH offset mismatch");
static_assert(offsetof(BABBBKKDBIN, m_CurrentCycleId_k_u_BackingField) == 0x18, "BABBBKKDBIN.m_CurrentCycleId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
