#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKDIDBGBGMF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PCBBDIOMLOP_CCTOR_OFFSET UNITYSDK_OFFSET(0xD110460)
#define PCBBDIOMLOP_GKHOFMHGHCB_OFFSET UNITYSDK_OFFSET(0xD10EAA0)
#define PCBBDIOMLOP_HEPELILOKDJ_OFFSET UNITYSDK_OFFSET(0xD10EC70)
#define PCBBDIOMLOP_ILJGPAIPIDG_OFFSET UNITYSDK_OFFSET(0xD10F120)
#define PCBBDIOMLOP_MJLLHMGLOHL_OFFSET UNITYSDK_OFFSET(0xD10F480)
#define PCBBDIOMLOP_NLLGMPFCNAL_OFFSET UNITYSDK_OFFSET(0xD10F2A0)
#define PCBBDIOMLOP_BCHOMFBMDGH_OFFSET UNITYSDK_OFFSET(0xD10F6F0)
#define PCBBDIOMLOP_EHJNBBJCJBA_OFFSET UNITYSDK_OFFSET(0xD10FBB0)
#define PCBBDIOMLOP_DFGCAOKHECL_OFFSET UNITYSDK_OFFSET(0xD10F630)
#define PCBBDIOMLOP_JKPHNDLOGJF_OFFSET UNITYSDK_OFFSET(0xD10FC40)
#define PCBBDIOMLOP_DEMOCDKEOGO_OFFSET UNITYSDK_OFFSET(0xD10FD30)
#define PCBBDIOMLOP_HCAENNPAMDA_OFFSET UNITYSDK_OFFSET(0xD10FF90)
#define PCBBDIOMLOP_FKGIMDPFAPF_OFFSET UNITYSDK_OFFSET(0xD110080)
#define PCBBDIOMLOP_OHOCOHKIEJF_OFFSET UNITYSDK_OFFSET(0xD10F3A0)
#define PCBBDIOMLOP_OHOCOHKIEJF_OFFSET_2 UNITYSDK_OFFSET(0xD110130)
#define PCBBDIOMLOP_OGGCBJKOJIK_OFFSET UNITYSDK_OFFSET(0xD110320)

