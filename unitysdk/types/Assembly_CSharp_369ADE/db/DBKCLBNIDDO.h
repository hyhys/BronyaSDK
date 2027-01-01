#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define DBKCLBNIDDO_AODPPAJPDHH_OFFSET UNITYSDK_OFFSET(0xF842920)
#define DBKCLBNIDDO_LAEFMCADGAK_OFFSET UNITYSDK_OFFSET(0xF842E80)
#define DBKCLBNIDDO_KIOJAINKEOA_OFFSET UNITYSDK_OFFSET(0xF843110)
#define DBKCLBNIDDO_KJAMHAFONMN_OFFSET UNITYSDK_OFFSET(0xF842DC0)
#define DBKCLBNIDDO_GPDPHINNIEK_OFFSET UNITYSDK_OFFSET(0xF8432D0)

namespace offsets {
struct DBKCLBNIDDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49269u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AODPPAJPDHH = 0xF842920u;
    static constexpr ::std::uintptr_t kRva_LAEFMCADGAK = 0xF842E80u;
    static constexpr ::std::uintptr_t kRva_KIOJAINKEOA = 0xF843110u;
    static constexpr ::std::uintptr_t kRva_KJAMHAFONMN = 0xF842DC0u;
    static constexpr ::std::uintptr_t kRva_GPDPHINNIEK = 0xF8432D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBKCLBNIDDO_TypeDefinitionIndex = 49269u;
#pragma pack(push, 1)
class DBKCLBNIDDO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AODPPAJPDHH = ::DLOJKAIBPBI* (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_AODPPAJPDHH { static constexpr ::std::uintptr_t rva = 0xF842920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AODPPAJPDHH"; using Fn = Fn_AODPPAJPDHH; };
    static ::DLOJKAIBPBI* AODPPAJPDHH(::Il2CppArray<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBKCLBNIDDO_AODPPAJPDHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLOJKAIBPBI* (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBKCLBNIDDO_AODPPAJPDHH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LAEFMCADGAK = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_LAEFMCADGAK { static constexpr ::std::uintptr_t rva = 0xF842E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAEFMCADGAK"; using Fn = Fn_LAEFMCADGAK; };
    static ::UnityEngine::Vector2 LAEFMCADGAK(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBKCLBNIDDO_LAEFMCADGAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBKCLBNIDDO_LAEFMCADGAK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KIOJAINKEOA = ::DLOJKAIBPBI* (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_KIOJAINKEOA { static constexpr ::std::uintptr_t rva = 0xF843110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIOJAINKEOA"; using Fn = Fn_KIOJAINKEOA; };
    static ::DLOJKAIBPBI* KIOJAINKEOA(::Il2CppArray<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBKCLBNIDDO_KIOJAINKEOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLOJKAIBPBI* (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBKCLBNIDDO_KIOJAINKEOA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KJAMHAFONMN = ::UnityEngine::Vector2 (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_KJAMHAFONMN { static constexpr ::std::uintptr_t rva = 0xF842DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJAMHAFONMN"; using Fn = Fn_KJAMHAFONMN; };
    static ::UnityEngine::Vector2 KJAMHAFONMN(::Il2CppArray<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBKCLBNIDDO_KJAMHAFONMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBKCLBNIDDO_KJAMHAFONMN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GPDPHINNIEK = ::JCKCHPFFEHM* (*)(::GeometryEdit::Prism*, const ::MethodInfo*);
    struct Hook_GPDPHINNIEK { static constexpr ::std::uintptr_t rva = 0xF8432D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPDPHINNIEK"; using Fn = Fn_GPDPHINNIEK; };
    static ::JCKCHPFFEHM* GPDPHINNIEK(::GeometryEdit::Prism* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBKCLBNIDDO_GPDPHINNIEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCKCHPFFEHM* (*)(::GeometryEdit::Prism*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBKCLBNIDDO_GPDPHINNIEK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBKCLBNIDDO) == 0x10, "DBKCLBNIDDO size mismatch");
UNITYSDK_DIAG_POP
