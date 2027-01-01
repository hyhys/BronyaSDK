#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GJMJIENPDDF_CCTOR_OFFSET UNITYSDK_OFFSET(0x17510470)
#define GJMJIENPDDF_JBNLAMEIACH_OFFSET UNITYSDK_OFFSET(0x17506EA0)
#define GJMJIENPDDF_FFKDAPAGHMJ_OFFSET UNITYSDK_OFFSET(0x17506F40)
#define GJMJIENPDDF_FGGKKPHOPDK_OFFSET UNITYSDK_OFFSET(0x17507140)
#define GJMJIENPDDF_CPJCNKFEEGP_OFFSET UNITYSDK_OFFSET(0x175075E0)
#define GJMJIENPDDF_LHHDACLJONJ_OFFSET UNITYSDK_OFFSET(0x17508190)
#define GJMJIENPDDF_IADPEPHCNBN_OFFSET UNITYSDK_OFFSET(0x1750A220)
#define GJMJIENPDDF_LEHJAKDPMIL_OFFSET UNITYSDK_OFFSET(0x1750B1C0)
#define GJMJIENPDDF_EMNJNAKDAAO_OFFSET UNITYSDK_OFFSET(0x1750CD60)
#define GJMJIENPDDF_OAJDOMAOEAN_OFFSET UNITYSDK_OFFSET(0x1750D3B0)
#define GJMJIENPDDF_IMJBAANBJOA_OFFSET UNITYSDK_OFFSET(0x1750D4D0)
#define GJMJIENPDDF_BHPKINNCGIP_OFFSET UNITYSDK_OFFSET(0x1750D700)
#define GJMJIENPDDF_MHIIHCEGNAB_OFFSET UNITYSDK_OFFSET(0x1750E0D0)
#define GJMJIENPDDF_MPFCIJBANME_OFFSET UNITYSDK_OFFSET(0x1750E590)
#define GJMJIENPDDF_IHKDPLHACJN_OFFSET UNITYSDK_OFFSET(0x1750F6D0)
#define GJMJIENPDDF_EEHEGLDGEAO_OFFSET UNITYSDK_OFFSET(0x17509F20)
#define GJMJIENPDDF_NGKIHMLBGLE_OFFSET UNITYSDK_OFFSET(0x17509C80)
#define GJMJIENPDDF_BECLAHDLPGL_OFFSET UNITYSDK_OFFSET(0x1750FE40)
#define GJMJIENPDDF_ANCEOJDJBDK_OFFSET UNITYSDK_OFFSET(0x17510200)

