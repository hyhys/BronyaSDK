#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_CTOR_OFFSET UNITYSDK_OFFSET(0xF631C80)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xF6302C0)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xF630710)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_KFCHBNAJAJI_OFFSET UNITYSDK_OFFSET(0xF6309E0)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_EEOKJIPJLEL_OFFSET UNITYSDK_OFFSET(0xF630A30)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_EOBLBCJCCKL_OFFSET UNITYSDK_OFFSET(0xF630A90)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_JNJJHKDKCHJ_OFFSET UNITYSDK_OFFSET(0xF630AF0)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_IKMEMLEJMBL_OFFSET UNITYSDK_OFFSET(0xF630B70)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_IEILKHEEJCH_OFFSET UNITYSDK_OFFSET(0xF630BE0)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_LEONKJJGOGI_OFFSET UNITYSDK_OFFSET(0xF630C60)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_AIJNIKOCOPJ_OFFSET UNITYSDK_OFFSET(0xF630D20)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_LNFAEJEDBDD_OFFSET UNITYSDK_OFFSET(0xF630D90)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET UNITYSDK_OFFSET(0xF630E00)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_POBLKHLHAKG_OFFSET UNITYSDK_OFFSET(0xF630E90)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_NOOIPOGAGMG_OFFSET UNITYSDK_OFFSET(0xF630F10)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_JNMJCAECKEK_OFFSET UNITYSDK_OFFSET(0xF630F90)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_BEFODDDHPAL_OFFSET UNITYSDK_OFFSET(0xF631010)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_IKAHNBNDHDL_OFFSET UNITYSDK_OFFSET(0xF6310A0)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_JNJJHKDKCHJ_OFFSET_2 UNITYSDK_OFFSET(0xF631130)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_IKMEMLEJMBL_OFFSET_2 UNITYSDK_OFFSET(0xF6311C0)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_IEILKHEEJCH_OFFSET_2 UNITYSDK_OFFSET(0xF631240)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_LEONKJJGOGI_OFFSET_2 UNITYSDK_OFFSET(0xF6312D0)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_AIJNIKOCOPJ_OFFSET_2 UNITYSDK_OFFSET(0xF6313A0)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_LNFAEJEDBDD_OFFSET_2 UNITYSDK_OFFSET(0xF631420)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_COFNEAPPCOA_OFFSET UNITYSDK_OFFSET(0xF6314A0)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_COFNEAPPCOA_OFFSET_2 UNITYSDK_OFFSET(0xF631520)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_JFFKOEGJODH_OFFSET UNITYSDK_OFFSET(0xF631590)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_JFFKOEGJODH_OFFSET_2 UNITYSDK_OFFSET(0xF631610)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_PCKMCKBKKFF_OFFSET UNITYSDK_OFFSET(0xF631680)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_PCKMCKBKKFF_OFFSET_2 UNITYSDK_OFFSET(0xF631700)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET_2 UNITYSDK_OFFSET(0xF631770)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET_3 UNITYSDK_OFFSET(0xF6317F0)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET_4 UNITYSDK_OFFSET(0xF631880)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET_5 UNITYSDK_OFFSET(0xF631920)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET_6 UNITYSDK_OFFSET(0xF6319C0)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_POBLKHLHAKG_OFFSET_2 UNITYSDK_OFFSET(0xF631A70)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_NOOIPOGAGMG_OFFSET_2 UNITYSDK_OFFSET(0xF631B00)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_KAFOBHKNMBE_OFFSET UNITYSDK_OFFSET(0xF631B90)
#define RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_KAFOBHKNMBE_OFFSET_2 UNITYSDK_OFFSET(0xF631C10)

