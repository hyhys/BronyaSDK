#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKMMGFEFEMI_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF4F30)
#define CKMMGFEFEMI_GET_CUENAME_OFFSET UNITYSDK_OFFSET(0x20DF4FB0)
#define CKMMGFEFEMI_GET_VIEWMODELSSELECTOR_OFFSET UNITYSDK_OFFSET(0x20DF4FC0)
#define CKMMGFEFEMI_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0x20DF4FD0)
#define CKMMGFEFEMI_NIJCCANMJJF_OFFSET UNITYSDK_OFFSET(0x20DF5190)
#define CKMMGFEFEMI_LNFKPHIINJH_OFFSET UNITYSDK_OFFSET(0x20DF5CC0)
#define CKMMGFEFEMI_LDGCMLMFFJN_OFFSET UNITYSDK_OFFSET(0x20DF5750)

namespace offsets {
struct CKMMGFEFEMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45946u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ViewModelsSelector_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CueName_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DF4F30u;
    static constexpr ::std::uintptr_t kRva_get_CueName = 0x20DF4FB0u;
    static constexpr ::std::uintptr_t kRva_get_ViewModelsSelector = 0x20DF4FC0u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0x20DF4FD0u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
    static constexpr ::std::uintptr_t kRva_NIJCCANMJJF = 0x20DF5190u;
    static constexpr ::std::uintptr_t kRva_LNFKPHIINJH = 0x20DF5CC0u;
    static constexpr ::std::uintptr_t kRva_LDGCMLMFFJN = 0x20DF5750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKMMGFEFEMI_TypeDefinitionIndex = 45946u;
#pragma pack(push, 1)
class CKMMGFEFEMI : public ::Il2CppObject {
public:
    using u_u_c = ::CKMMGFEFEMI__u_u_c;
    ::Il2CppObject* m_ViewModelsSelector_k_u_BackingField; // 0x10
    ::System::String* m_CueName_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DF4F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMMGFEFEMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMMGFEFEMI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CueName { static constexpr ::std::uintptr_t rva = 0x20DF4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CueName"; using Fn = Fn_get_CueName; };
    ::System::String* get_CueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMMGFEFEMI_GET_CUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMMGFEFEMI_GET_CUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewModelsSelector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewModelsSelector { static constexpr ::std::uintptr_t rva = 0x20DF4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewModelsSelector"; using Fn = Fn_get_ViewModelsSelector; };
    ::Il2CppObject* get_ViewModelsSelector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMMGFEFEMI_GET_VIEWMODELSSELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMMGFEFEMI_GET_VIEWMODELSSELECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0x20DF4FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMMGFEFEMI_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMMGFEFEMI_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_NIJCCANMJJF = ::DEIPGFGBEMG* (*)(::Il2CppObject*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_NIJCCANMJJF { static constexpr ::std::uintptr_t rva = 0x20DF5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIJCCANMJJF"; using Fn = Fn_NIJCCANMJJF; };
    static ::DEIPGFGBEMG* NIJCCANMJJF(::Il2CppObject* a1, ::APKEHKECEMJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMMGFEFEMI_NIJCCANMJJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(::Il2CppObject*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMMGFEFEMI_NIJCCANMJJF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LNFKPHIINJH = ::DEIPGFGBEMG* (*)(const ::MethodInfo*);
    struct Hook_LNFKPHIINJH { static constexpr ::std::uintptr_t rva = 0x20DF5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNFKPHIINJH"; using Fn = Fn_LNFKPHIINJH; };
    static ::DEIPGFGBEMG* LNFKPHIINJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMMGFEFEMI_LNFKPHIINJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMMGFEFEMI_LNFKPHIINJH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LDGCMLMFFJN = ::Il2CppList<::Il2CppObject*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LDGCMLMFFJN { static constexpr ::std::uintptr_t rva = 0x20DF5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDGCMLMFFJN"; using Fn = Fn_LDGCMLMFFJN; };
    static ::Il2CppList<::Il2CppObject*>* LDGCMLMFFJN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKMMGFEFEMI_LDGCMLMFFJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKMMGFEFEMI_LDGCMLMFFJN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKMMGFEFEMI) == 0x20, "CKMMGFEFEMI size mismatch");
static_assert(offsetof(CKMMGFEFEMI, m_ViewModelsSelector_k_u_BackingField) == 0x10, "CKMMGFEFEMI.m_ViewModelsSelector_k_u_BackingField offset mismatch");
static_assert(offsetof(CKMMGFEFEMI, m_CueName_k_u_BackingField) == 0x18, "CKMMGFEFEMI.m_CueName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
