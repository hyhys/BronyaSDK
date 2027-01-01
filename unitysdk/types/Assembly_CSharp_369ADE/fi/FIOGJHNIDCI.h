#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIOGJHNIDCI_CCTOR_OFFSET UNITYSDK_OFFSET(0x17203C90)
#define FIOGJHNIDCI_FMPAOKGPMNG_OFFSET UNITYSDK_OFFSET(0x17203520)
#define FIOGJHNIDCI_HCLHNJJGMEH_OFFSET_2 UNITYSDK_OFFSET(0x17203720)
#define FIOGJHNIDCI_KAIIMFPAFPL_OFFSET_2 UNITYSDK_OFFSET(0x17203850)
#define FIOGJHNIDCI_LOPDPKNMMHN_OFFSET_2 UNITYSDK_OFFSET(0x172039C0)
#define FIOGJHNIDCI_HCLHNJJGMEH_OFFSET_3 UNITYSDK_OFFSET(0x17203B30)

namespace offsets {
struct FIOGJHNIDCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51459u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HHDFAFLKINC = 0x34F90u;
    static constexpr ::std::uint32_t kStatic_PPLKOBMIICF = 0x34F98u;
    static constexpr ::std::uint32_t kStatic_PPMMPMEAKBH = 0x34FA0u;
    static constexpr ::std::uint32_t kStatic_AGDMNDCMAEC = 0x34FA8u;
    static constexpr ::std::uint32_t kStatic_PBFJBLKMBIA = 0x34FB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17203C90u;
    static constexpr ::std::uintptr_t kRva_FMPAOKGPMNG = 0x17203520u;
    static constexpr ::std::uintptr_t kRva_HCLHNJJGMEH_2 = 0x17203720u;
    static constexpr ::std::uintptr_t kRva_KAIIMFPAFPL_2 = 0x17203850u;
    static constexpr ::std::uintptr_t kRva_LOPDPKNMMHN_2 = 0x172039C0u;
    static constexpr ::std::uintptr_t kRva_HCLHNJJGMEH_3 = 0x17203B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIOGJHNIDCI_TypeDefinitionIndex = 51459u;
#pragma pack(push, 1)
class FIOGJHNIDCI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>** StaticGet_HHDFAFLKINC() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(FIOGJHNIDCI_TypeDefinitionIndex, 0x34F90u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>** StaticGet_PPLKOBMIICF() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(FIOGJHNIDCI_TypeDefinitionIndex, 0x34F98u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_PPMMPMEAKBH() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(FIOGJHNIDCI_TypeDefinitionIndex, 0x34FA0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>** StaticGet_AGDMNDCMAEC() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(FIOGJHNIDCI_TypeDefinitionIndex, 0x34FA8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>** StaticGet_PBFJBLKMBIA() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(FIOGJHNIDCI_TypeDefinitionIndex, 0x34FB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17203C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIOGJHNIDCI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIOGJHNIDCI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FMPAOKGPMNG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FMPAOKGPMNG { static constexpr ::std::uintptr_t rva = 0x17203520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPAOKGPMNG"; using Fn = Fn_FMPAOKGPMNG; };
    static ::System::Void FMPAOKGPMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIOGJHNIDCI_FMPAOKGPMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIOGJHNIDCI_FMPAOKGPMNG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HCLHNJJGMEH_2 = ::GGJFAFONDHN* (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_HCLHNJJGMEH_2 { static constexpr ::std::uintptr_t rva = 0x17203720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCLHNJJGMEH"; using Fn = Fn_HCLHNJJGMEH_2; };
    static ::GGJFAFONDHN* HCLHNJJGMEH_2(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIOGJHNIDCI_HCLHNJJGMEH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIOGJHNIDCI_HCLHNJJGMEH_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KAIIMFPAFPL_2 = ::EMLPMKPFLAH* (*)(::System::Type*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*);
    struct Hook_KAIIMFPAFPL_2 { static constexpr ::std::uintptr_t rva = 0x17203850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAIIMFPAFPL"; using Fn = Fn_KAIIMFPAFPL_2; };
    static ::EMLPMKPFLAH* KAIIMFPAFPL_2(::System::Type* a1, ::UnityEngine::ScriptableObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIOGJHNIDCI_KAIIMFPAFPL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMLPMKPFLAH* (*)(::System::Type*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIOGJHNIDCI_KAIIMFPAFPL_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LOPDPKNMMHN_2 = ::EMLPMKPFLAH* (*)(::System::Type*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*);
    struct Hook_LOPDPKNMMHN_2 { static constexpr ::std::uintptr_t rva = 0x172039C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOPDPKNMMHN"; using Fn = Fn_LOPDPKNMMHN_2; };
    static ::EMLPMKPFLAH* LOPDPKNMMHN_2(::System::Type* a1, ::UnityEngine::ScriptableObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIOGJHNIDCI_LOPDPKNMMHN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMLPMKPFLAH* (*)(::System::Type*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIOGJHNIDCI_LOPDPKNMMHN_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HCLHNJJGMEH_3 = ::GGJFAFONDHN* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HCLHNJJGMEH_3 { static constexpr ::std::uintptr_t rva = 0x17203B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCLHNJJGMEH"; using Fn = Fn_HCLHNJJGMEH_3; };
    static ::GGJFAFONDHN* HCLHNJJGMEH_3(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIOGJHNIDCI_HCLHNJJGMEH_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIOGJHNIDCI_HCLHNJJGMEH_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIOGJHNIDCI) == 0x10, "FIOGJHNIDCI size mismatch");
UNITYSDK_DIAG_POP
