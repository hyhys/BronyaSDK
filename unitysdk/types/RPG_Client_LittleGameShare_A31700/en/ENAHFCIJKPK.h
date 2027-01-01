#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ENAHFCIJKPK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C98A0)
#define ENAHFCIJKPK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E5C8570)
#define ENAHFCIJKPK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E5C85C0)
#define ENAHFCIJKPK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E5C8800)
#define ENAHFCIJKPK_ILGHJNAILMK_OFFSET UNITYSDK_OFFSET(0x1E5C8960)
#define ENAHFCIJKPK_BBFNJHGAMPP_OFFSET UNITYSDK_OFFSET(0x1E5C8BA0)
#define ENAHFCIJKPK_EDEFNHAIPJM_OFFSET UNITYSDK_OFFSET(0x1E5C9120)
#define ENAHFCIJKPK_EGJIIGKCIJF_OFFSET UNITYSDK_OFFSET(0x1E5C9410)
#define ENAHFCIJKPK_OKALELLKIKC_OFFSET UNITYSDK_OFFSET(0x1E5C9540)
#define ENAHFCIJKPK_GDLHBJKEEMG_OFFSET UNITYSDK_OFFSET(0x1E5C9010)
#define ENAHFCIJKPK_IMNJOEIFMBG_OFFSET UNITYSDK_OFFSET(0x1E5C9250)
#define ENAHFCIJKPK_NPAPIJLMJHM_OFFSET UNITYSDK_OFFSET(0x1E5C89E0)
#define ENAHFCIJKPK_GAMGGCLMHFO_OFFSET UNITYSDK_OFFSET(0x1E5C9710)
#define ENAHFCIJKPK_MKCCCGJMCPL_OFFSET UNITYSDK_OFFSET(0x1E5C9590)

