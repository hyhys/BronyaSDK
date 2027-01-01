#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AsyncGPUReadbackRequest.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define DENDPLEJIPM_MHHKLNEDILB_CTOR_OFFSET UNITYSDK_OFFSET(0xFE0AFA0)
#define DENDPLEJIPM_MHHKLNEDILB_FINALIZE_OFFSET UNITYSDK_OFFSET(0xFE0C170)
#define DENDPLEJIPM_MHHKLNEDILB_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xFE0BA00)
#define DENDPLEJIPM_MHHKLNEDILB_CPLIEDLFHJH_OFFSET UNITYSDK_OFFSET(0xFE0ACC0)
#define DENDPLEJIPM_MHHKLNEDILB_EKKPLPGGBNK_OFFSET UNITYSDK_OFFSET(0xFE0A3C0)
#define DENDPLEJIPM_MHHKLNEDILB_NKPBILFIMCM_OFFSET UNITYSDK_OFFSET(0xFE0B880)
#define DENDPLEJIPM_MHHKLNEDILB_PLICGIHDFFC_OFFSET UNITYSDK_OFFSET(0xFE0B380)
#define DENDPLEJIPM_MHHKLNEDILB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFE0C270)
#define DENDPLEJIPM_MHHKLNEDILB_GBMKHJOBNPH_OFFSET UNITYSDK_OFFSET(0xFE0C2C0)
#define DENDPLEJIPM_MHHKLNEDILB_DLFKFJOLDCF_OFFSET UNITYSDK_OFFSET(0xFE0B1C0)

