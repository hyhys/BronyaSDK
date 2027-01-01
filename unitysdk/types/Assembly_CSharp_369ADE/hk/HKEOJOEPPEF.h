#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightRichTextNodeCompiler.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKHNHEBKPPI.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HKEOJOEPPEF_CTOR_OFFSET UNITYSDK_OFFSET(0x17810CC0)
#define HKEOJOEPPEF_GET_TAG_OFFSET UNITYSDK_OFFSET(0x17810C50)
#define HKEOJOEPPEF_POSTPROCESS_OFFSET UNITYSDK_OFFSET(0x17810D60)
#define HKEOJOEPPEF_COMPILE_OFFSET UNITYSDK_OFFSET(0x17811740)
#define HKEOJOEPPEF_FGEPHBCGEGM_OFFSET UNITYSDK_OFFSET(0x17811950)
#define HKEOJOEPPEF_KEGDJIOELNL_OFFSET UNITYSDK_OFFSET(0x17811E20)
#define HKEOJOEPPEF_MNGJDHNGBML_OFFSET UNITYSDK_OFFSET(0x17812700)
#define HKEOJOEPPEF_FHJMEAILNKF_OFFSET UNITYSDK_OFFSET(0x17812C70)
#define HKEOJOEPPEF_ILCDGAKMHKG_OFFSET UNITYSDK_OFFSET(0x17812AC0)
#define HKEOJOEPPEF_OHFDDGKAJPO_OFFSET UNITYSDK_OFFSET(0x17812250)
#define HKEOJOEPPEF_OLFBPGMFFGO_OFFSET UNITYSDK_OFFSET(0x17812370)
#define HKEOJOEPPEF_NIFLAJKLOPC_OFFSET UNITYSDK_OFFSET(0x178115A0)
#define HKEOJOEPPEF_PDOCHDIGHIK_OFFSET UNITYSDK_OFFSET(0x17811870)
#define HKEOJOEPPEF_IEKMHPNOPDP_OFFSET UNITYSDK_OFFSET(0x17811090)

