#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCGKBOPGJL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGLKJLLMHBN.h"

#define KDLKHNNLGJF_CTOR_OFFSET UNITYSDK_OFFSET(0xC2D8710)
#define KDLKHNNLGJF_DGBMKOOLGID_OFFSET UNITYSDK_OFFSET(0xC2D8820)
#define KDLKHNNLGJF_CHECKNEEDREBUILD_OFFSET UNITYSDK_OFFSET(0xC2D88B0)
#define KDLKHNNLGJF_REBUILD_OFFSET UNITYSDK_OFFSET(0xC2D89F0)
#define KDLKHNNLGJF_ABHMEPKGMKA_OFFSET UNITYSDK_OFFSET(0xC2D9140)

namespace offsets {
struct KDLKHNNLGJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65330u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHFNBHEIIAI = 0x28u;
    static constexpr ::std::size_t kField_GOHMGCHLKLM = 0x30u;
    static constexpr ::std::size_t kField_PMGONAJKJAE = 0x38u;
    static constexpr ::std::size_t kField_FFFFJCOACPK = 0x40u;
    static constexpr ::std::size_t kField_ODMGLBEOBDP = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2D8710u;
    static constexpr ::std::uintptr_t kRva_DGBMKOOLGID = 0xC2D8820u;
    static constexpr ::std::uintptr_t kRva_m_CheckNeedRebuild = 0xC2D88B0u;
    static constexpr int kSlot_m_CheckNeedRebuild = 8;
    static constexpr ::std::uintptr_t kRva_m_Rebuild = 0xC2D89F0u;
    static constexpr int kSlot_m_Rebuild = 9;
    static constexpr ::std::uintptr_t kRva_ABHMEPKGMKA = 0xC2D9140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDLKHNNLGJF_TypeDefinitionIndex = 65330u;
#pragma pack(push, 1)
class KDLKHNNLGJF : public ::GGLKJLLMHBN {
public:
    ::HPJEECIEDAB* IHFNBHEIIAI; // 0x28
    ::DNIAIFGHFLM* GOHMGCHLKLM; // 0x30
    ::DPHIFKIPMLI* PMGONAJKJAE; // 0x38
    ::System::UInt32 FFFFJCOACPK; // 0x40
    ::APCGKBOPGJL ODMGLBEOBDP; // 0x44
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APCGKBOPGJL*, ::HPJEECIEDAB*, ::DNIAIFGHFLM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2D8710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APCGKBOPGJL* a1, ::HPJEECIEDAB* a2, ::DNIAIFGHFLM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLKHNNLGJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL*, ::HPJEECIEDAB*, ::DNIAIFGHFLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLKHNNLGJF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DGBMKOOLGID = ::System::Void (*)(void*, ::DPHIFKIPMLI*, const ::MethodInfo*);
    struct Hook_DGBMKOOLGID { static constexpr ::std::uintptr_t rva = 0xC2D8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBMKOOLGID"; using Fn = Fn_DGBMKOOLGID; };
    ::System::Void DGBMKOOLGID(::DPHIFKIPMLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLKHNNLGJF_DGBMKOOLGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DPHIFKIPMLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLKHNNLGJF_DGBMKOOLGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckNeedRebuild = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNeedRebuild { static constexpr ::std::uintptr_t rva = 0xC2D88B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CheckNeedRebuild"; using Fn = Fn_m_CheckNeedRebuild; };
    ::System::Boolean m_CheckNeedRebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLKHNNLGJF_CHECKNEEDREBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLKHNNLGJF_CHECKNEEDREBUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_CheckNeedRebuild() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_Rebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Rebuild { static constexpr ::std::uintptr_t rva = 0xC2D89F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_Rebuild"; using Fn = Fn_m_Rebuild; };
    ::System::Void m_Rebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLKHNNLGJF_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLKHNNLGJF_REBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Rebuild() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ABHMEPKGMKA = ::System::Void (*)(void*, ::NCINHOOPPNG*, const ::MethodInfo*);
    struct Hook_ABHMEPKGMKA { static constexpr ::std::uintptr_t rva = 0xC2D9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABHMEPKGMKA"; using Fn = Fn_ABHMEPKGMKA; };
    ::System::Void ABHMEPKGMKA(::NCINHOOPPNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLKHNNLGJF_ABHMEPKGMKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCINHOOPPNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLKHNNLGJF_ABHMEPKGMKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDLKHNNLGJF) == 0x50, "KDLKHNNLGJF size mismatch");
static_assert(offsetof(KDLKHNNLGJF, IHFNBHEIIAI) == 0x28, "KDLKHNNLGJF.IHFNBHEIIAI offset mismatch");
static_assert(offsetof(KDLKHNNLGJF, GOHMGCHLKLM) == 0x30, "KDLKHNNLGJF.GOHMGCHLKLM offset mismatch");
static_assert(offsetof(KDLKHNNLGJF, PMGONAJKJAE) == 0x38, "KDLKHNNLGJF.PMGONAJKJAE offset mismatch");
static_assert(offsetof(KDLKHNNLGJF, FFFFJCOACPK) == 0x40, "KDLKHNNLGJF.FFFFJCOACPK offset mismatch");
static_assert(offsetof(KDLKHNNLGJF, ODMGLBEOBDP) == 0x44, "KDLKHNNLGJF.ODMGLBEOBDP offset mismatch");
UNITYSDK_DIAG_POP
