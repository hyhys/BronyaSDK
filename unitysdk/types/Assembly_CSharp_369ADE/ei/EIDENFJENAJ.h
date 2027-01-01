#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIDENFJENAJ_NJOBMENFBFJ_OFFSET UNITYSDK_OFFSET(0x16EB0110)
#define EIDENFJENAJ_PFAMLBIOAFH_OFFSET UNITYSDK_OFFSET(0x16EB0190)
#define EIDENFJENAJ_PFAMLBIOAFH_OFFSET_2 UNITYSDK_OFFSET(0x16EB0390)
#define EIDENFJENAJ_PFAMLBIOAFH_OFFSET_3 UNITYSDK_OFFSET(0x16EB0510)
#define EIDENFJENAJ_PFAMLBIOAFH_OFFSET_4 UNITYSDK_OFFSET(0x16EB05E0)
#define EIDENFJENAJ_IAAHIMIPFND_OFFSET UNITYSDK_OFFSET(0x16EB06D0)
#define EIDENFJENAJ_IAAHIMIPFND_OFFSET_2 UNITYSDK_OFFSET(0x16EB0850)
#define EIDENFJENAJ_IAAHIMIPFND_OFFSET_3 UNITYSDK_OFFSET(0x16EB0920)
#define EIDENFJENAJ_OACBGCFADMP_OFFSET UNITYSDK_OFFSET(0x16EB0A10)
#define EIDENFJENAJ_OACBGCFADMP_OFFSET_2 UNITYSDK_OFFSET(0x16EB0B80)
#define EIDENFJENAJ_OACBGCFADMP_OFFSET_3 UNITYSDK_OFFSET(0x16EB0C50)
#define EIDENFJENAJ_BKJIMKEBHIP_OFFSET UNITYSDK_OFFSET(0x16EB0D30)
#define EIDENFJENAJ_BKJIMKEBHIP_OFFSET_2 UNITYSDK_OFFSET(0x16EB0E40)
#define EIDENFJENAJ_FIILPEKHOLM_OFFSET UNITYSDK_OFFSET(0x16EB0F30)
#define EIDENFJENAJ_BMCJDKNHBDD_OFFSET UNITYSDK_OFFSET(0x16EB1000)
#define EIDENFJENAJ_GEOKDJBCJIK_OFFSET UNITYSDK_OFFSET(0x16EB1090)
#define EIDENFJENAJ_ENFFCBFKNFK_OFFSET UNITYSDK_OFFSET(0x16EB1120)
#define EIDENFJENAJ_ACPMBFFBPFP_OFFSET UNITYSDK_OFFSET(0x16EB11D0)