namespace RPG::Client::TAUtils {
namespace offsets {
struct ComputeMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76964u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ComputeShader = 0x18u;
    static constexpr ::std::size_t kField_FloatProperties = 0x20u;
    static constexpr ::std::size_t kField_VectorProperties = 0x28u;
    static constexpr ::std::size_t kField_TextureProperties = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF631C80u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xF6302C0u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xF630710u;
    static constexpr ::std::uintptr_t kRva_KFCHBNAJAJI = 0xF6309E0u;
    static constexpr ::std::uintptr_t kRva_EEOKJIPJLEL = 0xF630A30u;
    static constexpr ::std::uintptr_t kRva_EOBLBCJCCKL = 0xF630A90u;
    static constexpr ::std::uintptr_t kRva_JNJJHKDKCHJ = 0xF630AF0u;
    static constexpr ::std::uintptr_t kRva_IKMEMLEJMBL = 0xF630B70u;
    static constexpr ::std::uintptr_t kRva_IEILKHEEJCH = 0xF630BE0u;
    static constexpr ::std::uintptr_t kRva_LEONKJJGOGI = 0xF630C60u;
    static constexpr ::std::uintptr_t kRva_AIJNIKOCOPJ = 0xF630D20u;
    static constexpr ::std::uintptr_t kRva_LNFAEJEDBDD = 0xF630D90u;
    static constexpr ::std::uintptr_t kRva_DLFKFJOLDCF = 0xF630E00u;
    static constexpr ::std::uintptr_t kRva_POBLKHLHAKG = 0xF630E90u;
    static constexpr ::std::uintptr_t kRva_NOOIPOGAGMG = 0xF630F10u;
    static constexpr ::std::uintptr_t kRva_JNMJCAECKEK = 0xF630F90u;
    static constexpr ::std::uintptr_t kRva_BEFODDDHPAL = 0xF631010u;
    static constexpr ::std::uintptr_t kRva_IKAHNBNDHDL = 0xF6310A0u;
    static constexpr ::std::uintptr_t kRva_JNJJHKDKCHJ_2 = 0xF631130u;
    static constexpr ::std::uintptr_t kRva_IKMEMLEJMBL_2 = 0xF6311C0u;
    static constexpr ::std::uintptr_t kRva_IEILKHEEJCH_2 = 0xF631240u;
    static constexpr ::std::uintptr_t kRva_LEONKJJGOGI_2 = 0xF6312D0u;
    static constexpr ::std::uintptr_t kRva_AIJNIKOCOPJ_2 = 0xF6313A0u;
    static constexpr ::std::uintptr_t kRva_LNFAEJEDBDD_2 = 0xF631420u;
    static constexpr ::std::uintptr_t kRva_COFNEAPPCOA = 0xF6314A0u;
    static constexpr ::std::uintptr_t kRva_COFNEAPPCOA_2 = 0xF631520u;
    static constexpr ::std::uintptr_t kRva_JFFKOEGJODH = 0xF631590u;
    static constexpr ::std::uintptr_t kRva_JFFKOEGJODH_2 = 0xF631610u;
    static constexpr ::std::uintptr_t kRva_PCKMCKBKKFF = 0xF631680u;
    static constexpr ::std::uintptr_t kRva_PCKMCKBKKFF_2 = 0xF631700u;
    static constexpr ::std::uintptr_t kRva_DLFKFJOLDCF_2 = 0xF631770u;
    static constexpr ::std::uintptr_t kRva_DLFKFJOLDCF_3 = 0xF6317F0u;
    static constexpr ::std::uintptr_t kRva_DLFKFJOLDCF_4 = 0xF631880u;
    static constexpr ::std::uintptr_t kRva_DLFKFJOLDCF_5 = 0xF631920u;
    static constexpr ::std::uintptr_t kRva_DLFKFJOLDCF_6 = 0xF6319C0u;
    static constexpr ::std::uintptr_t kRva_POBLKHLHAKG_2 = 0xF631A70u;
    static constexpr ::std::uintptr_t kRva_NOOIPOGAGMG_2 = 0xF631B00u;
    static constexpr ::std::uintptr_t kRva_KAFOBHKNMBE = 0xF631B90u;
    static constexpr ::std::uintptr_t kRva_KAFOBHKNMBE_2 = 0xF631C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComputeMaterial_TypeDefinitionIndex = 76964u;
#pragma pack(push, 1)
class ComputeMaterial : public ::UnityEngine::ScriptableObject {
public:
    using FloatProperty = ::RPG::Client::TAUtils::ComputeMaterial__FloatProperty;
    using VectorProperty = ::RPG::Client::TAUtils::ComputeMaterial__VectorProperty;
    using TextureProperty = ::RPG::Client::TAUtils::ComputeMaterial__TextureProperty;
    ::UnityEngine::ComputeShader* ComputeShader; // 0x18
    ::Il2CppList<::RPG::Client::TAUtils::ComputeMaterial__FloatProperty*>* FloatProperties; // 0x20
    ::Il2CppList<::RPG::Client::TAUtils::ComputeMaterial__VectorProperty*>* VectorProperties; // 0x28
    ::Il2CppList<::RPG::Client::TAUtils::ComputeMaterial__TextureProperty*>* TextureProperties; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF631C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xF6302C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xF630710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_OINBDMGFFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFCHBNAJAJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFCHBNAJAJI { static constexpr ::std::uintptr_t rva = 0xF6309E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCHBNAJAJI"; using Fn = Fn_KFCHBNAJAJI; };
    ::System::Void KFCHBNAJAJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_KFCHBNAJAJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_KFCHBNAJAJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEOKJIPJLEL = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EEOKJIPJLEL { static constexpr ::std::uintptr_t rva = 0xF630A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEOKJIPJLEL"; using Fn = Fn_EEOKJIPJLEL; };
    ::System::Int32 EEOKJIPJLEL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_EEOKJIPJLEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_EEOKJIPJLEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOBLBCJCCKL = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EOBLBCJCCKL { static constexpr ::std::uintptr_t rva = 0xF630A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOBLBCJCCKL"; using Fn = Fn_EOBLBCJCCKL; };
    ::System::Boolean EOBLBCJCCKL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_EOBLBCJCCKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_EOBLBCJCCKL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNJJHKDKCHJ = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_JNJJHKDKCHJ { static constexpr ::std::uintptr_t rva = 0xF630AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNJJHKDKCHJ"; using Fn = Fn_JNJJHKDKCHJ; };
    ::System::Void JNJJHKDKCHJ(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_JNJJHKDKCHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_JNJJHKDKCHJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IKMEMLEJMBL = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IKMEMLEJMBL { static constexpr ::std::uintptr_t rva = 0xF630B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKMEMLEJMBL"; using Fn = Fn_IKMEMLEJMBL; };
    ::System::Void IKMEMLEJMBL(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_IKMEMLEJMBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_IKMEMLEJMBL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IEILKHEEJCH = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_IEILKHEEJCH { static constexpr ::std::uintptr_t rva = 0xF630BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEILKHEEJCH"; using Fn = Fn_IEILKHEEJCH; };
    ::System::Void IEILKHEEJCH(::System::Int32 a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_IEILKHEEJCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_IEILKHEEJCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LEONKJJGOGI = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_LEONKJJGOGI { static constexpr ::std::uintptr_t rva = 0xF630C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEONKJJGOGI"; using Fn = Fn_LEONKJJGOGI; };
    ::System::Void LEONKJJGOGI(::System::Int32 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_LEONKJJGOGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_LEONKJJGOGI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AIJNIKOCOPJ = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_AIJNIKOCOPJ { static constexpr ::std::uintptr_t rva = 0xF630D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJNIKOCOPJ"; using Fn = Fn_AIJNIKOCOPJ; };
    ::System::Void AIJNIKOCOPJ(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_AIJNIKOCOPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_AIJNIKOCOPJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNFAEJEDBDD = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_LNFAEJEDBDD { static constexpr ::std::uintptr_t rva = 0xF630D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNFAEJEDBDD"; using Fn = Fn_LNFAEJEDBDD; };
    ::System::Void LNFAEJEDBDD(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Matrix4x4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_LNFAEJEDBDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_LNFAEJEDBDD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DLFKFJOLDCF = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DLFKFJOLDCF { static constexpr ::std::uintptr_t rva = 0xF630E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFKFJOLDCF"; using Fn = Fn_DLFKFJOLDCF; };
    ::System::Void DLFKFJOLDCF(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Texture* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_POBLKHLHAKG = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_POBLKHLHAKG { static constexpr ::std::uintptr_t rva = 0xF630E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POBLKHLHAKG"; using Fn = Fn_POBLKHLHAKG; };
    ::System::Void POBLKHLHAKG(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_POBLKHLHAKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_POBLKHLHAKG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NOOIPOGAGMG = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_NOOIPOGAGMG { static constexpr ::std::uintptr_t rva = 0xF630F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOOIPOGAGMG"; using Fn = Fn_NOOIPOGAGMG; };
    ::System::Void NOOIPOGAGMG(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::ComputeBuffer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_NOOIPOGAGMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_NOOIPOGAGMG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JNMJCAECKEK = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_JNMJCAECKEK { static constexpr ::std::uintptr_t rva = 0xF630F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNMJCAECKEK"; using Fn = Fn_JNMJCAECKEK; };
    ::System::Void JNMJCAECKEK(::System::Int32 a1, ::System::Int32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_JNMJCAECKEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_JNMJCAECKEK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BEFODDDHPAL = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_BEFODDDHPAL { static constexpr ::std::uintptr_t rva = 0xF631010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEFODDDHPAL"; using Fn = Fn_BEFODDDHPAL; };
    ::System::Void BEFODDDHPAL(::System::Int32 a1, ::System::UInt32* a2, ::System::UInt32* a3, ::System::UInt32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_BEFODDDHPAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_BEFODDDHPAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IKAHNBNDHDL = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IKAHNBNDHDL { static constexpr ::std::uintptr_t rva = 0xF6310A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKAHNBNDHDL"; using Fn = Fn_IKAHNBNDHDL; };
    ::System::Void IKAHNBNDHDL(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_IKAHNBNDHDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_IKAHNBNDHDL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JNJJHKDKCHJ_2 = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_JNJJHKDKCHJ_2 { static constexpr ::std::uintptr_t rva = 0xF631130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNJJHKDKCHJ"; using Fn = Fn_JNJJHKDKCHJ_2; };
    ::System::Void JNJJHKDKCHJ_2(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_JNJJHKDKCHJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_JNJJHKDKCHJ_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IKMEMLEJMBL_2 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IKMEMLEJMBL_2 { static constexpr ::std::uintptr_t rva = 0xF6311C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKMEMLEJMBL"; using Fn = Fn_IKMEMLEJMBL_2; };
    ::System::Void IKMEMLEJMBL_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_IKMEMLEJMBL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_IKMEMLEJMBL_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IEILKHEEJCH_2 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_IEILKHEEJCH_2 { static constexpr ::std::uintptr_t rva = 0xF631240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEILKHEEJCH"; using Fn = Fn_IEILKHEEJCH_2; };
    ::System::Void IEILKHEEJCH_2(::System::String* a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_IEILKHEEJCH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_IEILKHEEJCH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LEONKJJGOGI_2 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_LEONKJJGOGI_2 { static constexpr ::std::uintptr_t rva = 0xF6312D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEONKJJGOGI"; using Fn = Fn_LEONKJJGOGI_2; };
    ::System::Void LEONKJJGOGI_2(::System::String* a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_LEONKJJGOGI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_LEONKJJGOGI_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AIJNIKOCOPJ_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_AIJNIKOCOPJ_2 { static constexpr ::std::uintptr_t rva = 0xF6313A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJNIKOCOPJ"; using Fn = Fn_AIJNIKOCOPJ_2; };
    ::System::Void AIJNIKOCOPJ_2(::System::String* a1, ::Il2CppArray<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_AIJNIKOCOPJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_AIJNIKOCOPJ_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNFAEJEDBDD_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_LNFAEJEDBDD_2 { static constexpr ::std::uintptr_t rva = 0xF631420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNFAEJEDBDD"; using Fn = Fn_LNFAEJEDBDD_2; };
    ::System::Void LNFAEJEDBDD_2(::System::String* a1, ::Il2CppArray<::UnityEngine::Matrix4x4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_LNFAEJEDBDD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_LNFAEJEDBDD_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_COFNEAPPCOA = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_COFNEAPPCOA { static constexpr ::std::uintptr_t rva = 0xF6314A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COFNEAPPCOA"; using Fn = Fn_COFNEAPPCOA; };
    ::System::Void COFNEAPPCOA(::System::String* a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_COFNEAPPCOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_COFNEAPPCOA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_COFNEAPPCOA_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_COFNEAPPCOA_2 { static constexpr ::std::uintptr_t rva = 0xF631520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COFNEAPPCOA"; using Fn = Fn_COFNEAPPCOA_2; };
    ::System::Void COFNEAPPCOA_2(::System::Int32 a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_COFNEAPPCOA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_COFNEAPPCOA_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JFFKOEGJODH = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_JFFKOEGJODH { static constexpr ::std::uintptr_t rva = 0xF631590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFFKOEGJODH"; using Fn = Fn_JFFKOEGJODH; };
    ::System::Void JFFKOEGJODH(::System::String* a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_JFFKOEGJODH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_JFFKOEGJODH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JFFKOEGJODH_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_JFFKOEGJODH_2 { static constexpr ::std::uintptr_t rva = 0xF631610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFFKOEGJODH"; using Fn = Fn_JFFKOEGJODH_2; };
    ::System::Void JFFKOEGJODH_2(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_JFFKOEGJODH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_JFFKOEGJODH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PCKMCKBKKFF = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PCKMCKBKKFF { static constexpr ::std::uintptr_t rva = 0xF631680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCKMCKBKKFF"; using Fn = Fn_PCKMCKBKKFF; };
    ::System::Void PCKMCKBKKFF(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_PCKMCKBKKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_PCKMCKBKKFF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PCKMCKBKKFF_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PCKMCKBKKFF_2 { static constexpr ::std::uintptr_t rva = 0xF631700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCKMCKBKKFF"; using Fn = Fn_PCKMCKBKKFF_2; };
    ::System::Void PCKMCKBKKFF_2(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_PCKMCKBKKFF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_PCKMCKBKKFF_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DLFKFJOLDCF_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_DLFKFJOLDCF_2 { static constexpr ::std::uintptr_t rva = 0xF631770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFKFJOLDCF"; using Fn = Fn_DLFKFJOLDCF_2; };
    ::System::Void DLFKFJOLDCF_2(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Texture* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DLFKFJOLDCF_3 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_DLFKFJOLDCF_3 { static constexpr ::std::uintptr_t rva = 0xF6317F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFKFJOLDCF"; using Fn = Fn_DLFKFJOLDCF_3; };
    ::System::Void DLFKFJOLDCF_3(::System::Int32 a1, ::System::String* a2, ::UnityEngine::Texture* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DLFKFJOLDCF_4 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DLFKFJOLDCF_4 { static constexpr ::std::uintptr_t rva = 0xF631880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFKFJOLDCF"; using Fn = Fn_DLFKFJOLDCF_4; };
    ::System::Void DLFKFJOLDCF_4(::System::Int32 a1, ::System::String* a2, ::UnityEngine::Texture* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DLFKFJOLDCF_5 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*);
    struct Hook_DLFKFJOLDCF_5 { static constexpr ::std::uintptr_t rva = 0xF631920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFKFJOLDCF"; using Fn = Fn_DLFKFJOLDCF_5; };
    ::System::Void DLFKFJOLDCF_5(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::RenderTexture* a3, ::System::Int32 a4, ::UnityEngine::Rendering::RenderTextureSubElement a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DLFKFJOLDCF_6 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*);
    struct Hook_DLFKFJOLDCF_6 { static constexpr ::std::uintptr_t rva = 0xF6319C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFKFJOLDCF"; using Fn = Fn_DLFKFJOLDCF_6; };
    ::System::Void DLFKFJOLDCF_6(::System::Int32 a1, ::System::String* a2, ::UnityEngine::RenderTexture* a3, ::System::Int32 a4, ::UnityEngine::Rendering::RenderTextureSubElement a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_DLFKFJOLDCF_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_POBLKHLHAKG_2 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_POBLKHLHAKG_2 { static constexpr ::std::uintptr_t rva = 0xF631A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POBLKHLHAKG"; using Fn = Fn_POBLKHLHAKG_2; };
    ::System::Void POBLKHLHAKG_2(::System::Int32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_POBLKHLHAKG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_POBLKHLHAKG_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NOOIPOGAGMG_2 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_NOOIPOGAGMG_2 { static constexpr ::std::uintptr_t rva = 0xF631B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOOIPOGAGMG"; using Fn = Fn_NOOIPOGAGMG_2; };
    ::System::Void NOOIPOGAGMG_2(::System::Int32 a1, ::System::String* a2, ::UnityEngine::ComputeBuffer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_NOOIPOGAGMG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_NOOIPOGAGMG_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KAFOBHKNMBE = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KAFOBHKNMBE { static constexpr ::std::uintptr_t rva = 0xF631B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAFOBHKNMBE"; using Fn = Fn_KAFOBHKNMBE; };
    ::System::Void KAFOBHKNMBE(::System::Int32 a1, ::UnityEngine::ComputeBuffer* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_KAFOBHKNMBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_KAFOBHKNMBE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KAFOBHKNMBE_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_KAFOBHKNMBE_2 { static constexpr ::std::uintptr_t rva = 0xF631C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAFOBHKNMBE"; using Fn = Fn_KAFOBHKNMBE_2; };
    ::System::Void KAFOBHKNMBE_2(::System::Int32 a1, ::UnityEngine::ComputeBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_KAFOBHKNMBE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_COMPUTEMATERIAL_KAFOBHKNMBE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComputeMaterial) == 0x38, "ComputeMaterial size mismatch");
static_assert(offsetof(ComputeMaterial, ComputeShader) == 0x18, "ComputeMaterial.ComputeShader offset mismatch");
static_assert(offsetof(ComputeMaterial, FloatProperties) == 0x20, "ComputeMaterial.FloatProperties offset mismatch");
static_assert(offsetof(ComputeMaterial, VectorProperties) == 0x28, "ComputeMaterial.VectorProperties offset mismatch");
static_assert(offsetof(ComputeMaterial, TextureProperties) == 0x30, "ComputeMaterial.TextureProperties offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