namespace offsets {
struct DENDPLEJIPM__MHHKLNEDILB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72676u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIFNLNOLAJC = 0x10u;
    static constexpr ::std::size_t kField_BHHJMAOIAOM = 0x18u;
    static constexpr ::std::size_t kField_BKPAKEADKOM = 0x20u;
    static constexpr ::std::size_t kField_DJMPAIFPBCM = 0x28u;
    static constexpr ::std::size_t kField_ALANEOALIFK = 0x30u;
    static constexpr ::std::size_t kField_MLNAIBGJAGD = 0x38u;
    static constexpr ::std::size_t kField_EDCJKBFNJBP = 0x40u;
    static constexpr ::std::size_t kField_GOJNFHCLBAF = 0x48u;
    static constexpr ::std::size_t kField_BECBMGHFMNA = 0x50u;
    static constexpr ::std::size_t kField_CIDOIOPKOKP = 0x58u;
    static constexpr ::std::size_t kField_PIHPNGEIJBO = 0x60u;
    static constexpr ::std::size_t kField_POLPDEKOOCM = 0x64u;
    static constexpr ::std::size_t kField_JAGIDLCEAPD = 0x65u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE0AFA0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0xFE0C170u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xFE0BA00u;
    static constexpr ::std::uintptr_t kRva_CPLIEDLFHJH = 0xFE0ACC0u;
    static constexpr ::std::uintptr_t kRva_EKKPLPGGBNK = 0xFE0A3C0u;
    static constexpr ::std::uintptr_t kRva_NKPBILFIMCM = 0xFE0B880u;
    static constexpr ::std::uintptr_t kRva_PLICGIHDFFC = 0xFE0B380u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFE0C270u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GBMKHJOBNPH = 0xFE0C2C0u;
    static constexpr ::std::uintptr_t kRva_DLFKFJOLDCF = 0xFE0B1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DENDPLEJIPM__MHHKLNEDILB_TypeDefinitionIndex = 72676u;
#pragma pack(push, 1)
class DENDPLEJIPM__MHHKLNEDILB : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Vector2>* NIFNLNOLAJC; // 0x10
    ::Il2CppList<::System::Action*>* BHHJMAOIAOM; // 0x18
    ::Il2CppArray<::System::Action*>* BKPAKEADKOM; // 0x20
    ::UnityEngine::RenderTexture* DJMPAIFPBCM; // 0x28
    ::Il2CppArray<::UnityEngine::Vector4>* ALANEOALIFK; // 0x30
    ::UnityEngine::ComputeShader* MLNAIBGJAGD; // 0x38
    ::Il2CppArray<::UnityEngine::Vector2>* EDCJKBFNJBP; // 0x40
    ::Il2CppObject* GOJNFHCLBAF; // 0x48
    ::UnityEngine::Texture2D* BECBMGHFMNA; // 0x50
    ::UnityEngine::ComputeBuffer* CIDOIOPKOKP; // 0x58
    ::System::Int32 PIHPNGEIJBO; // 0x60
    ::System::Boolean POLPDEKOOCM; // 0x64
    ::System::Boolean JAGIDLCEAPD; // 0x65
    ::std::uint8_t _tail_pad_0x66[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::UnityEngine::ComputeShader*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE0AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Texture2D* a1, ::UnityEngine::ComputeShader* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DENDPLEJIPM_MHHKLNEDILB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::UnityEngine::ComputeShader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DENDPLEJIPM_MHHKLNEDILB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0xFE0C170u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DENDPLEJIPM_MHHKLNEDILB_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DENDPLEJIPM_MHHKLNEDILB_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xFE0BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DENDPLEJIPM_MHHKLNEDILB_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DENDPLEJIPM_MHHKLNEDILB_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPLIEDLFHJH = ::System::Void (*)(void*, ::System::Int32, ::System::Action*, const ::MethodInfo*);
    struct Hook_CPLIEDLFHJH { static constexpr ::std::uintptr_t rva = 0xFE0ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPLIEDLFHJH"; using Fn = Fn_CPLIEDLFHJH; };
    ::System::Void CPLIEDLFHJH(::System::Int32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DENDPLEJIPM_MHHKLNEDILB_CPLIEDLFHJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DENDPLEJIPM_MHHKLNEDILB_CPLIEDLFHJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKKPLPGGBNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKKPLPGGBNK { static constexpr ::std::uintptr_t rva = 0xFE0A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKKPLPGGBNK"; using Fn = Fn_EKKPLPGGBNK; };
    ::System::Void EKKPLPGGBNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DENDPLEJIPM_MHHKLNEDILB_EKKPLPGGBNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DENDPLEJIPM_MHHKLNEDILB_EKKPLPGGBNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKPBILFIMCM = ::System::Int32 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_NKPBILFIMCM { static constexpr ::std::uintptr_t rva = 0xFE0B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPBILFIMCM"; using Fn = Fn_NKPBILFIMCM; };
    ::System::Int32 NKPBILFIMCM(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DENDPLEJIPM_MHHKLNEDILB_NKPBILFIMCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DENDPLEJIPM_MHHKLNEDILB_NKPBILFIMCM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLICGIHDFFC = ::UnityEngine::Vector4 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PLICGIHDFFC { static constexpr ::std::uintptr_t rva = 0xFE0B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLICGIHDFFC"; using Fn = Fn_PLICGIHDFFC; };
    ::UnityEngine::Vector4 PLICGIHDFFC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DENDPLEJIPM_MHHKLNEDILB_PLICGIHDFFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DENDPLEJIPM_MHHKLNEDILB_PLICGIHDFFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFE0C270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DENDPLEJIPM_MHHKLNEDILB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DENDPLEJIPM_MHHKLNEDILB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GBMKHJOBNPH = ::System::Void (*)(void*, ::UnityEngine::Rendering::AsyncGPUReadbackRequest, const ::MethodInfo*);
    struct Hook_GBMKHJOBNPH { static constexpr ::std::uintptr_t rva = 0xFE0C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMKHJOBNPH"; using Fn = Fn_GBMKHJOBNPH; };
    ::System::Void GBMKHJOBNPH(::UnityEngine::Rendering::AsyncGPUReadbackRequest a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DENDPLEJIPM_MHHKLNEDILB_GBMKHJOBNPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::AsyncGPUReadbackRequest, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DENDPLEJIPM_MHHKLNEDILB_GBMKHJOBNPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLFKFJOLDCF = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_DLFKFJOLDCF { static constexpr ::std::uintptr_t rva = 0xFE0B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFKFJOLDCF"; using Fn = Fn_DLFKFJOLDCF; };
    ::System::Void DLFKFJOLDCF(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DENDPLEJIPM_MHHKLNEDILB_DLFKFJOLDCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DENDPLEJIPM_MHHKLNEDILB_DLFKFJOLDCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DENDPLEJIPM__MHHKLNEDILB) == 0x68, "DENDPLEJIPM__MHHKLNEDILB size mismatch");
static_assert(offsetof(DENDPLEJIPM__MHHKLNEDILB, NIFNLNOLAJC) == 0x10, "DENDPLEJIPM__MHHKLNEDILB.NIFNLNOLAJC offset mismatch");
static_assert(offsetof(DENDPLEJIPM__MHHKLNEDILB, BHHJMAOIAOM) == 0x18, "DENDPLEJIPM__MHHKLNEDILB.BHHJMAOIAOM offset mismatch");
static_assert(offsetof(DENDPLEJIPM__MHHKLNEDILB, BKPAKEADKOM) == 0x20, "DENDPLEJIPM__MHHKLNEDILB.BKPAKEADKOM offset mismatch");
static_assert(offsetof(DENDPLEJIPM__MHHKLNEDILB, DJMPAIFPBCM) == 0x28, "DENDPLEJIPM__MHHKLNEDILB.DJMPAIFPBCM offset mismatch");
static_assert(offsetof(DENDPLEJIPM__MHHKLNEDILB, ALANEOALIFK) == 0x30, "DENDPLEJIPM__MHHKLNEDILB.ALANEOALIFK offset mismatch");
static_assert(offsetof(DENDPLEJIPM__MHHKLNEDILB, MLNAIBGJAGD) == 0x38, "DENDPLEJIPM__MHHKLNEDILB.MLNAIBGJAGD offset mismatch");
static_assert(offsetof(DENDPLEJIPM__MHHKLNEDILB, EDCJKBFNJBP) == 0x40, "DENDPLEJIPM__MHHKLNEDILB.EDCJKBFNJBP offset mismatch");
static_assert(offsetof(DENDPLEJIPM__MHHKLNEDILB, GOJNFHCLBAF) == 0x48, "DENDPLEJIPM__MHHKLNEDILB.GOJNFHCLBAF offset mismatch");
static_assert(offsetof(DENDPLEJIPM__MHHKLNEDILB, BECBMGHFMNA) == 0x50, "DENDPLEJIPM__MHHKLNEDILB.BECBMGHFMNA offset mismatch");
static_assert(offsetof(DENDPLEJIPM__MHHKLNEDILB, CIDOIOPKOKP) == 0x58, "DENDPLEJIPM__MHHKLNEDILB.CIDOIOPKOKP offset mismatch");
static_assert(offsetof(DENDPLEJIPM__MHHKLNEDILB, PIHPNGEIJBO) == 0x60, "DENDPLEJIPM__MHHKLNEDILB.PIHPNGEIJBO offset mismatch");
static_assert(offsetof(DENDPLEJIPM__MHHKLNEDILB, POLPDEKOOCM) == 0x64, "DENDPLEJIPM__MHHKLNEDILB.POLPDEKOOCM offset mismatch");
static_assert(offsetof(DENDPLEJIPM__MHHKLNEDILB, JAGIDLCEAPD) == 0x65, "DENDPLEJIPM__MHHKLNEDILB.JAGIDLCEAPD offset mismatch");
UNITYSDK_DIAG_POP
