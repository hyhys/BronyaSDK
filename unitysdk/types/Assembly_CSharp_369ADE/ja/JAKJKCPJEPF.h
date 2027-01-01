#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JAKJKCPJEPF_CTOR_OFFSET UNITYSDK_OFFSET(0xBF64EC0)
#define JAKJKCPJEPF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF64DC0)
#define JAKJKCPJEPF_ODPAPLIIDDD_OFFSET UNITYSDK_OFFSET(0xBF65340)
#define JAKJKCPJEPF_CDJDFFMJKPH_OFFSET UNITYSDK_OFFSET(0xBF65700)
#define JAKJKCPJEPF_LMAGODAMDLE_OFFSET UNITYSDK_OFFSET(0xBF65890)
#define JAKJKCPJEPF_CNJCOCIHCFP_OFFSET UNITYSDK_OFFSET(0xBF65980)
#define JAKJKCPJEPF_FELGFFPDNOK_OFFSET UNITYSDK_OFFSET(0xBF65A40)
#define JAKJKCPJEPF_LBBFKGABJJF_OFFSET UNITYSDK_OFFSET(0xBF65B20)
#define JAKJKCPJEPF_OBGBJJJDANK_OFFSET UNITYSDK_OFFSET(0xBF68230)
#define JAKJKCPJEPF_BIGBGJKJPEL_OFFSET UNITYSDK_OFFSET(0xBF68780)
#define JAKJKCPJEPF_IHJEAIBJACF_OFFSET UNITYSDK_OFFSET(0xBF67F70)
#define JAKJKCPJEPF_LLIGNEKHPHG_OFFSET UNITYSDK_OFFSET(0xBF68920)
#define JAKJKCPJEPF_MGAGPIGDLBK_OFFSET UNITYSDK_OFFSET(0xBF68B10)
#define JAKJKCPJEPF_COPNJACOCFE_OFFSET UNITYSDK_OFFSET(0xBF68C00)
#define JAKJKCPJEPF_LDFPKDNMGMG_OFFSET UNITYSDK_OFFSET(0xBF68E40)
#define JAKJKCPJEPF_HEEHLDCBAFJ_OFFSET UNITYSDK_OFFSET(0xBF69110)

