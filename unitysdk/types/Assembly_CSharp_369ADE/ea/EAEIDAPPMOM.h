#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAEIDAPPMOM_CTOR_OFFSET UNITYSDK_OFFSET(0x14AFFBC0)
#define EAEIDAPPMOM_AOBOLEKPIAC_OFFSET UNITYSDK_OFFSET(0x14AFFCB0)
#define EAEIDAPPMOM_NBHDKBLOLOO_OFFSET UNITYSDK_OFFSET(0x14AFFE20)
#define EAEIDAPPMOM_JOONILFNOHA_OFFSET UNITYSDK_OFFSET(0x14B00CC0)
#define EAEIDAPPMOM_GICABFLDIPA_OFFSET UNITYSDK_OFFSET(0x14B00560)
#define EAEIDAPPMOM_OJONPNDAPLE_OFFSET UNITYSDK_OFFSET(0x14B01320)

namespace offsets {
struct EAEIDAPPMOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82516u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDFHDECCNCG = 0x10u;
    static constexpr ::std::size_t kField_IAHINAFBKEE = 0x18u;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14AFFBC0u;
    static constexpr ::std::uintptr_t kRva_AOBOLEKPIAC = 0x14AFFCB0u;
    static constexpr ::std::uintptr_t kRva_NBHDKBLOLOO = 0x14AFFE20u;
    static constexpr ::std::uintptr_t kRva_JOONILFNOHA = 0x14B00CC0u;
    static constexpr ::std::uintptr_t kRva_GICABFLDIPA = 0x14B00560u;
    static constexpr ::std::uintptr_t kRva_OJONPNDAPLE = 0x14B01320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAEIDAPPMOM_TypeDefinitionIndex = 82516u;
#pragma pack(push, 1)
class EAEIDAPPMOM : public ::Il2CppObject {
public:
    using KLMJIDLBBMO = ::EAEIDAPPMOM__KLMJIDLBBMO;
    using u_u_c = ::EAEIDAPPMOM__u_u_c;
    ::IODJJCIKGMD* LDFHDECCNCG; // 0x10
    ::AFAJNBEALGP* IAHINAFBKEE; // 0x18
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LLAJMFHDHNK*, ::AFAJNBEALGP*, ::IODJJCIKGMD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14AFFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LLAJMFHDHNK* a1, ::AFAJNBEALGP* a2, ::IODJJCIKGMD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEIDAPPMOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLAJMFHDHNK*, ::AFAJNBEALGP*, ::IODJJCIKGMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEIDAPPMOM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AOBOLEKPIAC = ::System::Boolean (*)(void*, ::LJOFKHCIOBL*, ::System::String**, const ::MethodInfo*);
    struct Hook_AOBOLEKPIAC { static constexpr ::std::uintptr_t rva = 0x14AFFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOBOLEKPIAC"; using Fn = Fn_AOBOLEKPIAC; };
    ::System::Boolean AOBOLEKPIAC(::LJOFKHCIOBL* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEIDAPPMOM_AOBOLEKPIAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LJOFKHCIOBL*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEIDAPPMOM_AOBOLEKPIAC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NBHDKBLOLOO = ::System::Boolean (*)(void*, ::LJOFKHCIOBL*, ::Il2CppList<::EAEIDAPPMOM__KLMJIDLBBMO*>**, ::System::String**, const ::MethodInfo*);
    struct Hook_NBHDKBLOLOO { static constexpr ::std::uintptr_t rva = 0x14AFFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHDKBLOLOO"; using Fn = Fn_NBHDKBLOLOO; };
    ::System::Boolean NBHDKBLOLOO(::LJOFKHCIOBL* a1, ::Il2CppList<::EAEIDAPPMOM__KLMJIDLBBMO*>** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEIDAPPMOM_NBHDKBLOLOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LJOFKHCIOBL*, ::Il2CppList<::EAEIDAPPMOM__KLMJIDLBBMO*>**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEIDAPPMOM_NBHDKBLOLOO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JOONILFNOHA = ::System::Boolean (*)(void*, ::AOIDAFNLOHH*, ::System::Int32, ::EAEIDAPPMOM__KLMJIDLBBMO**, ::System::String**, const ::MethodInfo*);
    struct Hook_JOONILFNOHA { static constexpr ::std::uintptr_t rva = 0x14B00CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOONILFNOHA"; using Fn = Fn_JOONILFNOHA; };
    ::System::Boolean JOONILFNOHA(::AOIDAFNLOHH* a1, ::System::Int32 a2, ::EAEIDAPPMOM__KLMJIDLBBMO** a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEIDAPPMOM_JOONILFNOHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOIDAFNLOHH*, ::System::Int32, ::EAEIDAPPMOM__KLMJIDLBBMO**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEIDAPPMOM_JOONILFNOHA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GICABFLDIPA = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::String**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GICABFLDIPA { static constexpr ::std::uintptr_t rva = 0x14B00560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GICABFLDIPA"; using Fn = Fn_GICABFLDIPA; };
    ::System::Boolean GICABFLDIPA(::Il2CppObject* a1, ::System::String** a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEIDAPPMOM_GICABFLDIPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::String**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEIDAPPMOM_GICABFLDIPA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OJONPNDAPLE = ::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*);
    struct Hook_OJONPNDAPLE { static constexpr ::std::uintptr_t rva = 0x14B01320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJONPNDAPLE"; using Fn = Fn_OJONPNDAPLE; };
    ::System::Boolean OJONPNDAPLE(::System::String** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEIDAPPMOM_OJONPNDAPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEIDAPPMOM_OJONPNDAPLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAEIDAPPMOM) == 0x28, "EAEIDAPPMOM size mismatch");
static_assert(offsetof(EAEIDAPPMOM, LDFHDECCNCG) == 0x10, "EAEIDAPPMOM.LDFHDECCNCG offset mismatch");
static_assert(offsetof(EAEIDAPPMOM, IAHINAFBKEE) == 0x18, "EAEIDAPPMOM.IAHINAFBKEE offset mismatch");
static_assert(offsetof(EAEIDAPPMOM, ALMIHDCMPHG) == 0x20, "EAEIDAPPMOM.ALMIHDCMPHG offset mismatch");
UNITYSDK_DIAG_POP
