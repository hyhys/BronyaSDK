#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aj/AJHHFMBOCEN.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GHLMCHNDPHI_CTOR_OFFSET UNITYSDK_OFFSET(0x174B8910)
#define GHLMCHNDPHI_LLNOMNFBGCA_OFFSET UNITYSDK_OFFSET(0x174B7800)
#define GHLMCHNDPHI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x174B7870)
#define GHLMCHNDPHI_CKBINNGEHAI_OFFSET UNITYSDK_OFFSET(0x174B7920)
#define GHLMCHNDPHI_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x174B7B60)
#define GHLMCHNDPHI_EPEOGOEDKPB_OFFSET UNITYSDK_OFFSET(0x174B7FF0)
#define GHLMCHNDPHI_OPBICJODOII_OFFSET UNITYSDK_OFFSET(0x174B7F70)
#define GHLMCHNDPHI_FILGJJIBCPJ_OFFSET UNITYSDK_OFFSET(0x174B8250)
#define GHLMCHNDPHI_MPPKNALDANL_OFFSET UNITYSDK_OFFSET(0x174B8510)
#define GHLMCHNDPHI_GMLKMFDNNFP_OFFSET UNITYSDK_OFFSET(0x174B8610)
#define GHLMCHNDPHI_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x174B8890)
#define GHLMCHNDPHI_ONEXECUTE_B_12_0_OFFSET UNITYSDK_OFFSET(0x174B8920)
#define GHLMCHNDPHI_GETSTATICCELLLOOKATPOSITION_B_16_0_OFFSET UNITYSDK_OFFSET(0x174B8990)

