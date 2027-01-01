#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKDIDBGBGMF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NGLFOJKOKBH_CTOR_OFFSET UNITYSDK_OFFSET(0xCC327B0)
#define NGLFOJKOKBH_CCTOR_OFFSET UNITYSDK_OFFSET(0xCC33C50)
#define NGLFOJKOKBH_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0xCC32700)
#define NGLFOJKOKBH_GET_MAXDEPTH_OFFSET UNITYSDK_OFFSET(0xCC32780)
#define NGLFOJKOKBH_GET_MAXSIZE_OFFSET UNITYSDK_OFFSET(0xCC32790)
#define NGLFOJKOKBH_GET_MINSIZE_OFFSET UNITYSDK_OFFSET(0xCC327A0)
#define NGLFOJKOKBH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC32B80)
#define NGLFOJKOKBH_IBJBBHHLDKE_OFFSET UNITYSDK_OFFSET(0xCC32CD0)
#define NGLFOJKOKBH_BDKGKJABBOM_OFFSET UNITYSDK_OFFSET(0xCC32DE0)
#define NGLFOJKOKBH_NEEKMPBJFIJ_OFFSET UNITYSDK_OFFSET(0xCC32EB0)
#define NGLFOJKOKBH_FFBLBLDPIOA_OFFSET UNITYSDK_OFFSET(0xCC32F80)
#define NGLFOJKOKBH_GODCHGIMIAJ_OFFSET UNITYSDK_OFFSET(0xCC330A0)
#define NGLFOJKOKBH_EODCLPMGKGK_OFFSET UNITYSDK_OFFSET(0xCC332B0)
#define NGLFOJKOKBH_IDPKMAGIAKH_OFFSET UNITYSDK_OFFSET(0xCC33480)
#define NGLFOJKOKBH_BNCOGKHLDLG_OFFSET UNITYSDK_OFFSET(0xCC335B0)
#define NGLFOJKOKBH_GCBCJJMAMIJ_OFFSET UNITYSDK_OFFSET(0xCC33140)
#define NGLFOJKOKBH_HLLBAMKEAEL_OFFSET UNITYSDK_OFFSET(0xCC32900)
#define NGLFOJKOKBH_OGGCBJKOJIK_OFFSET UNITYSDK_OFFSET(0xCC33BB0)