namespace offsets {
struct PCBBDIOMLOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50814u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MCNHCAPBMDG = 0x775E0u;
    static constexpr ::std::uint32_t kStatic_BPIPGCNHLKO = 0x775E8u;
    static constexpr ::std::uint32_t kStatic_IPFJOLOOAGF = 0x775F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD110460u;
    static constexpr ::std::uintptr_t kRva_GKHOFMHGHCB = 0xD10EAA0u;
    static constexpr ::std::uintptr_t kRva_HEPELILOKDJ = 0xD10EC70u;
    static constexpr ::std::uintptr_t kRva_ILJGPAIPIDG = 0xD10F120u;
    static constexpr ::std::uintptr_t kRva_MJLLHMGLOHL = 0xD10F480u;
    static constexpr ::std::uintptr_t kRva_NLLGMPFCNAL = 0xD10F2A0u;
    static constexpr ::std::uintptr_t kRva_BCHOMFBMDGH = 0xD10F6F0u;
    static constexpr ::std::uintptr_t kRva_EHJNBBJCJBA = 0xD10FBB0u;
    static constexpr ::std::uintptr_t kRva_DFGCAOKHECL = 0xD10F630u;
    static constexpr ::std::uintptr_t kRva_JKPHNDLOGJF = 0xD10FC40u;
    static constexpr ::std::uintptr_t kRva_DEMOCDKEOGO = 0xD10FD30u;
    static constexpr ::std::uintptr_t kRva_HCAENNPAMDA = 0xD10FF90u;
    static constexpr ::std::uintptr_t kRva_FKGIMDPFAPF = 0xD110080u;
    static constexpr ::std::uintptr_t kRva_OHOCOHKIEJF = 0xD10F3A0u;
    static constexpr ::std::uintptr_t kRva_OHOCOHKIEJF_2 = 0xD110130u;
    static constexpr ::std::uintptr_t kRva_OGGCBJKOJIK = 0xD110320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCBBDIOMLOP_TypeDefinitionIndex = 50814u;
#pragma pack(push, 1)
class PCBBDIOMLOP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_MCNHCAPBMDG() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Collider*>**>(::Il2CppClass::GetStaticFieldFromIndex(PCBBDIOMLOP_TypeDefinitionIndex, 0x775E0u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_BPIPGCNHLKO() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(PCBBDIOMLOP_TypeDefinitionIndex, 0x775E8u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_IPFJOLOOAGF() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(PCBBDIOMLOP_TypeDefinitionIndex, 0x775F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD110460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBBDIOMLOP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBBDIOMLOP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GKHOFMHGHCB = ::RPGTools::Octree::Generation::OctreeData* (*)(::System::String*, ::UnityEngine::Transform*, ::System::Single, ::System::Int32, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_GKHOFMHGHCB { static constexpr ::std::uintptr_t rva = 0xD10EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKHOFMHGHCB"; using Fn = Fn_GKHOFMHGHCB; };
    static ::RPGTools::Octree::Generation::OctreeData* GKHOFMHGHCB(::System::String* a1, ::UnityEngine::Transform* a2, ::System::Single a3, ::System::Int32 a4, ::UnityEngine::LayerMask a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBBDIOMLOP_GKHOFMHGHCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Octree::Generation::OctreeData* (*)(::System::String*, ::UnityEngine::Transform*, ::System::Single, ::System::Int32, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBBDIOMLOP_GKHOFMHGHCB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_HEPELILOKDJ = ::System::Void (*)(::UnityEngine::Transform*, ::RPGTools::Octree::Generation::OctreeNodeData*, ::System::Int32, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_HEPELILOKDJ { static constexpr ::std::uintptr_t rva = 0xD10EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEPELILOKDJ"; using Fn = Fn_HEPELILOKDJ; };
    static ::System::Void HEPELILOKDJ(::UnityEngine::Transform* a1, ::RPGTools::Octree::Generation::OctreeNodeData* a2, ::System::Int32 a3, ::UnityEngine::LayerMask a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBBDIOMLOP_HEPELILOKDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::RPGTools::Octree::Generation::OctreeNodeData*, ::System::Int32, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBBDIOMLOP_HEPELILOKDJ_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ILJGPAIPIDG = ::System::Void (*)(::RPGTools::Octree::Generation::OctreeNodeData*, const ::MethodInfo*);
    struct Hook_ILJGPAIPIDG { static constexpr ::std::uintptr_t rva = 0xD10F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILJGPAIPIDG"; using Fn = Fn_ILJGPAIPIDG; };
    static ::System::Void ILJGPAIPIDG(::RPGTools::Octree::Generation::OctreeNodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBBDIOMLOP_ILJGPAIPIDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPGTools::Octree::Generation::OctreeNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBBDIOMLOP_ILJGPAIPIDG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MJLLHMGLOHL = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_MJLLHMGLOHL { static constexpr ::std::uintptr_t rva = 0xD10F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJLLHMGLOHL"; using Fn = Fn_MJLLHMGLOHL; };
    static ::System::Boolean MJLLHMGLOHL(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Single a3, ::UnityEngine::LayerMask a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBBDIOMLOP_MJLLHMGLOHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBBDIOMLOP_MJLLHMGLOHL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NLLGMPFCNAL = ::System::Int32 (*)(::RPGTools::Octree::Generation::OctreeNodeData*, const ::MethodInfo*);
    struct Hook_NLLGMPFCNAL { static constexpr ::std::uintptr_t rva = 0xD10F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLLGMPFCNAL"; using Fn = Fn_NLLGMPFCNAL; };
    static ::System::Int32 NLLGMPFCNAL(::RPGTools::Octree::Generation::OctreeNodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBBDIOMLOP_NLLGMPFCNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPGTools::Octree::Generation::OctreeNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBBDIOMLOP_NLLGMPFCNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BCHOMFBMDGH = ::UnityEngine::Vector3 (*)(::FKDIDBGBGMF, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_BCHOMFBMDGH { static constexpr ::std::uintptr_t rva = 0xD10F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCHOMFBMDGH"; using Fn = Fn_BCHOMFBMDGH; };
    static ::UnityEngine::Vector3 BCHOMFBMDGH(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBBDIOMLOP_BCHOMFBMDGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::FKDIDBGBGMF, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBBDIOMLOP_BCHOMFBMDGH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EHJNBBJCJBA = ::System::Int32 (*)(::FKDIDBGBGMF, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_EHJNBBJCJBA { static constexpr ::std::uintptr_t rva = 0xD10FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHJNBBJCJBA"; using Fn = Fn_EHJNBBJCJBA; };
    static ::System::Int32 EHJNBBJCJBA(::FKDIDBGBGMF a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBBDIOMLOP_EHJNBBJCJBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::FKDIDBGBGMF, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBBDIOMLOP_EHJNBBJCJBA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DFGCAOKHECL = ::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_DFGCAOKHECL { static constexpr ::std::uintptr_t rva = 0xD10F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFGCAOKHECL"; using Fn = Fn_DFGCAOKHECL; };
    static ::UnityEngine::Vector3 DFGCAOKHECL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBBDIOMLOP_DFGCAOKHECL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBBDIOMLOP_DFGCAOKHECL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JKPHNDLOGJF = ::System::Single (*)(::FKDIDBGBGMF, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_JKPHNDLOGJF { static constexpr ::std::uintptr_t rva = 0xD10FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKPHNDLOGJF"; using Fn = Fn_JKPHNDLOGJF; };
    static ::System::Single JKPHNDLOGJF(::FKDIDBGBGMF a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBBDIOMLOP_JKPHNDLOGJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::FKDIDBGBGMF, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBBDIOMLOP_JKPHNDLOGJF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DEMOCDKEOGO = ::System::Int32 (*)(::FKDIDBGBGMF, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_DEMOCDKEOGO { static constexpr ::std::uintptr_t rva = 0xD10FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEMOCDKEOGO"; using Fn = Fn_DEMOCDKEOGO; };
    static ::System::Int32 DEMOCDKEOGO(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBBDIOMLOP_DEMOCDKEOGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::FKDIDBGBGMF, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBBDIOMLOP_DEMOCDKEOGO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HCAENNPAMDA = ::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_HCAENNPAMDA { static constexpr ::std::uintptr_t rva = 0xD10FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCAENNPAMDA"; using Fn = Fn_HCAENNPAMDA; };
    static ::UnityEngine::Vector3 HCAENNPAMDA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBBDIOMLOP_HCAENNPAMDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBBDIOMLOP_HCAENNPAMDA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FKGIMDPFAPF = ::Il2CppArray<::System::Int32>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_FKGIMDPFAPF { static constexpr ::std::uintptr_t rva = 0xD110080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKGIMDPFAPF"; using Fn = Fn_FKGIMDPFAPF; };
    static ::Il2CppArray<::System::Int32>* FKGIMDPFAPF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBBDIOMLOP_FKGIMDPFAPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBBDIOMLOP_FKGIMDPFAPF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OHOCOHKIEJF = ::System::String* (*)(::System::String*, ::RPGTools::Octree::Generation::OctreeNodeData*, const ::MethodInfo*);
    struct Hook_OHOCOHKIEJF { static constexpr ::std::uintptr_t rva = 0xD10F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHOCOHKIEJF"; using Fn = Fn_OHOCOHKIEJF; };
    static ::System::String* OHOCOHKIEJF(::System::String* a1, ::RPGTools::Octree::Generation::OctreeNodeData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBBDIOMLOP_OHOCOHKIEJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::RPGTools::Octree::Generation::OctreeNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBBDIOMLOP_OHOCOHKIEJF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OHOCOHKIEJF_2 = ::System::Int32 (*)(::Il2CppArray<::RPGTools::Octree::Generation::OctreeNodeNativeData>*, ::System::Int32, ::System::Int32, ::RPGTools::Octree::Generation::OctreeNodeData*, const ::MethodInfo*);
    struct Hook_OHOCOHKIEJF_2 { static constexpr ::std::uintptr_t rva = 0xD110130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHOCOHKIEJF"; using Fn = Fn_OHOCOHKIEJF_2; };
    static ::System::Int32 OHOCOHKIEJF_2(::Il2CppArray<::RPGTools::Octree::Generation::OctreeNodeNativeData>* a1, ::System::Int32 a2, ::System::Int32 a3, ::RPGTools::Octree::Generation::OctreeNodeData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBBDIOMLOP_OHOCOHKIEJF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::RPGTools::Octree::Generation::OctreeNodeNativeData>*, ::System::Int32, ::System::Int32, ::RPGTools::Octree::Generation::OctreeNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBBDIOMLOP_OHOCOHKIEJF_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OGGCBJKOJIK = ::System::Void (*)(::UnityEngine::Transform*, ::FKDIDBGBGMF, const ::MethodInfo*);
    struct Hook_OGGCBJKOJIK { static constexpr ::std::uintptr_t rva = 0xD110320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGGCBJKOJIK"; using Fn = Fn_OGGCBJKOJIK; };
    static ::System::Void OGGCBJKOJIK(::UnityEngine::Transform* a1, ::FKDIDBGBGMF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCBBDIOMLOP_OGGCBJKOJIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::FKDIDBGBGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCBBDIOMLOP_OGGCBJKOJIK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCBBDIOMLOP) == 0x10, "PCBBDIOMLOP size mismatch");
UNITYSDK_DIAG_POP
