#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define PBCIMAJMHPM_CCTOR_OFFSET UNITYSDK_OFFSET(0xD0F2820)
#define PBCIMAJMHPM_BKKMOAEFCKG_OFFSET UNITYSDK_OFFSET(0xD0F1DA0)
#define PBCIMAJMHPM_BKKMOAEFCKG_OFFSET_2 UNITYSDK_OFFSET(0xD0F1EA0)
#define PBCIMAJMHPM_IAKHCMHDHGE_OFFSET UNITYSDK_OFFSET(0xD0F1F80)
#define PBCIMAJMHPM_NJPBAMCKACJ_OFFSET UNITYSDK_OFFSET(0xD0F2030)
#define PBCIMAJMHPM_GET_REPLAYFILEPATH_OFFSET UNITYSDK_OFFSET(0xD0F20B0)
#define PBCIMAJMHPM_SET_REPLAYFILEPATH_OFFSET UNITYSDK_OFFSET(0xD0F2110)
#define PBCIMAJMHPM_GET_SCREENDEBUGLOGOWNERID_OFFSET UNITYSDK_OFFSET(0xD0F2170)
#define PBCIMAJMHPM_SET_SCREENDEBUGLOGOWNERID_OFFSET UNITYSDK_OFFSET(0xD0F21D0)
#define PBCIMAJMHPM_EDMOBENDDJK_OFFSET UNITYSDK_OFFSET(0xD0F2230)
#define PBCIMAJMHPM_CJBBIPGADFA_OFFSET UNITYSDK_OFFSET(0xD0F22E0)
#define PBCIMAJMHPM_LNDHDLHHGOM_OFFSET UNITYSDK_OFFSET(0xD0F2440)
#define PBCIMAJMHPM_ECAMENNGJPG_OFFSET UNITYSDK_OFFSET(0xD0F25B0)
#define PBCIMAJMHPM_NBKJMGEOKNK_OFFSET UNITYSDK_OFFSET(0xD0F2740)