namespace offsets {
struct HKEOJOEPPEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68250u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBIHJJMBBKN = 0x10u;
    static constexpr ::std::size_t kField_NJFFGCELHIM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17810CC0u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0x17810C50u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_PostProcess = 0x17810D60u;
    static constexpr int kSlot_PostProcess = 6;
    static constexpr ::std::uintptr_t kRva_Compile = 0x17811740u;
    static constexpr int kSlot_Compile = 5;
    static constexpr ::std::uintptr_t kRva_FGEPHBCGEGM = 0x17811950u;
    static constexpr ::std::uintptr_t kRva_KEGDJIOELNL = 0x17811E20u;
    static constexpr ::std::uintptr_t kRva_MNGJDHNGBML = 0x17812700u;
    static constexpr ::std::uintptr_t kRva_FHJMEAILNKF = 0x17812C70u;
    static constexpr ::std::uintptr_t kRva_ILCDGAKMHKG = 0x17812AC0u;
    static constexpr ::std::uintptr_t kRva_OHFDDGKAJPO = 0x17812250u;
    static constexpr ::std::uintptr_t kRva_OLFBPGMFFGO = 0x17812370u;
    static constexpr ::std::uintptr_t kRva_NIFLAJKLOPC = 0x178115A0u;
    static constexpr ::std::uintptr_t kRva_PDOCHDIGHIK = 0x17811870u;
    static constexpr ::std::uintptr_t kRva_IEKMHPNOPDP = 0x17811090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKEOJOEPPEF_TypeDefinitionIndex = 68250u;
#pragma pack(push, 1)
class HKEOJOEPPEF : public ::RPG::Client::GridFightRichTextNodeCompiler {
public:
    using u_u_c_u_DisplayClass7_0 = ::HKEOJOEPPEF__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::HKEOJOEPPEF__u_u_c_u_DisplayClass8_0;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* IBIHJJMBBKN; // 0x10
    ::RPG::Client::GridFightRoleSkillDetail* NJFFGCELHIM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightRoleSkillDetail*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17810CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightRoleSkillDetail* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEOJOEPPEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRoleSkillDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEOJOEPPEF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0x17810C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::System::String* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEOJOEPPEF_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEOJOEPPEF_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PostProcess = ::System::String* (*)(void*, ::System::String*, ::Il2CppObject*, ::FIMAFJNMOGM*, ::PKHNHEBKPPI, const ::MethodInfo*);
    struct Hook_PostProcess { static constexpr ::std::uintptr_t rva = 0x17810D60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PostProcess"; using Fn = Fn_PostProcess; };
    ::System::String* PostProcess(::System::String* a1, ::Il2CppObject* a2, ::FIMAFJNMOGM* a3, ::PKHNHEBKPPI a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEOJOEPPEF_POSTPROCESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::Il2CppObject*, ::FIMAFJNMOGM*, ::PKHNHEBKPPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEOJOEPPEF_POSTPROCESS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::String* CallVirtual_PostProcess(::System::String* a1, ::Il2CppObject* a2, ::FIMAFJNMOGM* a3, ::PKHNHEBKPPI a4) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_Compile = ::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0x17811740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::String* Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEOJOEPPEF_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::FMKEJLGKEMH*, ::DNGMCNPJHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEOJOEPPEF_COMPILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_Compile(::FMKEJLGKEMH* a1, ::DNGMCNPJHBJ* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_FGEPHBCGEGM = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_FGEPHBCGEGM { static constexpr ::std::uintptr_t rva = 0x17811950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGEPHBCGEGM"; using Fn = Fn_FGEPHBCGEGM; };
    ::System::Void FGEPHBCGEGM(::System::Text::StringBuilder* a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEOJOEPPEF_FGEPHBCGEGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEOJOEPPEF_FGEPHBCGEGM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KEGDJIOELNL = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_KEGDJIOELNL { static constexpr ::std::uintptr_t rva = 0x17811E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEGDJIOELNL"; using Fn = Fn_KEGDJIOELNL; };
    ::System::Void KEGDJIOELNL(::System::Text::StringBuilder* a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEOJOEPPEF_KEGDJIOELNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEOJOEPPEF_KEGDJIOELNL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MNGJDHNGBML = ::System::Boolean (*)(void*, ::RPG::Client::GridFightSpecialModifyConfig*, const ::MethodInfo*);
    struct Hook_MNGJDHNGBML { static constexpr ::std::uintptr_t rva = 0x17812700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGJDHNGBML"; using Fn = Fn_MNGJDHNGBML; };
    ::System::Boolean MNGJDHNGBML(::RPG::Client::GridFightSpecialModifyConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEOJOEPPEF_MNGJDHNGBML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightSpecialModifyConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEOJOEPPEF_MNGJDHNGBML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHJMEAILNKF = ::System::Boolean (*)(::RPG::Client::GridFightRole*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FHJMEAILNKF { static constexpr ::std::uintptr_t rva = 0x17812C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHJMEAILNKF"; using Fn = Fn_FHJMEAILNKF; };
    static ::System::Boolean FHJMEAILNKF(::RPG::Client::GridFightRole* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEOJOEPPEF_FHJMEAILNKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightRole*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEOJOEPPEF_FHJMEAILNKF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ILCDGAKMHKG = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::Client::GridFightSpecialModifyConfig*, const ::MethodInfo*);
    struct Hook_ILCDGAKMHKG { static constexpr ::std::uintptr_t rva = 0x17812AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILCDGAKMHKG"; using Fn = Fn_ILCDGAKMHKG; };
    ::RPG::GameCore::FixPoint ILCDGAKMHKG(::RPG::Client::GridFightSpecialModifyConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEOJOEPPEF_ILCDGAKMHKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::Client::GridFightSpecialModifyConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEOJOEPPEF_ILCDGAKMHKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHFDDGKAJPO = ::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::RPG::GameCore::ModifyCalcOpType*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_OHFDDGKAJPO { static constexpr ::std::uintptr_t rva = 0x17812250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHFDDGKAJPO"; using Fn = Fn_OHFDDGKAJPO; };
    static ::System::Boolean OHFDDGKAJPO(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>* a2, ::Il2CppArray<::RPG::GameCore::FixPoint>* a3, ::System::UInt32 a4, ::RPG::GameCore::FixPoint a5, ::RPG::GameCore::ModifyCalcOpType* a6, ::RPG::GameCore::FixPoint* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEOJOEPPEF_OHFDDGKAJPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::System::UInt32, ::RPG::GameCore::FixPoint, ::RPG::GameCore::ModifyCalcOpType*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEOJOEPPEF_OHFDDGKAJPO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_OLFBPGMFFGO = ::System::String* (*)(::RPG::GameCore::ModifyCalcOpType, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*);
    struct Hook_OLFBPGMFFGO { static constexpr ::std::uintptr_t rva = 0x17812370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLFBPGMFFGO"; using Fn = Fn_OLFBPGMFFGO; };
    static ::System::String* OLFBPGMFFGO(::RPG::GameCore::ModifyCalcOpType a1, ::RPG::GameCore::FixPoint a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEOJOEPPEF_OLFBPGMFFGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::ModifyCalcOpType, ::RPG::GameCore::FixPoint, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEOJOEPPEF_OLFBPGMFFGO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NIFLAJKLOPC = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_NIFLAJKLOPC { static constexpr ::std::uintptr_t rva = 0x178115A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFLAJKLOPC"; using Fn = Fn_NIFLAJKLOPC; };
    ::System::Void NIFLAJKLOPC(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEOJOEPPEF_NIFLAJKLOPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEOJOEPPEF_NIFLAJKLOPC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PDOCHDIGHIK = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PDOCHDIGHIK { static constexpr ::std::uintptr_t rva = 0x17811870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDOCHDIGHIK"; using Fn = Fn_PDOCHDIGHIK; };
    ::System::String* PDOCHDIGHIK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEOJOEPPEF_PDOCHDIGHIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEOJOEPPEF_PDOCHDIGHIK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEKMHPNOPDP = ::System::String* (*)(::BAFCAJNDAOJ*, const ::MethodInfo*);
    struct Hook_IEKMHPNOPDP { static constexpr ::std::uintptr_t rva = 0x17811090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEKMHPNOPDP"; using Fn = Fn_IEKMHPNOPDP; };
    static ::System::String* IEKMHPNOPDP(::BAFCAJNDAOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKEOJOEPPEF_IEKMHPNOPDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::BAFCAJNDAOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKEOJOEPPEF_IEKMHPNOPDP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKEOJOEPPEF) == 0x20, "HKEOJOEPPEF size mismatch");
static_assert(offsetof(HKEOJOEPPEF, IBIHJJMBBKN) == 0x10, "HKEOJOEPPEF.IBIHJJMBBKN offset mismatch");
static_assert(offsetof(HKEOJOEPPEF, NJFFGCELHIM) == 0x18, "HKEOJOEPPEF.NJFFGCELHIM offset mismatch");
UNITYSDK_DIAG_POP
