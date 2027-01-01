#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGOGHEOCMPN_JFEJFEIJONM_OFFSET UNITYSDK_OFFSET(0xBD77200)
#define IGOGHEOCMPN_DNPKFHNAFKG_OFFSET UNITYSDK_OFFSET(0xBD77890)
#define IGOGHEOCMPN_DBNFMPLLNFB_OFFSET UNITYSDK_OFFSET(0xBD77FD0)
#define IGOGHEOCMPN_MOACMONEFHA_OFFSET UNITYSDK_OFFSET(0xBD78BE0)
#define IGOGHEOCMPN_ABBHJBGFIPB_OFFSET UNITYSDK_OFFSET(0xBD77550)
#define IGOGHEOCMPN_CLFPHDFCLJL_OFFSET UNITYSDK_OFFSET(0xBD78790)

namespace offsets {
struct IGOGHEOCMPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81446u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JFEJFEIJONM = 0xBD77200u;
    static constexpr ::std::uintptr_t kRva_DNPKFHNAFKG = 0xBD77890u;
    static constexpr ::std::uintptr_t kRva_DBNFMPLLNFB = 0xBD77FD0u;
    static constexpr ::std::uintptr_t kRva_MOACMONEFHA = 0xBD78BE0u;
    static constexpr ::std::uintptr_t kRva_ABBHJBGFIPB = 0xBD77550u;
    static constexpr ::std::uintptr_t kRva_CLFPHDFCLJL = 0xBD78790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGOGHEOCMPN_TypeDefinitionIndex = 81446u;
#pragma pack(push, 1)
class IGOGHEOCMPN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JFEJFEIJONM = ::System::Void (*)(::Il2CppList<::NOEOAMBCKHB*>*, const ::MethodInfo*);
    struct Hook_JFEJFEIJONM { static constexpr ::std::uintptr_t rva = 0xBD77200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFEJFEIJONM"; using Fn = Fn_JFEJFEIJONM; };
    static ::System::Void JFEJFEIJONM(::Il2CppList<::NOEOAMBCKHB*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGOGHEOCMPN_JFEJFEIJONM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::NOEOAMBCKHB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGOGHEOCMPN_JFEJFEIJONM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DNPKFHNAFKG = ::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_DNPKFHNAFKG { static constexpr ::std::uintptr_t rva = 0xBD77890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNPKFHNAFKG"; using Fn = Fn_DNPKFHNAFKG; };
    static ::System::Void DNPKFHNAFKG(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGOGHEOCMPN_DNPKFHNAFKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGOGHEOCMPN_DNPKFHNAFKG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DBNFMPLLNFB = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_DBNFMPLLNFB { static constexpr ::std::uintptr_t rva = 0xBD77FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBNFMPLLNFB"; using Fn = Fn_DBNFMPLLNFB; };
    static ::System::Void DBNFMPLLNFB(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGOGHEOCMPN_DBNFMPLLNFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGOGHEOCMPN_DBNFMPLLNFB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MOACMONEFHA = ::GDCBKFDNOCL* (*)(::Il2CppObject*, ::NOEOAMBCKHB*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::GameCore::IngredientKind, ::System::Int32, const ::MethodInfo*);
    struct Hook_MOACMONEFHA { static constexpr ::std::uintptr_t rva = 0xBD78BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOACMONEFHA"; using Fn = Fn_MOACMONEFHA; };
    static ::GDCBKFDNOCL* MOACMONEFHA(::Il2CppObject* a1, ::NOEOAMBCKHB* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::RPG::GameCore::IngredientKind a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGOGHEOCMPN_MOACMONEFHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDCBKFDNOCL* (*)(::Il2CppObject*, ::NOEOAMBCKHB*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::GameCore::IngredientKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGOGHEOCMPN_MOACMONEFHA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ABBHJBGFIPB = ::System::Boolean (*)(::NOEOAMBCKHB*, ::NOEOAMBCKHB*, ::System::String**, const ::MethodInfo*);
    struct Hook_ABBHJBGFIPB { static constexpr ::std::uintptr_t rva = 0xBD77550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABBHJBGFIPB"; using Fn = Fn_ABBHJBGFIPB; };
    static ::System::Boolean ABBHJBGFIPB(::NOEOAMBCKHB* a1, ::NOEOAMBCKHB* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGOGHEOCMPN_ABBHJBGFIPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NOEOAMBCKHB*, ::NOEOAMBCKHB*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGOGHEOCMPN_ABBHJBGFIPB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CLFPHDFCLJL = ::Il2CppList<::GDCBKFDNOCL*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CLFPHDFCLJL { static constexpr ::std::uintptr_t rva = 0xBD78790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLFPHDFCLJL"; using Fn = Fn_CLFPHDFCLJL; };
    static ::Il2CppList<::GDCBKFDNOCL*>* CLFPHDFCLJL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGOGHEOCMPN_CLFPHDFCLJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GDCBKFDNOCL*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGOGHEOCMPN_CLFPHDFCLJL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGOGHEOCMPN) == 0x10, "IGOGHEOCMPN size mismatch");
UNITYSDK_DIAG_POP