namespace offsets {
struct GHLMCHNDPHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82491u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_FEOKINDNFOP = 0x28u;
    static constexpr ::std::size_t kField_NNIOCPHFNNG = 0x30u;
    static constexpr ::std::size_t kField_MFECFKKKNEJ = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174B8910u;
    static constexpr ::std::uintptr_t kRva_LLNOMNFBGCA = 0x174B7800u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x174B7870u;
    static constexpr ::std::uintptr_t kRva_CKBINNGEHAI = 0x174B7920u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x174B7B60u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_EPEOGOEDKPB = 0x174B7FF0u;
    static constexpr ::std::uintptr_t kRva_OPBICJODOII = 0x174B7F70u;
    static constexpr ::std::uintptr_t kRva_FILGJJIBCPJ = 0x174B8250u;
    static constexpr ::std::uintptr_t kRva_MPPKNALDANL = 0x174B8510u;
    static constexpr ::std::uintptr_t kRva_GMLKMFDNNFP = 0x174B8610u;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x174B8890u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_m_OnExecute_b_u_12_0 = 0x174B8920u;
    static constexpr ::std::uintptr_t kRva_u_u_GetStaticCellLookAtPosition_b_u_16_0 = 0x174B8990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHLMCHNDPHI_TypeDefinitionIndex = 82491u;
#pragma pack(push, 1)
class GHLMCHNDPHI : public ::AJHHFMBOCEN {
public:
    ::JBACCAGFHON* PDENFEFCAGN; // 0x20
    ::Il2CppObject* FEOKINDNFOP; // 0x28
    ::System::String* NNIOCPHFNNG; // 0x30
    ::System::UInt32 MFECFKKKNEJ; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174B8910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLMCHNDPHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLMCHNDPHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLNOMNFBGCA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LLNOMNFBGCA { static constexpr ::std::uintptr_t rva = 0x174B7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLNOMNFBGCA"; using Fn = Fn_LLNOMNFBGCA; };
    ::System::UInt32 LLNOMNFBGCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLMCHNDPHI_LLNOMNFBGCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLMCHNDPHI_LLNOMNFBGCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GHLMCHNDPHI* (*)(::JBACCAGFHON*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x174B7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GHLMCHNDPHI* BPLPBPMEODA(::JBACCAGFHON* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLMCHNDPHI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHLMCHNDPHI* (*)(::JBACCAGFHON*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLMCHNDPHI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CKBINNGEHAI = ::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CKBINNGEHAI { static constexpr ::std::uintptr_t rva = 0x174B7920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKBINNGEHAI"; using Fn = Fn_CKBINNGEHAI; };
    static ::Il2CppObject* CKBINNGEHAI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLMCHNDPHI_CKBINNGEHAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLMCHNDPHI_CKBINNGEHAI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x174B7B60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLMCHNDPHI_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLMCHNDPHI_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EPEOGOEDKPB = ::UnityEngine::Vector3 (*)(::JBACCAGFHON*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EPEOGOEDKPB { static constexpr ::std::uintptr_t rva = 0x174B7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPEOGOEDKPB"; using Fn = Fn_EPEOGOEDKPB; };
    static ::UnityEngine::Vector3 EPEOGOEDKPB(::JBACCAGFHON* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLMCHNDPHI_EPEOGOEDKPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::JBACCAGFHON*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLMCHNDPHI_EPEOGOEDKPB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OPBICJODOII = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_OPBICJODOII { static constexpr ::std::uintptr_t rva = 0x174B7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPBICJODOII"; using Fn = Fn_OPBICJODOII; };
    ::UnityEngine::Vector3 OPBICJODOII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLMCHNDPHI_OPBICJODOII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLMCHNDPHI_OPBICJODOII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FILGJJIBCPJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_FILGJJIBCPJ { static constexpr ::std::uintptr_t rva = 0x174B8250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FILGJJIBCPJ"; using Fn = Fn_FILGJJIBCPJ; };
    ::UnityEngine::Vector3 FILGJJIBCPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLMCHNDPHI_FILGJJIBCPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLMCHNDPHI_FILGJJIBCPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPPKNALDANL = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_MPPKNALDANL { static constexpr ::std::uintptr_t rva = 0x174B8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPPKNALDANL"; using Fn = Fn_MPPKNALDANL; };
    ::UnityEngine::Vector3 MPPKNALDANL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLMCHNDPHI_MPPKNALDANL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLMCHNDPHI_MPPKNALDANL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMLKMFDNNFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMLKMFDNNFP { static constexpr ::std::uintptr_t rva = 0x174B8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMLKMFDNNFP"; using Fn = Fn_GMLKMFDNNFP; };
    ::System::Void GMLKMFDNNFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLMCHNDPHI_GMLKMFDNNFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLMCHNDPHI_GMLKMFDNNFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x174B8890u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLMCHNDPHI_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLMCHNDPHI_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnExecute_b_u_12_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExecute_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0x174B8920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnExecute>b__12_0"; using Fn = Fn_m_OnExecute_b_u_12_0; };
    ::System::Void m_OnExecute_b_u_12_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLMCHNDPHI_ONEXECUTE_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLMCHNDPHI_ONEXECUTE_B_12_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetStaticCellLookAtPosition_b_u_16_0 = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetStaticCellLookAtPosition_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0x174B8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetStaticCellLookAtPosition>b__16_0"; using Fn = Fn_u_u_GetStaticCellLookAtPosition_b_u_16_0; };
    ::System::Int32 u_u_GetStaticCellLookAtPosition_b_u_16_0(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLMCHNDPHI_GETSTATICCELLLOOKATPOSITION_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLMCHNDPHI_GETSTATICCELLLOOKATPOSITION_B_16_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHLMCHNDPHI) == 0x40, "GHLMCHNDPHI size mismatch");
static_assert(offsetof(GHLMCHNDPHI, PDENFEFCAGN) == 0x20, "GHLMCHNDPHI.PDENFEFCAGN offset mismatch");
static_assert(offsetof(GHLMCHNDPHI, FEOKINDNFOP) == 0x28, "GHLMCHNDPHI.FEOKINDNFOP offset mismatch");
static_assert(offsetof(GHLMCHNDPHI, NNIOCPHFNNG) == 0x30, "GHLMCHNDPHI.NNIOCPHFNNG offset mismatch");
static_assert(offsetof(GHLMCHNDPHI, MFECFKKKNEJ) == 0x38, "GHLMCHNDPHI.MFECFKKKNEJ offset mismatch");
UNITYSDK_DIAG_POP