namespace offsets {
struct PBCIMAJMHPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80007u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FFNIDFJHMPG = 0x56B10u;
    static constexpr ::std::uint32_t kStatic_LPJPDBDJEAP = 0x56B18u;
    static constexpr ::std::uint32_t kStatic_m_ReplayFilePath_k_u_BackingField = 0x56B20u;
    static constexpr ::std::uint32_t kStatic_m_ScreenDebugLogOwnerID_k_u_BackingField = 0x12B30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD0F2820u;
    static constexpr ::std::uintptr_t kRva_BKKMOAEFCKG = 0xD0F1DA0u;
    static constexpr ::std::uintptr_t kRva_BKKMOAEFCKG_2 = 0xD0F1EA0u;
    static constexpr ::std::uintptr_t kRva_IAKHCMHDHGE = 0xD0F1F80u;
    static constexpr ::std::uintptr_t kRva_NJPBAMCKACJ = 0xD0F2030u;
    static constexpr ::std::uintptr_t kRva_get_ReplayFilePath = 0xD0F20B0u;
    static constexpr ::std::uintptr_t kRva_set_ReplayFilePath = 0xD0F2110u;
    static constexpr ::std::uintptr_t kRva_get_ScreenDebugLogOwnerID = 0xD0F2170u;
    static constexpr ::std::uintptr_t kRva_set_ScreenDebugLogOwnerID = 0xD0F21D0u;
    static constexpr ::std::uintptr_t kRva_EDMOBENDDJK = 0xD0F2230u;
    static constexpr ::std::uintptr_t kRva_CJBBIPGADFA = 0xD0F22E0u;
    static constexpr ::std::uintptr_t kRva_LNDHDLHHGOM = 0xD0F2440u;
    static constexpr ::std::uintptr_t kRva_ECAMENNGJPG = 0xD0F25B0u;
    static constexpr ::std::uintptr_t kRva_NBKJMGEOKNK = 0xD0F2740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBCIMAJMHPM_TypeDefinitionIndex = 80007u;
#pragma pack(push, 1)
class PBCIMAJMHPM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_FFNIDFJHMPG() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(PBCIMAJMHPM_TypeDefinitionIndex, 0x56B10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_LPJPDBDJEAP() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PBCIMAJMHPM_TypeDefinitionIndex, 0x56B18u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_ReplayFilePath_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PBCIMAJMHPM_TypeDefinitionIndex, 0x56B20u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ScreenDebugLogOwnerID_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PBCIMAJMHPM_TypeDefinitionIndex, 0x12B30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD0F2820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCIMAJMHPM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCIMAJMHPM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BKKMOAEFCKG = ::LIKNJLCIAGI* (*)(::UnityEngine::Vector3, ::System::UInt64, const ::MethodInfo*);
    struct Hook_BKKMOAEFCKG { static constexpr ::std::uintptr_t rva = 0xD0F1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKKMOAEFCKG"; using Fn = Fn_BKKMOAEFCKG; };
    static ::LIKNJLCIAGI* BKKMOAEFCKG(::UnityEngine::Vector3 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCIMAJMHPM_BKKMOAEFCKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIKNJLCIAGI* (*)(::UnityEngine::Vector3, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCIMAJMHPM_BKKMOAEFCKG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BKKMOAEFCKG_2 = ::LIKNJLCIAGI* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3Int, ::System::UInt64, const ::MethodInfo*);
    struct Hook_BKKMOAEFCKG_2 { static constexpr ::std::uintptr_t rva = 0xD0F1EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKKMOAEFCKG"; using Fn = Fn_BKKMOAEFCKG_2; };
    static ::LIKNJLCIAGI* BKKMOAEFCKG_2(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3Int a3, ::System::UInt64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCIMAJMHPM_BKKMOAEFCKG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIKNJLCIAGI* (*)(::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3Int, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCIMAJMHPM_BKKMOAEFCKG_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IAKHCMHDHGE = ::HCFLAPPBPOP* (*)(const ::MethodInfo*);
    struct Hook_IAKHCMHDHGE { static constexpr ::std::uintptr_t rva = 0xD0F1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAKHCMHDHGE"; using Fn = Fn_IAKHCMHDHGE; };
    static ::HCFLAPPBPOP* IAKHCMHDHGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCIMAJMHPM_IAKHCMHDHGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCFLAPPBPOP* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCIMAJMHPM_IAKHCMHDHGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NJPBAMCKACJ = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_NJPBAMCKACJ { static constexpr ::std::uintptr_t rva = 0xD0F2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJPBAMCKACJ"; using Fn = Fn_NJPBAMCKACJ; };
    static ::Il2CppObject* NJPBAMCKACJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCIMAJMHPM_NJPBAMCKACJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCIMAJMHPM_NJPBAMCKACJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ReplayFilePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_ReplayFilePath { static constexpr ::std::uintptr_t rva = 0xD0F20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplayFilePath"; using Fn = Fn_get_ReplayFilePath; };
    static ::System::String* get_ReplayFilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCIMAJMHPM_GET_REPLAYFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCIMAJMHPM_GET_REPLAYFILEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ReplayFilePath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_ReplayFilePath { static constexpr ::std::uintptr_t rva = 0xD0F2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplayFilePath"; using Fn = Fn_set_ReplayFilePath; };
    static ::System::Void set_ReplayFilePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCIMAJMHPM_SET_REPLAYFILEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCIMAJMHPM_SET_REPLAYFILEPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ScreenDebugLogOwnerID = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_ScreenDebugLogOwnerID { static constexpr ::std::uintptr_t rva = 0xD0F2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScreenDebugLogOwnerID"; using Fn = Fn_get_ScreenDebugLogOwnerID; };
    static ::System::Int32 get_ScreenDebugLogOwnerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCIMAJMHPM_GET_SCREENDEBUGLOGOWNERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCIMAJMHPM_GET_SCREENDEBUGLOGOWNERID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ScreenDebugLogOwnerID = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_ScreenDebugLogOwnerID { static constexpr ::std::uintptr_t rva = 0xD0F21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScreenDebugLogOwnerID"; using Fn = Fn_set_ScreenDebugLogOwnerID; };
    static ::System::Void set_ScreenDebugLogOwnerID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCIMAJMHPM_SET_SCREENDEBUGLOGOWNERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCIMAJMHPM_SET_SCREENDEBUGLOGOWNERID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EDMOBENDDJK = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EDMOBENDDJK { static constexpr ::std::uintptr_t rva = 0xD0F2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDMOBENDDJK"; using Fn = Fn_EDMOBENDDJK; };
    static ::System::Boolean EDMOBENDDJK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCIMAJMHPM_EDMOBENDDJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCIMAJMHPM_EDMOBENDDJK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CJBBIPGADFA = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CJBBIPGADFA { static constexpr ::std::uintptr_t rva = 0xD0F22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJBBIPGADFA"; using Fn = Fn_CJBBIPGADFA; };
    static ::System::Void CJBBIPGADFA(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCIMAJMHPM_CJBBIPGADFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCIMAJMHPM_CJBBIPGADFA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LNDHDLHHGOM = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LNDHDLHHGOM { static constexpr ::std::uintptr_t rva = 0xD0F2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNDHDLHHGOM"; using Fn = Fn_LNDHDLHHGOM; };
    static ::System::String* LNDHDLHHGOM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCIMAJMHPM_LNDHDLHHGOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCIMAJMHPM_LNDHDLHHGOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ECAMENNGJPG = ::System::Void (*)(::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ECAMENNGJPG { static constexpr ::std::uintptr_t rva = 0xD0F25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECAMENNGJPG"; using Fn = Fn_ECAMENNGJPG; };
    static ::System::Void ECAMENNGJPG(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCIMAJMHPM_ECAMENNGJPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCIMAJMHPM_ECAMENNGJPG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NBKJMGEOKNK = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NBKJMGEOKNK { static constexpr ::std::uintptr_t rva = 0xD0F2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBKJMGEOKNK"; using Fn = Fn_NBKJMGEOKNK; };
    static ::System::Boolean NBKJMGEOKNK(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBCIMAJMHPM_NBKJMGEOKNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBCIMAJMHPM_NBKJMGEOKNK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBCIMAJMHPM) == 0x10, "PBCIMAJMHPM size mismatch");
UNITYSDK_DIAG_POP
