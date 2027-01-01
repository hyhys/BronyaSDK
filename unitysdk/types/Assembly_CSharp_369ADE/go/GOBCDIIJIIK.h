#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOBCDIIJIIK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x175C99C0)
#define GOBCDIIJIIK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x175C9C40)
#define GOBCDIIJIIK_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0x175C9C80)
#define GOBCDIIJIIK_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x175C9E00)
#define GOBCDIIJIIK_IONLFEBLBGG_OFFSET UNITYSDK_OFFSET(0x175C9E40)
#define GOBCDIIJIIK_FFDGEEPAMJH_OFFSET UNITYSDK_OFFSET(0x175C9C00)

namespace offsets {
struct GOBCDIIJIIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73358u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x175C99C0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x175C9C40u;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0x175C9C80u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x175C9E00u;
    static constexpr ::std::uintptr_t kRva_IONLFEBLBGG = 0x175C9E40u;
    static constexpr ::std::uintptr_t kRva_FFDGEEPAMJH = 0x175C9C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOBCDIIJIIK_TypeDefinitionIndex = 73358u;
#pragma pack(push, 1)
class GOBCDIIJIIK : public ::Il2CppObject {
public:
    using u_u_O = ::GOBCDIIJIIK__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KPJGDHLENIP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x175C99C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    static ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBCDIIJIIK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBCDIIJIIK_KPJGDHLENIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x175C9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    static ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBCDIIJIIK_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBCDIIJIIK_PAGKOAEOLKA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0x175C9C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    static ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBCDIIJIIK_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBCDIIJIIK_JKCPLEJCBML_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x175C9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    static ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBCDIIJIIK_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBCDIIJIIK_NPAFMEBNFOB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IONLFEBLBGG = ::UnityEngine::Object* (*)(::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IONLFEBLBGG { static constexpr ::std::uintptr_t rva = 0x175C9E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IONLFEBLBGG"; using Fn = Fn_IONLFEBLBGG; };
    static ::UnityEngine::Object* IONLFEBLBGG(::System::String* a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBCDIIJIIK_IONLFEBLBGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::System::String*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBCDIIJIIK_IONLFEBLBGG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FFDGEEPAMJH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FFDGEEPAMJH { static constexpr ::std::uintptr_t rva = 0x175C9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFDGEEPAMJH"; using Fn = Fn_FFDGEEPAMJH; };
    static ::System::Void FFDGEEPAMJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBCDIIJIIK_FFDGEEPAMJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBCDIIJIIK_FFDGEEPAMJH_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOBCDIIJIIK) == 0x10, "GOBCDIIJIIK size mismatch");
UNITYSDK_DIAG_POP
