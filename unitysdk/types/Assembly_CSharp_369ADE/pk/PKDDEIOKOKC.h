#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PKDDEIOKOKC_CCTOR_OFFSET UNITYSDK_OFFSET(0xD3FBE30)
#define PKDDEIOKOKC_JOFODMBLPOK_OFFSET UNITYSDK_OFFSET(0xD3FA780)
#define PKDDEIOKOKC_OMGEDMHMDDA_OFFSET UNITYSDK_OFFSET(0xD3FA870)
#define PKDDEIOKOKC_HJDLLDFDPCC_OFFSET UNITYSDK_OFFSET(0xD3FA940)
#define PKDDEIOKOKC_KBHOMEIAEHE_OFFSET UNITYSDK_OFFSET(0xD3FAD70)
#define PKDDEIOKOKC_BMJHNNKJFOP_OFFSET UNITYSDK_OFFSET(0xD3FB340)
#define PKDDEIOKOKC_NPCKCECDKPP_OFFSET UNITYSDK_OFFSET(0xD3FB430)
#define PKDDEIOKOKC_KLLLJHDICPG_OFFSET UNITYSDK_OFFSET(0xD3FAFE0)
#define PKDDEIOKOKC_CIEBALBKFOO_OFFSET UNITYSDK_OFFSET(0xD3FB750)
#define PKDDEIOKOKC_PNHDLHIHMNI_OFFSET UNITYSDK_OFFSET(0xD3FB560)
#define PKDDEIOKOKC_LBLAECKCIOH_OFFSET UNITYSDK_OFFSET(0xD3FB630)
#define PKDDEIOKOKC_DCKKPHHODBN_OFFSET UNITYSDK_OFFSET(0xD3FB7B0)
#define PKDDEIOKOKC_JHHBNKBPHJN_OFFSET UNITYSDK_OFFSET(0xD3FB890)
#define PKDDEIOKOKC_EDGDCODACHJ_OFFSET UNITYSDK_OFFSET(0xD3FBB40)