namespace offsets {
struct EIDENFJENAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74544u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NJOBMENFBFJ = 0x16EB0110u;
    static constexpr ::std::uintptr_t kRva_PFAMLBIOAFH = 0x16EB0190u;
    static constexpr ::std::uintptr_t kRva_PFAMLBIOAFH_2 = 0x16EB0390u;
    static constexpr ::std::uintptr_t kRva_PFAMLBIOAFH_3 = 0x16EB0510u;
    static constexpr ::std::uintptr_t kRva_PFAMLBIOAFH_4 = 0x16EB05E0u;
    static constexpr ::std::uintptr_t kRva_IAAHIMIPFND = 0x16EB06D0u;
    static constexpr ::std::uintptr_t kRva_IAAHIMIPFND_2 = 0x16EB0850u;
    static constexpr ::std::uintptr_t kRva_IAAHIMIPFND_3 = 0x16EB0920u;
    static constexpr ::std::uintptr_t kRva_OACBGCFADMP = 0x16EB0A10u;
    static constexpr ::std::uintptr_t kRva_OACBGCFADMP_2 = 0x16EB0B80u;
    static constexpr ::std::uintptr_t kRva_OACBGCFADMP_3 = 0x16EB0C50u;
    static constexpr ::std::uintptr_t kRva_BKJIMKEBHIP = 0x16EB0D30u;
    static constexpr ::std::uintptr_t kRva_BKJIMKEBHIP_2 = 0x16EB0E40u;
    static constexpr ::std::uintptr_t kRva_FIILPEKHOLM = 0x16EB0F30u;
    static constexpr ::std::uintptr_t kRva_BMCJDKNHBDD = 0x16EB1000u;
    static constexpr ::std::uintptr_t kRva_GEOKDJBCJIK = 0x16EB1090u;
    static constexpr ::std::uintptr_t kRva_ENFFCBFKNFK = 0x16EB1120u;
    static constexpr ::std::uintptr_t kRva_ACPMBFFBPFP = 0x16EB11D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIDENFJENAJ_TypeDefinitionIndex = 74544u;
#pragma pack(push, 1)
class EIDENFJENAJ : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::EIDENFJENAJ__u_u_c_u_DisplayClass2_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NJOBMENFBFJ = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJOBMENFBFJ { static constexpr ::std::uintptr_t rva = 0x16EB0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOBMENFBFJ"; using Fn = Fn_NJOBMENFBFJ; };
    static ::System::Void NJOBMENFBFJ(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_NJOBMENFBFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_NJOBMENFBFJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PFAMLBIOAFH = ::System::Void (*)(::UnityEngine::UI::Button*, ::UnityEngine::Events::UnityAction*, ::Il2CppList<::UnityEngine::Events::UnityEventBase*>*, const ::MethodInfo*);
    struct Hook_PFAMLBIOAFH { static constexpr ::std::uintptr_t rva = 0x16EB0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFAMLBIOAFH"; using Fn = Fn_PFAMLBIOAFH; };
    static ::System::Void PFAMLBIOAFH(::UnityEngine::UI::Button* a1, ::UnityEngine::Events::UnityAction* a2, ::Il2CppList<::UnityEngine::Events::UnityEventBase*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_PFAMLBIOAFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Button*, ::UnityEngine::Events::UnityAction*, ::Il2CppList<::UnityEngine::Events::UnityEventBase*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_PFAMLBIOAFH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PFAMLBIOAFH_2 = ::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_PFAMLBIOAFH_2 { static constexpr ::std::uintptr_t rva = 0x16EB0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFAMLBIOAFH"; using Fn = Fn_PFAMLBIOAFH_2; };
    static ::System::Void PFAMLBIOAFH_2(::UnityEngine::Transform* a1, ::UnityEngine::Events::UnityAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_PFAMLBIOAFH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_PFAMLBIOAFH_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PFAMLBIOAFH_3 = ::System::Void (*)(::UnityEngine::Transform*, ::System::String*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_PFAMLBIOAFH_3 { static constexpr ::std::uintptr_t rva = 0x16EB0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFAMLBIOAFH"; using Fn = Fn_PFAMLBIOAFH_3; };
    static ::System::Void PFAMLBIOAFH_3(::UnityEngine::Transform* a1, ::System::String* a2, ::UnityEngine::Events::UnityAction* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_PFAMLBIOAFH_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::String*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_PFAMLBIOAFH_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PFAMLBIOAFH_4 = ::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*);
    struct Hook_PFAMLBIOAFH_4 { static constexpr ::std::uintptr_t rva = 0x16EB05E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFAMLBIOAFH"; using Fn = Fn_PFAMLBIOAFH_4; };
    static ::System::Void PFAMLBIOAFH_4(::UnityEngine::GameObject* a1, ::System::String* a2, ::UnityEngine::Events::UnityAction* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_PFAMLBIOAFH_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, ::UnityEngine::Events::UnityAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_PFAMLBIOAFH_OFFSET_4);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IAAHIMIPFND = ::System::Void (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_IAAHIMIPFND { static constexpr ::std::uintptr_t rva = 0x16EB06D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAAHIMIPFND"; using Fn = Fn_IAAHIMIPFND; };
    static ::System::Void IAAHIMIPFND(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_IAAHIMIPFND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_IAAHIMIPFND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IAAHIMIPFND_2 = ::System::Void (*)(::UnityEngine::Transform*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IAAHIMIPFND_2 { static constexpr ::std::uintptr_t rva = 0x16EB0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAAHIMIPFND"; using Fn = Fn_IAAHIMIPFND_2; };
    static ::System::Void IAAHIMIPFND_2(::UnityEngine::Transform* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_IAAHIMIPFND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_IAAHIMIPFND_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IAAHIMIPFND_3 = ::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IAAHIMIPFND_3 { static constexpr ::std::uintptr_t rva = 0x16EB0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAAHIMIPFND"; using Fn = Fn_IAAHIMIPFND_3; };
    static ::System::Void IAAHIMIPFND_3(::UnityEngine::GameObject* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_IAAHIMIPFND_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_IAAHIMIPFND_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OACBGCFADMP = ::System::String* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_OACBGCFADMP { static constexpr ::std::uintptr_t rva = 0x16EB0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OACBGCFADMP"; using Fn = Fn_OACBGCFADMP; };
    static ::System::String* OACBGCFADMP(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_OACBGCFADMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_OACBGCFADMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OACBGCFADMP_2 = ::System::String* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_OACBGCFADMP_2 { static constexpr ::std::uintptr_t rva = 0x16EB0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OACBGCFADMP"; using Fn = Fn_OACBGCFADMP_2; };
    static ::System::String* OACBGCFADMP_2(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_OACBGCFADMP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_OACBGCFADMP_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OACBGCFADMP_3 = ::System::String* (*)(::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_OACBGCFADMP_3 { static constexpr ::std::uintptr_t rva = 0x16EB0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OACBGCFADMP"; using Fn = Fn_OACBGCFADMP_3; };
    static ::System::String* OACBGCFADMP_3(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_OACBGCFADMP_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_OACBGCFADMP_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BKJIMKEBHIP = ::System::Void (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_BKJIMKEBHIP { static constexpr ::std::uintptr_t rva = 0x16EB0D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJIMKEBHIP"; using Fn = Fn_BKJIMKEBHIP; };
    static ::System::Void BKJIMKEBHIP(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_BKJIMKEBHIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_BKJIMKEBHIP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BKJIMKEBHIP_2 = ::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BKJIMKEBHIP_2 { static constexpr ::std::uintptr_t rva = 0x16EB0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJIMKEBHIP"; using Fn = Fn_BKJIMKEBHIP_2; };
    static ::System::Void BKJIMKEBHIP_2(::UnityEngine::GameObject* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_BKJIMKEBHIP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_BKJIMKEBHIP_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FIILPEKHOLM = ::System::Void (*)(::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FIILPEKHOLM { static constexpr ::std::uintptr_t rva = 0x16EB0F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIILPEKHOLM"; using Fn = Fn_FIILPEKHOLM; };
    static ::System::Void FIILPEKHOLM(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_FIILPEKHOLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_FIILPEKHOLM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BMCJDKNHBDD = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_BMCJDKNHBDD { static constexpr ::std::uintptr_t rva = 0x16EB1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMCJDKNHBDD"; using Fn = Fn_BMCJDKNHBDD; };
    static ::System::Single BMCJDKNHBDD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_BMCJDKNHBDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_BMCJDKNHBDD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GEOKDJBCJIK = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_GEOKDJBCJIK { static constexpr ::std::uintptr_t rva = 0x16EB1090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEOKDJBCJIK"; using Fn = Fn_GEOKDJBCJIK; };
    static ::System::Single GEOKDJBCJIK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_GEOKDJBCJIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_GEOKDJBCJIK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ENFFCBFKNFK = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_ENFFCBFKNFK { static constexpr ::std::uintptr_t rva = 0x16EB1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENFFCBFKNFK"; using Fn = Fn_ENFFCBFKNFK; };
    static ::System::Single ENFFCBFKNFK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_ENFFCBFKNFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_ENFFCBFKNFK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ACPMBFFBPFP = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_ACPMBFFBPFP { static constexpr ::std::uintptr_t rva = 0x16EB11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACPMBFFBPFP"; using Fn = Fn_ACPMBFFBPFP; };
    static ::System::Single ACPMBFFBPFP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIDENFJENAJ_ACPMBFFBPFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIDENFJENAJ_ACPMBFFBPFP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIDENFJENAJ) == 0x10, "EIDENFJENAJ size mismatch");
UNITYSDK_DIAG_POP