namespace offsets {
struct JAKJKCPJEPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61714u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMBCNIIIBLO = 0x10u;
    static constexpr ::std::size_t kField_AMOAAOEENHD = 0x18u;
    static constexpr ::std::size_t kField_MHFEOGIGAEK = 0x20u;
    static constexpr ::std::size_t kField_PJPBKBAGFPO = 0x28u;
    static constexpr ::std::size_t kField_FDOAAJKKJLN = 0x30u;
    static constexpr ::std::size_t kField_BJPKBELGNCM = 0x38u;
    static constexpr ::std::size_t kField_MLIKICDJOJP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF64EC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF64DC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ODPAPLIIDDD = 0xBF65340u;
    static constexpr ::std::uintptr_t kRva_CDJDFFMJKPH = 0xBF65700u;
    static constexpr ::std::uintptr_t kRva_LMAGODAMDLE = 0xBF65890u;
    static constexpr ::std::uintptr_t kRva_CNJCOCIHCFP = 0xBF65980u;
    static constexpr ::std::uintptr_t kRva_FELGFFPDNOK = 0xBF65A40u;
    static constexpr ::std::uintptr_t kRva_LBBFKGABJJF = 0xBF65B20u;
    static constexpr ::std::uintptr_t kRva_OBGBJJJDANK = 0xBF68230u;
    static constexpr ::std::uintptr_t kRva_BIGBGJKJPEL = 0xBF68780u;
    static constexpr ::std::uintptr_t kRva_IHJEAIBJACF = 0xBF67F70u;
    static constexpr ::std::uintptr_t kRva_LLIGNEKHPHG = 0xBF68920u;
    static constexpr ::std::uintptr_t kRva_MGAGPIGDLBK = 0xBF68B10u;
    static constexpr ::std::uintptr_t kRva_COPNJACOCFE = 0xBF68C00u;
    static constexpr ::std::uintptr_t kRva_LDFPKDNMGMG = 0xBF68E40u;
    static constexpr ::std::uintptr_t kRva_HEEHLDCBAFJ = 0xBF69110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAKJKCPJEPF_TypeDefinitionIndex = 61714u;
#pragma pack(push, 1)
class JAKJKCPJEPF : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::FormationAssetConfig*>* FMBCNIIIBLO; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::GameEntityList*>* AMOAAOEENHD; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FormationData*>* MHFEOGIGAEK; // 0x20
    ::System::String* PJPBKBAGFPO; // 0x28
    ::Il2CppList<::ALCOGHNNPMF>* FDOAAJKKJLN; // 0x30
    ::RPG::GameCore::GameWorld* BJPKBELGNCM; // 0x38
    ::Il2CppList<::System::String*>* MLIKICDJOJP; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF64EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKJKCPJEPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKJKCPJEPF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF64DC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKJKCPJEPF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKJKCPJEPF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ODPAPLIIDDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODPAPLIIDDD { static constexpr ::std::uintptr_t rva = 0xBF65340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPAPLIIDDD"; using Fn = Fn_ODPAPLIIDDD; };
    ::System::Void ODPAPLIIDDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKJKCPJEPF_ODPAPLIIDDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKJKCPJEPF_ODPAPLIIDDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDJDFFMJKPH = ::RPG::GameCore::GameEntityList* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CDJDFFMJKPH { static constexpr ::std::uintptr_t rva = 0xBF65700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDJDFFMJKPH"; using Fn = Fn_CDJDFFMJKPH; };
    ::RPG::GameCore::GameEntityList* CDJDFFMJKPH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKJKCPJEPF_CDJDFFMJKPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKJKCPJEPF_CDJDFFMJKPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMAGODAMDLE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LMAGODAMDLE { static constexpr ::std::uintptr_t rva = 0xBF65890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMAGODAMDLE"; using Fn = Fn_LMAGODAMDLE; };
    ::System::Void LMAGODAMDLE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKJKCPJEPF_LMAGODAMDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKJKCPJEPF_LMAGODAMDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNJCOCIHCFP = ::RPG::GameCore::GameEntityList* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CNJCOCIHCFP { static constexpr ::std::uintptr_t rva = 0xBF65980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNJCOCIHCFP"; using Fn = Fn_CNJCOCIHCFP; };
    ::RPG::GameCore::GameEntityList* CNJCOCIHCFP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKJKCPJEPF_CNJCOCIHCFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntityList* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKJKCPJEPF_CNJCOCIHCFP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FELGFFPDNOK = ::RPG::GameCore::FormationData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FELGFFPDNOK { static constexpr ::std::uintptr_t rva = 0xBF65A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FELGFFPDNOK"; using Fn = Fn_FELGFFPDNOK; };
    ::RPG::GameCore::FormationData* FELGFFPDNOK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKJKCPJEPF_FELGFFPDNOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FormationData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKJKCPJEPF_FELGFFPDNOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBBFKGABJJF = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::String*, ::System::Boolean, ::RPG::GameCore::TaskContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LBBFKGABJJF { static constexpr ::std::uintptr_t rva = 0xBF65B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBBFKGABJJF"; using Fn = Fn_LBBFKGABJJF; };
    ::System::Void LBBFKGABJJF(::UnityEngine::Vector3 a1, ::System::Single a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::System::String* a4, ::System::Boolean a5, ::RPG::GameCore::TaskContext* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKJKCPJEPF_LBBFKGABJJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::String*, ::System::Boolean, ::RPG::GameCore::TaskContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKJKCPJEPF_LBBFKGABJJF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_OBGBJJJDANK = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::System::Int32, ::System::Int32, ::UnityEngine::Quaternion, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::FormationData*, const ::MethodInfo*);
    struct Hook_OBGBJJJDANK { static constexpr ::std::uintptr_t rva = 0xBF68230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBGBJJJDANK"; using Fn = Fn_OBGBJJJDANK; };
    ::System::Void OBGBJJJDANK(::RPG::GameCore::TaskContext* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Quaternion a4, ::Il2CppList<::RPG::GameCore::GameEntity*>* a5, ::RPG::GameCore::FormationData* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKJKCPJEPF_OBGBJJJDANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::System::Int32, ::System::Int32, ::UnityEngine::Quaternion, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::FormationData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKJKCPJEPF_OBGBJJJDANK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BIGBGJKJPEL = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BIGBGJKJPEL { static constexpr ::std::uintptr_t rva = 0xBF68780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIGBGJKJPEL"; using Fn = Fn_BIGBGJKJPEL; };
    ::System::Void BIGBGJKJPEL(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKJKCPJEPF_BIGBGJKJPEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKJKCPJEPF_BIGBGJKJPEL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IHJEAIBJACF = ::RPG::GameCore::GameEntity* (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::LocationData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_IHJEAIBJACF { static constexpr ::std::uintptr_t rva = 0xBF67F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHJEAIBJACF"; using Fn = Fn_IHJEAIBJACF; };
    ::RPG::GameCore::GameEntity* IHJEAIBJACF(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::RPG::GameCore::LocationData* a3, ::RPG::GameCore::TaskContext* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKJKCPJEPF_IHJEAIBJACF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::LocationData*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKJKCPJEPF_IHJEAIBJACF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LLIGNEKHPHG = ::System::Int32 (*)(void*, ::RPG::GameCore::FormationPriorityType, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_LLIGNEKHPHG { static constexpr ::std::uintptr_t rva = 0xBF68920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLIGNEKHPHG"; using Fn = Fn_LLIGNEKHPHG; };
    ::System::Int32 LLIGNEKHPHG(::RPG::GameCore::FormationPriorityType a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKJKCPJEPF_LLIGNEKHPHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::FormationPriorityType, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKJKCPJEPF_LLIGNEKHPHG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGAGPIGDLBK = ::System::Int32 (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_MGAGPIGDLBK { static constexpr ::std::uintptr_t rva = 0xBF68B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGAGPIGDLBK"; using Fn = Fn_MGAGPIGDLBK; };
    ::System::Int32 MGAGPIGDLBK(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKJKCPJEPF_MGAGPIGDLBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKJKCPJEPF_MGAGPIGDLBK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COPNJACOCFE = ::System::Int32 (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_COPNJACOCFE { static constexpr ::std::uintptr_t rva = 0xBF68C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COPNJACOCFE"; using Fn = Fn_COPNJACOCFE; };
    ::System::Int32 COPNJACOCFE(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::RPG::GameCore::TaskContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKJKCPJEPF_COPNJACOCFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKJKCPJEPF_COPNJACOCFE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LDFPKDNMGMG = ::System::Int32 (*)(void*, ::System::Int32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_LDFPKDNMGMG { static constexpr ::std::uintptr_t rva = 0xBF68E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDFPKDNMGMG"; using Fn = Fn_LDFPKDNMGMG; };
    ::System::Int32 LDFPKDNMGMG(::System::Int32 a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::Il2CppList<::RPG::GameCore::GameEntity*>* a3, ::RPG::GameCore::TaskContext* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKJKCPJEPF_LDFPKDNMGMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKJKCPJEPF_LDFPKDNMGMG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HEEHLDCBAFJ = ::System::Int32 (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_HEEHLDCBAFJ { static constexpr ::std::uintptr_t rva = 0xBF69110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEEHLDCBAFJ"; using Fn = Fn_HEEHLDCBAFJ; };
    ::System::Int32 HEEHLDCBAFJ(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAKJKCPJEPF_HEEHLDCBAFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAKJKCPJEPF_HEEHLDCBAFJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAKJKCPJEPF) == 0x48, "JAKJKCPJEPF size mismatch");
static_assert(offsetof(JAKJKCPJEPF, FMBCNIIIBLO) == 0x10, "JAKJKCPJEPF.FMBCNIIIBLO offset mismatch");
static_assert(offsetof(JAKJKCPJEPF, AMOAAOEENHD) == 0x18, "JAKJKCPJEPF.AMOAAOEENHD offset mismatch");
static_assert(offsetof(JAKJKCPJEPF, MHFEOGIGAEK) == 0x20, "JAKJKCPJEPF.MHFEOGIGAEK offset mismatch");
static_assert(offsetof(JAKJKCPJEPF, PJPBKBAGFPO) == 0x28, "JAKJKCPJEPF.PJPBKBAGFPO offset mismatch");
static_assert(offsetof(JAKJKCPJEPF, FDOAAJKKJLN) == 0x30, "JAKJKCPJEPF.FDOAAJKKJLN offset mismatch");
static_assert(offsetof(JAKJKCPJEPF, BJPKBELGNCM) == 0x38, "JAKJKCPJEPF.BJPKBELGNCM offset mismatch");
static_assert(offsetof(JAKJKCPJEPF, MLIKICDJOJP) == 0x40, "JAKJKCPJEPF.MLIKICDJOJP offset mismatch");
UNITYSDK_DIAG_POP
