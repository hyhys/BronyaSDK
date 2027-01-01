#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICINHDDLEHO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1793F640)
#define ICINHDDLEHO_OHNKKCFBLCD_OFFSET UNITYSDK_OFFSET(0x1793F070)
#define ICINHDDLEHO_AGIDHJNMIJD_OFFSET UNITYSDK_OFFSET(0x1793F1B0)
#define ICINHDDLEHO_PNCKJDMLONE_OFFSET UNITYSDK_OFFSET(0x1793F370)
#define ICINHDDLEHO_DEMNMAABLIL_OFFSET UNITYSDK_OFFSET(0x1793F600)

namespace offsets {
struct ICINHDDLEHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72583u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JODKADCBPCD = 0x6FC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1793F640u;
    static constexpr ::std::uintptr_t kRva_OHNKKCFBLCD = 0x1793F070u;
    static constexpr ::std::uintptr_t kRva_AGIDHJNMIJD = 0x1793F1B0u;
    static constexpr ::std::uintptr_t kRva_PNCKJDMLONE = 0x1793F370u;
    static constexpr ::std::uintptr_t kRva_DEMNMAABLIL = 0x1793F600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICINHDDLEHO_TypeDefinitionIndex = 72583u;
#pragma pack(push, 1)
class ICINHDDLEHO : public ::Il2CppObject {
public:
    using CENHGCJOBIH = ::ICINHDDLEHO__CENHGCJOBIH;
    using u_u_O = ::ICINHDDLEHO__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_JODKADCBPCD() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(ICINHDDLEHO_TypeDefinitionIndex, 0x6FC0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1793F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICINHDDLEHO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICINHDDLEHO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OHNKKCFBLCD = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*, ::System::String*, ::ICINHDDLEHO__CENHGCJOBIH*, const ::MethodInfo*);
    struct Hook_OHNKKCFBLCD { static constexpr ::std::uintptr_t rva = 0x1793F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHNKKCFBLCD"; using Fn = Fn_OHNKKCFBLCD; };
    static ::System::Void OHNKKCFBLCD(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::ICINHDDLEHO__CENHGCJOBIH* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICINHDDLEHO_OHNKKCFBLCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*, ::System::String*, ::ICINHDDLEHO__CENHGCJOBIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICINHDDLEHO_OHNKKCFBLCD_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AGIDHJNMIJD = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*, ::System::String*, ::ICINHDDLEHO__CENHGCJOBIH*, const ::MethodInfo*);
    struct Hook_AGIDHJNMIJD { static constexpr ::std::uintptr_t rva = 0x1793F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGIDHJNMIJD"; using Fn = Fn_AGIDHJNMIJD; };
    static ::System::Void AGIDHJNMIJD(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::ICINHDDLEHO__CENHGCJOBIH* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICINHDDLEHO_AGIDHJNMIJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*, ::System::String*, ::ICINHDDLEHO__CENHGCJOBIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICINHDDLEHO_AGIDHJNMIJD_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PNCKJDMLONE = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::ICINHDDLEHO__CENHGCJOBIH*, const ::MethodInfo*);
    struct Hook_PNCKJDMLONE { static constexpr ::std::uintptr_t rva = 0x1793F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNCKJDMLONE"; using Fn = Fn_PNCKJDMLONE; };
    static ::System::Void PNCKJDMLONE(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, ::ICINHDDLEHO__CENHGCJOBIH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICINHDDLEHO_PNCKJDMLONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::ICINHDDLEHO__CENHGCJOBIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICINHDDLEHO_PNCKJDMLONE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DEMNMAABLIL = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DEMNMAABLIL { static constexpr ::std::uintptr_t rva = 0x1793F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEMNMAABLIL"; using Fn = Fn_DEMNMAABLIL; };
    static ::System::Void DEMNMAABLIL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICINHDDLEHO_DEMNMAABLIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICINHDDLEHO_DEMNMAABLIL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICINHDDLEHO) == 0x10, "ICINHDDLEHO size mismatch");
UNITYSDK_DIAG_POP