namespace offsets {
struct ENAHFCIJKPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38710u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEDLALCLDPJ = 0x10u;
    static constexpr ::std::size_t kField_NMNILJHPGOK = 0x18u;
    static constexpr ::std::size_t kField_PJDDEFEKBHO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5C98A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E5C8570u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E5C85C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E5C8800u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ILGHJNAILMK = 0x1E5C8960u;
    static constexpr ::std::uintptr_t kRva_BBFNJHGAMPP = 0x1E5C8BA0u;
    static constexpr ::std::uintptr_t kRva_EDEFNHAIPJM = 0x1E5C9120u;
    static constexpr ::std::uintptr_t kRva_EGJIIGKCIJF = 0x1E5C9410u;
    static constexpr ::std::uintptr_t kRva_OKALELLKIKC = 0x1E5C9540u;
    static constexpr ::std::uintptr_t kRva_GDLHBJKEEMG = 0x1E5C9010u;
    static constexpr ::std::uintptr_t kRva_IMNJOEIFMBG = 0x1E5C9250u;
    static constexpr ::std::uintptr_t kRva_NPAPIJLMJHM = 0x1E5C89E0u;
    static constexpr ::std::uintptr_t kRva_GAMGGCLMHFO = 0x1E5C9710u;
    static constexpr ::std::uintptr_t kRva_MKCCCGJMCPL = 0x1E5C9590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENAHFCIJKPK_TypeDefinitionIndex = 38710u;
#pragma pack(push, 1)
class ENAHFCIJKPK : public ::Il2CppObject {
public:
    ::Il2CppList<::GEDEFLBBAOA*>* KEDLALCLDPJ; // 0x10
    ::BDPDNAECJII* NMNILJHPGOK; // 0x18
    ::Il2CppList<::OKPGJGFMICC*>* PJDDEFEKBHO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5C98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAHFCIJKPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAHFCIJKPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::BDPDNAECJII*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E5C8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::BDPDNAECJII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAHFCIJKPK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDPDNAECJII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAHFCIJKPK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E5C85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAHFCIJKPK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAHFCIJKPK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E5C8800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAHFCIJKPK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAHFCIJKPK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ILGHJNAILMK = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::TeamTowersSkillConfig*, const ::MethodInfo*);
    struct Hook_ILGHJNAILMK { static constexpr ::std::uintptr_t rva = 0x1E5C8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILGHJNAILMK"; using Fn = Fn_ILGHJNAILMK; };
    ::System::Void ILGHJNAILMK(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::GameCore::TeamTowersSkillConfig* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAHFCIJKPK_ILGHJNAILMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::TeamTowersSkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAHFCIJKPK_ILGHJNAILMK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BBFNJHGAMPP = ::System::Boolean (*)(void*, ::RPG::GameCore::TeamTowersSkillConfig*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BBFNJHGAMPP { static constexpr ::std::uintptr_t rva = 0x1E5C8BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBFNJHGAMPP"; using Fn = Fn_BBFNJHGAMPP; };
    ::System::Boolean BBFNJHGAMPP(::RPG::GameCore::TeamTowersSkillConfig* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAHFCIJKPK_BBFNJHGAMPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TeamTowersSkillConfig*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAHFCIJKPK_BBFNJHGAMPP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EDEFNHAIPJM = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::RPG::GameCore::TeamTowersSkillConfig*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EDEFNHAIPJM { static constexpr ::std::uintptr_t rva = 0x1E5C9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDEFNHAIPJM"; using Fn = Fn_EDEFNHAIPJM; };
    ::System::Void EDEFNHAIPJM(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::RPG::GameCore::TeamTowersSkillConfig* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAHFCIJKPK_EDEFNHAIPJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::RPG::GameCore::TeamTowersSkillConfig*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAHFCIJKPK_EDEFNHAIPJM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EGJIIGKCIJF = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::TeamTowersPassiveSkillConfig*, const ::MethodInfo*);
    struct Hook_EGJIIGKCIJF { static constexpr ::std::uintptr_t rva = 0x1E5C9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGJIIGKCIJF"; using Fn = Fn_EGJIIGKCIJF; };
    ::System::Void EGJIIGKCIJF(::System::UInt32 a1, ::RPG::GameCore::TeamTowersPassiveSkillConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAHFCIJKPK_EGJIIGKCIJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::TeamTowersPassiveSkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAHFCIJKPK_EGJIIGKCIJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OKALELLKIKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKALELLKIKC { static constexpr ::std::uintptr_t rva = 0x1E5C9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKALELLKIKC"; using Fn = Fn_OKALELLKIKC; };
    ::System::Void OKALELLKIKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAHFCIJKPK_OKALELLKIKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAHFCIJKPK_OKALELLKIKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDLHBJKEEMG = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_GDLHBJKEEMG { static constexpr ::std::uintptr_t rva = 0x1E5C9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDLHBJKEEMG"; using Fn = Fn_GDLHBJKEEMG; };
    static ::RPG::GameCore::FixPoint GDLHBJKEEMG(::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a1, ::Il2CppArray<::RPG::GameCore::FixPoint>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAHFCIJKPK_GDLHBJKEEMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAHFCIJKPK_GDLHBJKEEMG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IMNJOEIFMBG = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::TeamTowersSkillConfig*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IMNJOEIFMBG { static constexpr ::std::uintptr_t rva = 0x1E5C9250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMNJOEIFMBG"; using Fn = Fn_IMNJOEIFMBG; };
    ::System::Void IMNJOEIFMBG(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::TeamTowersSkillConfig* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAHFCIJKPK_IMNJOEIFMBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::TeamTowersSkillConfig*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAHFCIJKPK_IMNJOEIFMBG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NPAPIJLMJHM = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::TeamTowersSkillConfig*, const ::MethodInfo*);
    struct Hook_NPAPIJLMJHM { static constexpr ::std::uintptr_t rva = 0x1E5C89E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAPIJLMJHM"; using Fn = Fn_NPAPIJLMJHM; };
    ::System::Void NPAPIJLMJHM(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::GameCore::TeamTowersSkillConfig* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAHFCIJKPK_NPAPIJLMJHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::TeamTowersSkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAHFCIJKPK_NPAPIJLMJHM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GAMGGCLMHFO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GAMGGCLMHFO { static constexpr ::std::uintptr_t rva = 0x1E5C9710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAMGGCLMHFO"; using Fn = Fn_GAMGGCLMHFO; };
    ::System::Void GAMGGCLMHFO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAHFCIJKPK_GAMGGCLMHFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAHFCIJKPK_GAMGGCLMHFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKCCCGJMCPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MKCCCGJMCPL { static constexpr ::std::uintptr_t rva = 0x1E5C9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKCCCGJMCPL"; using Fn = Fn_MKCCCGJMCPL; };
    ::System::Void MKCCCGJMCPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENAHFCIJKPK_MKCCCGJMCPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENAHFCIJKPK_MKCCCGJMCPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENAHFCIJKPK) == 0x28, "ENAHFCIJKPK size mismatch");
static_assert(offsetof(ENAHFCIJKPK, KEDLALCLDPJ) == 0x10, "ENAHFCIJKPK.KEDLALCLDPJ offset mismatch");
static_assert(offsetof(ENAHFCIJKPK, NMNILJHPGOK) == 0x18, "ENAHFCIJKPK.NMNILJHPGOK offset mismatch");
static_assert(offsetof(ENAHFCIJKPK, PJDDEFEKBHO) == 0x20, "ENAHFCIJKPK.PJDDEFEKBHO offset mismatch");
UNITYSDK_DIAG_POP