namespace offsets {
struct PKDDEIOKOKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62645u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NJAGHGGGNAI = 0x1E50u;
    static constexpr ::std::uint32_t kStatic_IOBGPAJIPDG = 0x1E58u;
    static constexpr ::std::uint32_t kStatic_LDBMEMNMJHD = 0xBB0u;
    static constexpr ::std::uint32_t kStatic_GBPPBOFLHEF = 0xBB4u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD3FBE30u;
    static constexpr ::std::uintptr_t kRva_JOFODMBLPOK = 0xD3FA780u;
    static constexpr ::std::uintptr_t kRva_OMGEDMHMDDA = 0xD3FA870u;
    static constexpr ::std::uintptr_t kRva_HJDLLDFDPCC = 0xD3FA940u;
    static constexpr ::std::uintptr_t kRva_KBHOMEIAEHE = 0xD3FAD70u;
    static constexpr ::std::uintptr_t kRva_BMJHNNKJFOP = 0xD3FB340u;
    static constexpr ::std::uintptr_t kRva_NPCKCECDKPP = 0xD3FB430u;
    static constexpr ::std::uintptr_t kRva_KLLLJHDICPG = 0xD3FAFE0u;
    static constexpr ::std::uintptr_t kRva_CIEBALBKFOO = 0xD3FB750u;
    static constexpr ::std::uintptr_t kRva_PNHDLHIHMNI = 0xD3FB560u;
    static constexpr ::std::uintptr_t kRva_LBLAECKCIOH = 0xD3FB630u;
    static constexpr ::std::uintptr_t kRva_DCKKPHHODBN = 0xD3FB7B0u;
    static constexpr ::std::uintptr_t kRva_JHHBNKBPHJN = 0xD3FB890u;
    static constexpr ::std::uintptr_t kRva_EDGDCODACHJ = 0xD3FBB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKDDEIOKOKC_TypeDefinitionIndex = 62645u;
#pragma pack(push, 1)
class PKDDEIOKOKC : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass14_0 = ::PKDDEIOKOKC__u_u_c_u_DisplayClass14_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_NJAGHGGGNAI() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(PKDDEIOKOKC_TypeDefinitionIndex, 0x1E50u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_IOBGPAJIPDG() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(PKDDEIOKOKC_TypeDefinitionIndex, 0x1E58u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_LDBMEMNMJHD() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(PKDDEIOKOKC_TypeDefinitionIndex, 0xBB0u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_GBPPBOFLHEF() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(PKDDEIOKOKC_TypeDefinitionIndex, 0xBB4u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD3FBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDDEIOKOKC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDDEIOKOKC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JOFODMBLPOK = ::System::Single (*)(::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_JOFODMBLPOK { static constexpr ::std::uintptr_t rva = 0xD3FA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOFODMBLPOK"; using Fn = Fn_JOFODMBLPOK; };
    static ::System::Single JOFODMBLPOK(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDDEIOKOKC_JOFODMBLPOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDDEIOKOKC_JOFODMBLPOK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OMGEDMHMDDA = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*);
    struct Hook_OMGEDMHMDDA { static constexpr ::std::uintptr_t rva = 0xD3FA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMGEDMHMDDA"; using Fn = Fn_OMGEDMHMDDA; };
    static ::System::Void OMGEDMHMDDA(::RPG::GameCore::GameEntity* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDDEIOKOKC_OMGEDMHMDDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDDEIOKOKC_OMGEDMHMDDA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HJDLLDFDPCC = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HJDLLDFDPCC { static constexpr ::std::uintptr_t rva = 0xD3FA940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJDLLDFDPCC"; using Fn = Fn_HJDLLDFDPCC; };
    static ::System::Boolean HJDLLDFDPCC(::RPG::GameCore::GameEntity* a1, ::System::Int32* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDDEIOKOKC_HJDLLDFDPCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDDEIOKOKC_HJDLLDFDPCC_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KBHOMEIAEHE = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameWorld*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KBHOMEIAEHE { static constexpr ::std::uintptr_t rva = 0xD3FAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBHOMEIAEHE"; using Fn = Fn_KBHOMEIAEHE; };
    static ::RPG::GameCore::GameEntity* KBHOMEIAEHE(::RPG::GameCore::GameWorld* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDDEIOKOKC_KBHOMEIAEHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameWorld*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDDEIOKOKC_KBHOMEIAEHE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BMJHNNKJFOP = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BMJHNNKJFOP { static constexpr ::std::uintptr_t rva = 0xD3FB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMJHNNKJFOP"; using Fn = Fn_BMJHNNKJFOP; };
    static ::System::String* BMJHNNKJFOP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDDEIOKOKC_BMJHNNKJFOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDDEIOKOKC_BMJHNNKJFOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NPCKCECDKPP = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NPCKCECDKPP { static constexpr ::std::uintptr_t rva = 0xD3FB430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPCKCECDKPP"; using Fn = Fn_NPCKCECDKPP; };
    static ::System::Void NPCKCECDKPP(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDDEIOKOKC_NPCKCECDKPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDDEIOKOKC_NPCKCECDKPP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KLLLJHDICPG = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KLLLJHDICPG { static constexpr ::std::uintptr_t rva = 0xD3FAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLLLJHDICPG"; using Fn = Fn_KLLLJHDICPG; };
    static ::System::Void KLLLJHDICPG(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDDEIOKOKC_KLLLJHDICPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDDEIOKOKC_KLLLJHDICPG_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CIEBALBKFOO = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CIEBALBKFOO { static constexpr ::std::uintptr_t rva = 0xD3FB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIEBALBKFOO"; using Fn = Fn_CIEBALBKFOO; };
    static ::System::Void CIEBALBKFOO(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDDEIOKOKC_CIEBALBKFOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDDEIOKOKC_CIEBALBKFOO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PNHDLHIHMNI = ::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_PNHDLHIHMNI { static constexpr ::std::uintptr_t rva = 0xD3FB560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNHDLHIHMNI"; using Fn = Fn_PNHDLHIHMNI; };
    static ::System::Boolean PNHDLHIHMNI(::Il2CppArray<::System::Single>* a1, ::UnityEngine::Vector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDDEIOKOKC_PNHDLHIHMNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDDEIOKOKC_PNHDLHIHMNI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LBLAECKCIOH = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LBLAECKCIOH { static constexpr ::std::uintptr_t rva = 0xD3FB630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBLAECKCIOH"; using Fn = Fn_LBLAECKCIOH; };
    static ::System::Void LBLAECKCIOH(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDDEIOKOKC_LBLAECKCIOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDDEIOKOKC_LBLAECKCIOH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DCKKPHHODBN = ::System::Void (*)(::RPG::GameCore::GameWorld*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DCKKPHHODBN { static constexpr ::std::uintptr_t rva = 0xD3FB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCKKPHHODBN"; using Fn = Fn_DCKKPHHODBN; };
    static ::System::Void DCKKPHHODBN(::RPG::GameCore::GameWorld* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDDEIOKOKC_DCKKPHHODBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameWorld*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDDEIOKOKC_DCKKPHHODBN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JHHBNKBPHJN = ::System::Boolean (*)(::RPG::GameCore::GameWorld*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JHHBNKBPHJN { static constexpr ::std::uintptr_t rva = 0xD3FB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHHBNKBPHJN"; using Fn = Fn_JHHBNKBPHJN; };
    static ::System::Boolean JHHBNKBPHJN(::RPG::GameCore::GameWorld* a1, ::RPG::GameCore::GameEntity* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDDEIOKOKC_JHHBNKBPHJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameWorld*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDDEIOKOKC_JHHBNKBPHJN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EDGDCODACHJ = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EDGDCODACHJ { static constexpr ::std::uintptr_t rva = 0xD3FBB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDGDCODACHJ"; using Fn = Fn_EDGDCODACHJ; };
    static ::System::Void EDGDCODACHJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKDDEIOKOKC_EDGDCODACHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKDDEIOKOKC_EDGDCODACHJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKDDEIOKOKC) == 0x10, "PKDDEIOKOKC size mismatch");
UNITYSDK_DIAG_POP
