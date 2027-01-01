#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONPKMMDCDAN_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC5B00)
#define ONPKMMDCDAN_ADHILGNMKOM_OFFSET UNITYSDK_OFFSET(0x3EC59C0)
#define ONPKMMDCDAN_DBOGCMNBLPA_OFFSET UNITYSDK_OFFSET(0x3EC5A10)
#define ONPKMMDCDAN_COJNGJJMHBN_OFFSET UNITYSDK_OFFSET(0x3EC5A60)
#define ONPKMMDCDAN_NIJCGFMDACC_OFFSET UNITYSDK_OFFSET(0x3EC5AB0)
#define ONPKMMDCDAN_ODJCONMOLOG_OFFSET UNITYSDK_OFFSET(0x1E5400C0)
#define ONPKMMDCDAN_JONLKJCCODE_OFFSET UNITYSDK_OFFSET(0x1E540110)
#define ONPKMMDCDAN_HKDBGKHLJLO_OFFSET UNITYSDK_OFFSET(0x3EC5B10)
#define ONPKMMDCDAN_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC5BD0)
#define ONPKMMDCDAN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EC5C20)
#define ONPKMMDCDAN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EC5C30)
#define ONPKMMDCDAN_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1E540360)
#define ONPKMMDCDAN_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1E5403E0)

namespace offsets {
struct ONPKMMDCDAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43441u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC5B00u;
    static constexpr ::std::uintptr_t kRva_ADHILGNMKOM = 0x3EC59C0u;
    static constexpr ::std::uintptr_t kRva_DBOGCMNBLPA = 0x3EC5A10u;
    static constexpr ::std::uintptr_t kRva_COJNGJJMHBN = 0x3EC5A60u;
    static constexpr ::std::uintptr_t kRva_NIJCGFMDACC = 0x3EC5AB0u;
    static constexpr ::std::uintptr_t kRva_ODJCONMOLOG = 0x1E5400C0u;
    static constexpr ::std::uintptr_t kRva_JONLKJCCODE = 0x1E540110u;
    static constexpr ::std::uintptr_t kRva_HKDBGKHLJLO = 0x3EC5B10u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC5BD0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EC5C20u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EC5C30u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1E540360u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1E5403E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONPKMMDCDAN_TypeDefinitionIndex = 43441u;
#pragma pack(push, 1)
struct ONPKMMDCDAN {
    using m_IterateCells_d_u_12 = ::ONPKMMDCDAN__m_IterateCells_d_u_12;
    ::System::Int32 APPIHABBCGK; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ADHILGNMKOM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ADHILGNMKOM { static constexpr ::std::uintptr_t rva = 0x3EC59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADHILGNMKOM"; using Fn = Fn_ADHILGNMKOM; };
    ::System::Boolean ADHILGNMKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_ADHILGNMKOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_ADHILGNMKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBOGCMNBLPA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DBOGCMNBLPA { static constexpr ::std::uintptr_t rva = 0x3EC5A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBOGCMNBLPA"; using Fn = Fn_DBOGCMNBLPA; };
    ::System::Int32 DBOGCMNBLPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_DBOGCMNBLPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_DBOGCMNBLPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COJNGJJMHBN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_COJNGJJMHBN { static constexpr ::std::uintptr_t rva = 0x3EC5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COJNGJJMHBN"; using Fn = Fn_COJNGJJMHBN; };
    ::System::Boolean COJNGJJMHBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_COJNGJJMHBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_COJNGJJMHBN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NIJCGFMDACC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NIJCGFMDACC { static constexpr ::std::uintptr_t rva = 0x3EC5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIJCGFMDACC"; using Fn = Fn_NIJCGFMDACC; };
    ::System::Int32 NIJCGFMDACC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_NIJCGFMDACC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_NIJCGFMDACC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODJCONMOLOG = ::ONPKMMDCDAN (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ODJCONMOLOG { static constexpr ::std::uintptr_t rva = 0x1E5400C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODJCONMOLOG"; using Fn = Fn_ODJCONMOLOG; };
    static ::ONPKMMDCDAN ODJCONMOLOG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_ODJCONMOLOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ONPKMMDCDAN (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_ODJCONMOLOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JONLKJCCODE = ::ONPKMMDCDAN (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_JONLKJCCODE { static constexpr ::std::uintptr_t rva = 0x1E540110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JONLKJCCODE"; using Fn = Fn_JONLKJCCODE; };
    static ::ONPKMMDCDAN JONLKJCCODE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_JONLKJCCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ONPKMMDCDAN (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_JONLKJCCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_HKDBGKHLJLO { static constexpr ::std::uintptr_t rva = 0x3EC5B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKDBGKHLJLO"; };
    template <typename _SdkP0 = ::UnityEngine::Vector2Int>
    ::Il2CppObject* HKDBGKHLJLO(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_HKDBGKHLJLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_HKDBGKHLJLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::ONPKMMDCDAN, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC5BD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::ONPKMMDCDAN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ONPKMMDCDAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::ONPKMMDCDAN a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EC5C20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EC5C30u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::ONPKMMDCDAN, ::ONPKMMDCDAN, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1E540360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::ONPKMMDCDAN a1, ::ONPKMMDCDAN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ONPKMMDCDAN, ::ONPKMMDCDAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::ONPKMMDCDAN, ::ONPKMMDCDAN, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1E5403E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::ONPKMMDCDAN a1, ::ONPKMMDCDAN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONPKMMDCDAN_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ONPKMMDCDAN, ::ONPKMMDCDAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONPKMMDCDAN_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONPKMMDCDAN) == 0x4, "ONPKMMDCDAN size mismatch");
static_assert(offsetof(ONPKMMDCDAN, APPIHABBCGK) == 0x0, "ONPKMMDCDAN.APPIHABBCGK offset mismatch");
UNITYSDK_DIAG_POP