namespace offsets {
struct GJMJIENPDDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74303u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GGJOIOGOMFE = 0x682A0u;
    static constexpr ::std::uint32_t kStatic_GHHDEEIDLNH = 0x682A8u;
    static constexpr ::std::uint32_t kStatic_MJNJGCEAGCA = 0x682B0u;
    static constexpr ::std::uint32_t kStatic_ACPGINGIHFD = 0x682B8u;
    static constexpr ::std::uint32_t kStatic_MMMMLJIAAJA = 0x682C0u;
    static constexpr ::std::uint32_t kStatic_NCFEABKDBOC = 0x14F10u;
    static constexpr ::std::uint32_t kStatic_IKFDMCHHMAL = 0x14F40u;
    static constexpr ::std::uint32_t kStatic_CKBKEALFBME = 0x14F70u;
    static constexpr ::std::uint32_t kStatic_JHFLIBJHFEG = 0x14F74u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17510470u;
    static constexpr ::std::uintptr_t kRva_JBNLAMEIACH = 0x17506EA0u;
    static constexpr ::std::uintptr_t kRva_FFKDAPAGHMJ = 0x17506F40u;
    static constexpr ::std::uintptr_t kRva_FGGKKPHOPDK = 0x17507140u;
    static constexpr ::std::uintptr_t kRva_CPJCNKFEEGP = 0x175075E0u;
    static constexpr ::std::uintptr_t kRva_LHHDACLJONJ = 0x17508190u;
    static constexpr ::std::uintptr_t kRva_IADPEPHCNBN = 0x1750A220u;
    static constexpr ::std::uintptr_t kRva_LEHJAKDPMIL = 0x1750B1C0u;
    static constexpr ::std::uintptr_t kRva_EMNJNAKDAAO = 0x1750CD60u;
    static constexpr ::std::uintptr_t kRva_OAJDOMAOEAN = 0x1750D3B0u;
    static constexpr ::std::uintptr_t kRva_IMJBAANBJOA = 0x1750D4D0u;
    static constexpr ::std::uintptr_t kRva_BHPKINNCGIP = 0x1750D700u;
    static constexpr ::std::uintptr_t kRva_MHIIHCEGNAB = 0x1750E0D0u;
    static constexpr ::std::uintptr_t kRva_MPFCIJBANME = 0x1750E590u;
    static constexpr ::std::uintptr_t kRva_IHKDPLHACJN = 0x1750F6D0u;
    static constexpr ::std::uintptr_t kRva_EEHEGLDGEAO = 0x17509F20u;
    static constexpr ::std::uintptr_t kRva_NGKIHMLBGLE = 0x17509C80u;
    static constexpr ::std::uintptr_t kRva_BECLAHDLPGL = 0x1750FE40u;
    static constexpr ::std::uintptr_t kRva_ANCEOJDJBDK = 0x17510200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJMJIENPDDF_TypeDefinitionIndex = 74303u;
#pragma pack(push, 1)
class GJMJIENPDDF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::PDHLJJCMEDJ>** StaticGet_GGJOIOGOMFE() noexcept {
        return reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>**>(::Il2CppClass::GetStaticFieldFromIndex(GJMJIENPDDF_TypeDefinitionIndex, 0x682A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_GHHDEEIDLNH() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Collider*>**>(::Il2CppClass::GetStaticFieldFromIndex(GJMJIENPDDF_TypeDefinitionIndex, 0x682A8u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_MJNJGCEAGCA() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>**>(::Il2CppClass::GetStaticFieldFromIndex(GJMJIENPDDF_TypeDefinitionIndex, 0x682B0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_ACPGINGIHFD() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(GJMJIENPDDF_TypeDefinitionIndex, 0x682B8u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_MMMMLJIAAJA() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>**>(::Il2CppClass::GetStaticFieldFromIndex(GJMJIENPDDF_TypeDefinitionIndex, 0x682C0u));
    }
    [[nodiscard]] static ::UnityEngine::RaycastHit* StaticGet_NCFEABKDBOC() noexcept {
        return reinterpret_cast<::UnityEngine::RaycastHit*>(::Il2CppClass::GetStaticFieldFromIndex(GJMJIENPDDF_TypeDefinitionIndex, 0x14F10u));
    }
    [[nodiscard]] static ::UnityEngine::RaycastHit* StaticGet_IKFDMCHHMAL() noexcept {
        return reinterpret_cast<::UnityEngine::RaycastHit*>(::Il2CppClass::GetStaticFieldFromIndex(GJMJIENPDDF_TypeDefinitionIndex, 0x14F40u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_CKBKEALFBME() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GJMJIENPDDF_TypeDefinitionIndex, 0x14F70u));
    }
    [[nodiscard]] static ::UnityEngine::RaycastHit* StaticGet_JHFLIBJHFEG() noexcept {
        return reinterpret_cast<::UnityEngine::RaycastHit*>(::Il2CppClass::GetStaticFieldFromIndex(GJMJIENPDDF_TypeDefinitionIndex, 0x14F74u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17510470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JBNLAMEIACH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JBNLAMEIACH { static constexpr ::std::uintptr_t rva = 0x17506EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBNLAMEIACH"; using Fn = Fn_JBNLAMEIACH; };
    static ::System::Void JBNLAMEIACH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_JBNLAMEIACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_JBNLAMEIACH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FFKDAPAGHMJ = ::System::Boolean (*)(::Il2CppList<::PDHLJJCMEDJ>*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FFKDAPAGHMJ { static constexpr ::std::uintptr_t rva = 0x17506F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFKDAPAGHMJ"; using Fn = Fn_FFKDAPAGHMJ; };
    static ::System::Boolean FFKDAPAGHMJ(::Il2CppList<::PDHLJJCMEDJ>* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Collider* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_FFKDAPAGHMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::PDHLJJCMEDJ>*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Collider*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_FFKDAPAGHMJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FGGKKPHOPDK = ::System::Boolean (*)(::UnityEngine::Collider*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppList<::PDHLJJCMEDJ>*, ::System::Boolean, ::UnityEngine::RaycastHit*, const ::MethodInfo*);
    struct Hook_FGGKKPHOPDK { static constexpr ::std::uintptr_t rva = 0x17507140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGGKKPHOPDK"; using Fn = Fn_FGGKKPHOPDK; };
    static ::System::Boolean FGGKKPHOPDK(::UnityEngine::Collider* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::Il2CppList<::PDHLJJCMEDJ>* a4, ::System::Boolean a5, ::UnityEngine::RaycastHit* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_FGGKKPHOPDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Collider*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::Il2CppList<::PDHLJJCMEDJ>*, ::System::Boolean, ::UnityEngine::RaycastHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_FGGKKPHOPDK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CPJCNKFEEGP = ::Il2CppObject* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::RPG::Client::CircleDetectDirection, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_CPJCNKFEEGP { static constexpr ::std::uintptr_t rva = 0x175075E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPJCNKFEEGP"; using Fn = Fn_CPJCNKFEEGP; };
    static ::Il2CppObject* CPJCNKFEEGP(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::RPG::Client::CircleDetectDirection a5, ::UnityEngine::LayerMask a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_CPJCNKFEEGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::RPG::Client::CircleDetectDirection, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_CPJCNKFEEGP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LHHDACLJONJ = ::Il2CppList<::PDHLJJCMEDJ>* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LHHDACLJONJ { static constexpr ::std::uintptr_t rva = 0x17508190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHHDACLJONJ"; using Fn = Fn_LHHDACLJONJ; };
    static ::Il2CppList<::PDHLJJCMEDJ>* LHHDACLJONJ(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Single a5, ::UnityEngine::LayerMask a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_LHHDACLJONJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_LHHDACLJONJ_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_IADPEPHCNBN = ::Il2CppList<::PDHLJJCMEDJ>* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_IADPEPHCNBN { static constexpr ::std::uintptr_t rva = 0x1750A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IADPEPHCNBN"; using Fn = Fn_IADPEPHCNBN; };
    static ::Il2CppList<::PDHLJJCMEDJ>* IADPEPHCNBN(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Single a5, ::UnityEngine::LayerMask a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_IADPEPHCNBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_IADPEPHCNBN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LEHJAKDPMIL = ::Il2CppList<::PDHLJJCMEDJ>* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_LEHJAKDPMIL { static constexpr ::std::uintptr_t rva = 0x1750B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEHJAKDPMIL"; using Fn = Fn_LEHJAKDPMIL; };
    static ::Il2CppList<::PDHLJJCMEDJ>* LEHJAKDPMIL(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::UnityEngine::LayerMask a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_LEHJAKDPMIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_LEHJAKDPMIL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_EMNJNAKDAAO = ::Il2CppList<::PDHLJJCMEDJ>* (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_EMNJNAKDAAO { static constexpr ::std::uintptr_t rva = 0x1750CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMNJNAKDAAO"; using Fn = Fn_EMNJNAKDAAO; };
    static ::Il2CppList<::PDHLJJCMEDJ>* EMNJNAKDAAO(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::LayerMask a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_EMNJNAKDAAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_EMNJNAKDAAO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OAJDOMAOEAN = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_OAJDOMAOEAN { static constexpr ::std::uintptr_t rva = 0x1750D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAJDOMAOEAN"; using Fn = Fn_OAJDOMAOEAN; };
    static ::System::Boolean OAJDOMAOEAN(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::UnityEngine::LayerMask a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_OAJDOMAOEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_OAJDOMAOEAN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IMJBAANBJOA = ::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IMJBAANBJOA { static constexpr ::std::uintptr_t rva = 0x1750D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMJBAANBJOA"; using Fn = Fn_IMJBAANBJOA; };
    static ::System::Boolean IMJBAANBJOA(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::LayerMask a3, ::UnityEngine::GameObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_IMJBAANBJOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_IMJBAANBJOA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BHPKINNCGIP = ::Il2CppList<::PDHLJJCMEDJ>* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BHPKINNCGIP { static constexpr ::std::uintptr_t rva = 0x1750D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHPKINNCGIP"; using Fn = Fn_BHPKINNCGIP; };
    static ::Il2CppList<::PDHLJJCMEDJ>* BHPKINNCGIP(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::LayerMask a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_BHPKINNCGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_BHPKINNCGIP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_MHIIHCEGNAB = ::Il2CppObject* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_MHIIHCEGNAB { static constexpr ::std::uintptr_t rva = 0x1750E0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHIIHCEGNAB"; using Fn = Fn_MHIIHCEGNAB; };
    static ::Il2CppObject* MHIIHCEGNAB(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::LayerMask a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_MHIIHCEGNAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_MHIIHCEGNAB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MPFCIJBANME = ::Il2CppList<::PDHLJJCMEDJ>* (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::LayerMask, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MPFCIJBANME { static constexpr ::std::uintptr_t rva = 0x1750E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFCIJBANME"; using Fn = Fn_MPFCIJBANME; };
    static ::Il2CppList<::PDHLJJCMEDJ>* MPFCIJBANME(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::LayerMask a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_MPFCIJBANME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PDHLJJCMEDJ>* (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::LayerMask, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_MPFCIJBANME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IHKDPLHACJN = ::Il2CppObject* (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IHKDPLHACJN { static constexpr ::std::uintptr_t rva = 0x1750F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHKDPLHACJN"; using Fn = Fn_IHKDPLHACJN; };
    static ::Il2CppObject* IHKDPLHACJN(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::UnityEngine::LayerMask a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_IHKDPLHACJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_IHKDPLHACJN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EEHEGLDGEAO = ::Il2CppArray<::System::Int32>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_EEHEGLDGEAO { static constexpr ::std::uintptr_t rva = 0x17509F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEHEGLDGEAO"; using Fn = Fn_EEHEGLDGEAO; };
    static ::Il2CppArray<::System::Int32>* EEHEGLDGEAO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_EEHEGLDGEAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_EEHEGLDGEAO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NGKIHMLBGLE = ::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Collider*, ::UnityEngine::RaycastHit*, const ::MethodInfo*);
    struct Hook_NGKIHMLBGLE { static constexpr ::std::uintptr_t rva = 0x17509C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGKIHMLBGLE"; using Fn = Fn_NGKIHMLBGLE; };
    static ::System::Boolean NGKIHMLBGLE(::UnityEngine::Vector3 a1, ::UnityEngine::Collider* a2, ::UnityEngine::RaycastHit* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_NGKIHMLBGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, ::UnityEngine::Collider*, ::UnityEngine::RaycastHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_NGKIHMLBGLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BECLAHDLPGL = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_BECLAHDLPGL { static constexpr ::std::uintptr_t rva = 0x1750FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECLAHDLPGL"; using Fn = Fn_BECLAHDLPGL; };
    static ::UnityEngine::Vector3 BECLAHDLPGL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::LayerMask a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_BECLAHDLPGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_BECLAHDLPGL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ANCEOJDJBDK = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_ANCEOJDJBDK { static constexpr ::std::uintptr_t rva = 0x17510200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANCEOJDJBDK"; using Fn = Fn_ANCEOJDJBDK; };
    static ::System::Single ANCEOJDJBDK(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::LayerMask a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJMJIENPDDF_ANCEOJDJBDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJMJIENPDDF_ANCEOJDJBDK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJMJIENPDDF) == 0x10, "GJMJIENPDDF size mismatch");
UNITYSDK_DIAG_POP
