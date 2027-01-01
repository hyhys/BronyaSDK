#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFDCGDJCPLM_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0x17A05D70)
#define IFDCGDJCPLM_KHJNHDOJDDP_OFFSET_2 UNITYSDK_OFFSET(0x17A05F50)
#define IFDCGDJCPLM_GMHCMEBFKGN_OFFSET UNITYSDK_OFFSET(0x17A06130)
#define IFDCGDJCPLM_GMHCMEBFKGN_OFFSET_2 UNITYSDK_OFFSET(0x17A06220)
#define IFDCGDJCPLM_GMHCMEBFKGN_OFFSET_3 UNITYSDK_OFFSET(0x17A06310)
#define IFDCGDJCPLM_LGIIKHJDMIN_OFFSET UNITYSDK_OFFSET(0x17A06400)
#define IFDCGDJCPLM_OHDMIKEAGDA_OFFSET UNITYSDK_OFFSET(0x17A064E0)
#define IFDCGDJCPLM_NGEKDPOOOFC_OFFSET UNITYSDK_OFFSET(0x17A065C0)

namespace offsets {
struct IFDCGDJCPLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52149u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0x17A05D70u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP_2 = 0x17A05F50u;
    static constexpr ::std::uintptr_t kRva_GMHCMEBFKGN = 0x17A06130u;
    static constexpr ::std::uintptr_t kRva_GMHCMEBFKGN_2 = 0x17A06220u;
    static constexpr ::std::uintptr_t kRva_GMHCMEBFKGN_3 = 0x17A06310u;
    static constexpr ::std::uintptr_t kRva_LGIIKHJDMIN = 0x17A06400u;
    static constexpr ::std::uintptr_t kRva_OHDMIKEAGDA = 0x17A064E0u;
    static constexpr ::std::uintptr_t kRva_NGEKDPOOOFC = 0x17A065C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFDCGDJCPLM_TypeDefinitionIndex = 52149u;
#pragma pack(push, 1)
class IFDCGDJCPLM : public ::Il2CppObject {
public:
    using u_u_O = ::IFDCGDJCPLM__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHJNHDOJDDP = ::UnityEngine::GameObject* (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0x17A05D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    static ::UnityEngine::GameObject* KHJNHDOJDDP(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDCGDJCPLM_KHJNHDOJDDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDCGDJCPLM_KHJNHDOJDDP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KHJNHDOJDDP_2 = ::UnityEngine::Transform* (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP_2 { static constexpr ::std::uintptr_t rva = 0x17A05F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP_2; };
    static ::UnityEngine::Transform* KHJNHDOJDDP_2(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDCGDJCPLM_KHJNHDOJDDP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDCGDJCPLM_KHJNHDOJDDP_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GMHCMEBFKGN = ::System::Int32 (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GMHCMEBFKGN { static constexpr ::std::uintptr_t rva = 0x17A06130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMHCMEBFKGN"; using Fn = Fn_GMHCMEBFKGN; };
    static ::System::Int32 GMHCMEBFKGN(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDCGDJCPLM_GMHCMEBFKGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDCGDJCPLM_GMHCMEBFKGN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GMHCMEBFKGN_2 = ::System::Int32 (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GMHCMEBFKGN_2 { static constexpr ::std::uintptr_t rva = 0x17A06220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMHCMEBFKGN"; using Fn = Fn_GMHCMEBFKGN_2; };
    static ::System::Int32 GMHCMEBFKGN_2(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDCGDJCPLM_GMHCMEBFKGN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDCGDJCPLM_GMHCMEBFKGN_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GMHCMEBFKGN_3 = ::System::Int32 (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GMHCMEBFKGN_3 { static constexpr ::std::uintptr_t rva = 0x17A06310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMHCMEBFKGN"; using Fn = Fn_GMHCMEBFKGN_3; };
    static ::System::Int32 GMHCMEBFKGN_3(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDCGDJCPLM_GMHCMEBFKGN_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDCGDJCPLM_GMHCMEBFKGN_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LGIIKHJDMIN = ::Sofa::BaseSofaControl* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_LGIIKHJDMIN { static constexpr ::std::uintptr_t rva = 0x17A06400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGIIKHJDMIN"; using Fn = Fn_LGIIKHJDMIN; };
    static ::Sofa::BaseSofaControl* LGIIKHJDMIN(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDCGDJCPLM_LGIIKHJDMIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::BaseSofaControl* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDCGDJCPLM_LGIIKHJDMIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OHDMIKEAGDA = ::Sofa::BaseSofaControl* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_OHDMIKEAGDA { static constexpr ::std::uintptr_t rva = 0x17A064E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHDMIKEAGDA"; using Fn = Fn_OHDMIKEAGDA; };
    static ::Sofa::BaseSofaControl* OHDMIKEAGDA(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDCGDJCPLM_OHDMIKEAGDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::BaseSofaControl* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDCGDJCPLM_OHDMIKEAGDA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NGEKDPOOOFC = ::Sofa::BaseSofaControl* (*)(::Sofa::BaseSofaControl*, const ::MethodInfo*);
    struct Hook_NGEKDPOOOFC { static constexpr ::std::uintptr_t rva = 0x17A065C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGEKDPOOOFC"; using Fn = Fn_NGEKDPOOOFC; };
    static ::Sofa::BaseSofaControl* NGEKDPOOOFC(::Sofa::BaseSofaControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFDCGDJCPLM_NGEKDPOOOFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::BaseSofaControl* (*)(::Sofa::BaseSofaControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFDCGDJCPLM_NGEKDPOOOFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFDCGDJCPLM) == 0x10, "IFDCGDJCPLM size mismatch");
UNITYSDK_DIAG_POP
