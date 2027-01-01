#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBKMLDGICCH_CTOR_OFFSET UNITYSDK_OFFSET(0x17970D10)
#define BBKMLDGICCH_CCTOR_OFFSET UNITYSDK_OFFSET(0x17971610)
#define BBKMLDGICCH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17970D60)
#define BBKMLDGICCH_LJBEPMLNPCB_OFFSET UNITYSDK_OFFSET(0x17971090)
#define BBKMLDGICCH_CBEJEAAKKGH_OFFSET UNITYSDK_OFFSET(0x179711C0)
#define BBKMLDGICCH_BNNLHBKGMAG_OFFSET UNITYSDK_OFFSET(0x179714E0)

namespace offsets {
struct BBKMLDGICCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85222u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAMLEMCONJK = 0x10u;
    static constexpr ::std::uint32_t kStatic_GJLFPNOBHOM = 0x47850u;
    static constexpr ::std::uint32_t kStatic_MKHPAICIFLP = 0x47858u;
    static constexpr ::std::uint32_t kStatic_ILCNLDCFMAH = 0x47860u;
    static constexpr ::std::uint32_t kStatic_MJMCHFOIADK = 0x47868u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17970D10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17971610u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17970D60u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
    static constexpr ::std::uintptr_t kRva_LJBEPMLNPCB = 0x17971090u;
    static constexpr ::std::uintptr_t kRva_CBEJEAAKKGH = 0x179711C0u;
    static constexpr int kSlot_CBEJEAAKKGH = 5;
    static constexpr ::std::uintptr_t kRva_BNNLHBKGMAG = 0x179714E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBKMLDGICCH_TypeDefinitionIndex = 85222u;
#pragma pack(push, 1)
class BBKMLDGICCH : public ::Il2CppObject {
public:
    using BEMHHOGFKHJ = ::BBKMLDGICCH__BEMHHOGFKHJ;
    using LKALBPLAHNE = ::BBKMLDGICCH__LKALBPLAHNE;
    using NFKNBNBIAHH = ::BBKMLDGICCH__NFKNBNBIAHH;
    using u_u_c = ::BBKMLDGICCH__u_u_c;
    ::HEJLOAOKDGE* KAMLEMCONJK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::BBKMLDGICCH__NFKNBNBIAHH, ::BBKMLDGICCH__BEMHHOGFKHJ*>** StaticGet_GJLFPNOBHOM() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::BBKMLDGICCH__NFKNBNBIAHH, ::BBKMLDGICCH__BEMHHOGFKHJ*>**>(::Il2CppClass::GetStaticFieldFromIndex(BBKMLDGICCH_TypeDefinitionIndex, 0x47850u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::BBKMLDGICCH__NFKNBNBIAHH, ::BBKMLDGICCH__LKALBPLAHNE*>** StaticGet_MKHPAICIFLP() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::BBKMLDGICCH__NFKNBNBIAHH, ::BBKMLDGICCH__LKALBPLAHNE*>**>(::Il2CppClass::GetStaticFieldFromIndex(BBKMLDGICCH_TypeDefinitionIndex, 0x47858u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Il2CppArray<::System::String*>*>** StaticGet_ILCNLDCFMAH() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppArray<::System::String*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(BBKMLDGICCH_TypeDefinitionIndex, 0x47860u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::Il2CppArray<::System::String*>*>** StaticGet_MJMCHFOIADK() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::Il2CppArray<::System::String*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(BBKMLDGICCH_TypeDefinitionIndex, 0x47868u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::HEJLOAOKDGE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17970D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HEJLOAOKDGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBKMLDGICCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEJLOAOKDGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBKMLDGICCH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17971610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBKMLDGICCH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBKMLDGICCH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::Sofa::BaseSofaWindow* (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17970D60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::Sofa::BaseSofaWindow* BPLPBPMEODA(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBKMLDGICCH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::BaseSofaWindow* (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBKMLDGICCH_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Sofa::BaseSofaWindow* CallVirtual_BPLPBPMEODA(::Il2CppObject* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Sofa::BaseSofaWindow*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_LJBEPMLNPCB = ::Il2CppArray<::System::String*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_LJBEPMLNPCB { static constexpr ::std::uintptr_t rva = 0x17971090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBEPMLNPCB"; using Fn = Fn_LJBEPMLNPCB; };
    static ::Il2CppArray<::System::String*>* LJBEPMLNPCB(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBKMLDGICCH_LJBEPMLNPCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBKMLDGICCH_LJBEPMLNPCB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CBEJEAAKKGH = ::Sofa::BaseSofaUI3DWindow* (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_CBEJEAAKKGH { static constexpr ::std::uintptr_t rva = 0x179711C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CBEJEAAKKGH"; using Fn = Fn_CBEJEAAKKGH; };
    ::Sofa::BaseSofaUI3DWindow* CBEJEAAKKGH(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBKMLDGICCH_CBEJEAAKKGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::BaseSofaUI3DWindow* (*)(void*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBKMLDGICCH_CBEJEAAKKGH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Sofa::BaseSofaUI3DWindow* CallVirtual_CBEJEAAKKGH(::Il2CppObject* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Sofa::BaseSofaUI3DWindow*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_BNNLHBKGMAG = ::Il2CppArray<::System::String*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_BNNLHBKGMAG { static constexpr ::std::uintptr_t rva = 0x179714E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNLHBKGMAG"; using Fn = Fn_BNNLHBKGMAG; };
    static ::Il2CppArray<::System::String*>* BNNLHBKGMAG(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBKMLDGICCH_BNNLHBKGMAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBKMLDGICCH_BNNLHBKGMAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBKMLDGICCH) == 0x18, "BBKMLDGICCH size mismatch");
static_assert(offsetof(BBKMLDGICCH, KAMLEMCONJK) == 0x10, "BBKMLDGICCH.KAMLEMCONJK offset mismatch");
UNITYSDK_DIAG_POP