namespace offsets {
struct NGLFOJKOKBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50789u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COANEIDOBOG = 0x10u;
    static constexpr ::std::size_t kField_DHIPFJBEJPI = 0x18u;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x28u;
    static constexpr ::std::size_t kField_AACNFLDFDOH = 0x30u;
    static constexpr ::std::size_t kField_DEIHMFHLHHD = 0x38u;
    static constexpr ::std::size_t kField_m_MaxSize_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_MaxDepth_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_MinSize_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_EJAAFBHDIFE = 0x50u;
    static constexpr ::std::uint32_t kStatic_NMGCFFKBCCI = 0x30470u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC327B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCC33C50u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0xCC32700u;
    static constexpr ::std::uintptr_t kRva_get_MaxDepth = 0xCC32780u;
    static constexpr ::std::uintptr_t kRva_get_MaxSize = 0xCC32790u;
    static constexpr ::std::uintptr_t kRva_get_MinSize = 0xCC327A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC32B80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IBJBBHHLDKE = 0xCC32CD0u;
    static constexpr ::std::uintptr_t kRva_BDKGKJABBOM = 0xCC32DE0u;
    static constexpr ::std::uintptr_t kRva_NEEKMPBJFIJ = 0xCC32EB0u;
    static constexpr ::std::uintptr_t kRva_FFBLBLDPIOA = 0xCC32F80u;
    static constexpr ::std::uintptr_t kRva_GODCHGIMIAJ = 0xCC330A0u;
    static constexpr ::std::uintptr_t kRva_EODCLPMGKGK = 0xCC332B0u;
    static constexpr ::std::uintptr_t kRva_IDPKMAGIAKH = 0xCC33480u;
    static constexpr ::std::uintptr_t kRva_BNCOGKHLDLG = 0xCC335B0u;
    static constexpr ::std::uintptr_t kRva_GCBCJJMAMIJ = 0xCC33140u;
    static constexpr ::std::uintptr_t kRva_HLLBAMKEAEL = 0xCC32900u;
    static constexpr ::std::uintptr_t kRva_OGGCBJKOJIK = 0xCC33BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGLFOJKOKBH_TypeDefinitionIndex = 50789u;
#pragma pack(push, 1)
class NGLFOJKOKBH : public ::Il2CppObject {
public:
    ::IKMHDJELNLE* COANEIDOBOG; // 0x10
    ::FKDIDBGBGMF DHIPFJBEJPI; // 0x18
    ::RPGTools::Octree::Generation::OctreeData* FJCAKOIDONG; // 0x28
    ::UnityEngine::Transform* AACNFLDFDOH; // 0x30
    ::BLCMFPJDHCC* DEIHMFHLHHD; // 0x38
    ::System::Single m_MaxSize_k_u_BackingField; // 0x40
    ::System::Int32 m_MaxDepth_k_u_BackingField; // 0x44
    ::System::Single m_MinSize_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::std::uint8_t EJAAFBHDIFE[0x10]; // 0x50 (opaque: Unity.Collections.NativeArray<KIELGKDDPII>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_NMGCFFKBCCI() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NGLFOJKOKBH_TypeDefinitionIndex, 0x30470u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPGTools::Octree::Generation::OctreeData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC327B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPGTools::Octree::Generation::OctreeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Octree::Generation::OctreeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCC33C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0xCC32700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::UnityEngine::Vector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxDepth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxDepth { static constexpr ::std::uintptr_t rva = 0xCC32780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxDepth"; using Fn = Fn_get_MaxDepth; };
    ::System::Int32 get_MaxDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_GET_MAXDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_GET_MAXDEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSize { static constexpr ::std::uintptr_t rva = 0xCC32790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSize"; using Fn = Fn_get_MaxSize; };
    ::System::Single get_MaxSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_GET_MAXSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_GET_MAXSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinSize { static constexpr ::std::uintptr_t rva = 0xCC327A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinSize"; using Fn = Fn_get_MinSize; };
    ::System::Single get_MinSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_GET_MINSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_GET_MINSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC32B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IBJBBHHLDKE = ::RPGTools::Octree::Generation::OctreeLinkData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IBJBBHHLDKE { static constexpr ::std::uintptr_t rva = 0xCC32CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBJBBHHLDKE"; using Fn = Fn_IBJBBHHLDKE; };
    ::RPGTools::Octree::Generation::OctreeLinkData* IBJBBHHLDKE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_IBJBBHHLDKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Octree::Generation::OctreeLinkData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_IBJBBHHLDKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDKGKJABBOM = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BDKGKJABBOM { static constexpr ::std::uintptr_t rva = 0xCC32DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDKGKJABBOM"; using Fn = Fn_BDKGKJABBOM; };
    ::UnityEngine::Vector3 BDKGKJABBOM(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_BDKGKJABBOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_BDKGKJABBOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEEKMPBJFIJ = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NEEKMPBJFIJ { static constexpr ::std::uintptr_t rva = 0xCC32EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEEKMPBJFIJ"; using Fn = Fn_NEEKMPBJFIJ; };
    ::UnityEngine::Vector3 NEEKMPBJFIJ(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_NEEKMPBJFIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_NEEKMPBJFIJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFBLBLDPIOA = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FFBLBLDPIOA { static constexpr ::std::uintptr_t rva = 0xCC32F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFBLBLDPIOA"; using Fn = Fn_FFBLBLDPIOA; };
    ::System::Boolean FFBLBLDPIOA(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_FFBLBLDPIOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_FFBLBLDPIOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GODCHGIMIAJ = ::FKDIDBGBGMF (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GODCHGIMIAJ { static constexpr ::std::uintptr_t rva = 0xCC330A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GODCHGIMIAJ"; using Fn = Fn_GODCHGIMIAJ; };
    ::FKDIDBGBGMF GODCHGIMIAJ(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_GODCHGIMIAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FKDIDBGBGMF (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_GODCHGIMIAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EODCLPMGKGK = ::FKDIDBGBGMF (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EODCLPMGKGK { static constexpr ::std::uintptr_t rva = 0xCC332B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EODCLPMGKGK"; using Fn = Fn_EODCLPMGKGK; };
    ::FKDIDBGBGMF EODCLPMGKGK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_EODCLPMGKGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FKDIDBGBGMF (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_EODCLPMGKGK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDPKMAGIAKH = ::FKDIDBGBGMF (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IDPKMAGIAKH { static constexpr ::std::uintptr_t rva = 0xCC33480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDPKMAGIAKH"; using Fn = Fn_IDPKMAGIAKH; };
    ::FKDIDBGBGMF IDPKMAGIAKH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_IDPKMAGIAKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FKDIDBGBGMF (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_IDPKMAGIAKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNCOGKHLDLG = ::FKDIDBGBGMF (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BNCOGKHLDLG { static constexpr ::std::uintptr_t rva = 0xCC335B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNCOGKHLDLG"; using Fn = Fn_BNCOGKHLDLG; };
    ::FKDIDBGBGMF BNCOGKHLDLG(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_BNCOGKHLDLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FKDIDBGBGMF (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_BNCOGKHLDLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCBCJJMAMIJ = ::System::Boolean (*)(void*, ::FKDIDBGBGMF*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GCBCJJMAMIJ { static constexpr ::std::uintptr_t rva = 0xCC33140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCBCJJMAMIJ"; using Fn = Fn_GCBCJJMAMIJ; };
    ::System::Boolean GCBCJJMAMIJ(::FKDIDBGBGMF* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_GCBCJJMAMIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FKDIDBGBGMF*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_GCBCJJMAMIJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HLLBAMKEAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLLBAMKEAEL { static constexpr ::std::uintptr_t rva = 0xCC32900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLLBAMKEAEL"; using Fn = Fn_HLLBAMKEAEL; };
    ::System::Void HLLBAMKEAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_HLLBAMKEAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_HLLBAMKEAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGGCBJKOJIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGGCBJKOJIK { static constexpr ::std::uintptr_t rva = 0xCC33BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGGCBJKOJIK"; using Fn = Fn_OGGCBJKOJIK; };
    ::System::Void OGGCBJKOJIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGLFOJKOKBH_OGGCBJKOJIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGLFOJKOKBH_OGGCBJKOJIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGLFOJKOKBH) == 0x60, "NGLFOJKOKBH size mismatch");
static_assert(offsetof(NGLFOJKOKBH, COANEIDOBOG) == 0x10, "NGLFOJKOKBH.COANEIDOBOG offset mismatch");
static_assert(offsetof(NGLFOJKOKBH, DHIPFJBEJPI) == 0x18, "NGLFOJKOKBH.DHIPFJBEJPI offset mismatch");
static_assert(offsetof(NGLFOJKOKBH, FJCAKOIDONG) == 0x28, "NGLFOJKOKBH.FJCAKOIDONG offset mismatch");
static_assert(offsetof(NGLFOJKOKBH, AACNFLDFDOH) == 0x30, "NGLFOJKOKBH.AACNFLDFDOH offset mismatch");
static_assert(offsetof(NGLFOJKOKBH, DEIHMFHLHHD) == 0x38, "NGLFOJKOKBH.DEIHMFHLHHD offset mismatch");
static_assert(offsetof(NGLFOJKOKBH, m_MaxSize_k_u_BackingField) == 0x40, "NGLFOJKOKBH.m_MaxSize_k_u_BackingField offset mismatch");
static_assert(offsetof(NGLFOJKOKBH, m_MaxDepth_k_u_BackingField) == 0x44, "NGLFOJKOKBH.m_MaxDepth_k_u_BackingField offset mismatch");
static_assert(offsetof(NGLFOJKOKBH, m_MinSize_k_u_BackingField) == 0x48, "NGLFOJKOKBH.m_MinSize_k_u_BackingField offset mismatch");
static_assert(offsetof(NGLFOJKOKBH, EJAAFBHDIFE) == 0x50, "NGLFOJKOKBH.EJAAFBHDIFE offset mismatch");
UNITYSDK_DIAG_POP
