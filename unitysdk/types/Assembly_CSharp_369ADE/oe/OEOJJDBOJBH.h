#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define OEOJJDBOJBH_CIIAPHAKCON_OFFSET UNITYSDK_OFFSET(0xCF0F2F0)
#define OEOJJDBOJBH_KKPMBDAHAPD_OFFSET UNITYSDK_OFFSET(0xCF0F3B0)
#define OEOJJDBOJBH_NFFNDOPOFEB_OFFSET UNITYSDK_OFFSET(0xCF0F480)
#define OEOJJDBOJBH_FHONNDIPNKB_OFFSET UNITYSDK_OFFSET(0xCF0FC20)
#define OEOJJDBOJBH_DENFHOOKPEP_OFFSET UNITYSDK_OFFSET(0xCF0FD30)
#define OEOJJDBOJBH_KJBAIICBEGM_OFFSET UNITYSDK_OFFSET(0xCF0FE40)
#define OEOJJDBOJBH_HOEMIKILCOB_OFFSET UNITYSDK_OFFSET(0xCF10010)
#define OEOJJDBOJBH_PHPFIJCBJBI_OFFSET UNITYSDK_OFFSET(0xCF102D0)
#define OEOJJDBOJBH_NBGGOIFJODO_OFFSET UNITYSDK_OFFSET(0xCF103D0)
#define OEOJJDBOJBH_DDCGLCNHOKN_OFFSET UNITYSDK_OFFSET(0xCF10470)
#define OEOJJDBOJBH_FIOLFEMGOFN_OFFSET UNITYSDK_OFFSET(0xCF0F5C0)

namespace offsets {
struct OEOJJDBOJBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50840u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CIIAPHAKCON = 0xCF0F2F0u;
    static constexpr ::std::uintptr_t kRva_KKPMBDAHAPD = 0xCF0F3B0u;
    static constexpr ::std::uintptr_t kRva_NFFNDOPOFEB = 0xCF0F480u;
    static constexpr ::std::uintptr_t kRva_FHONNDIPNKB = 0xCF0FC20u;
    static constexpr ::std::uintptr_t kRva_DENFHOOKPEP = 0xCF0FD30u;
    static constexpr ::std::uintptr_t kRva_KJBAIICBEGM = 0xCF0FE40u;
    static constexpr ::std::uintptr_t kRva_HOEMIKILCOB = 0xCF10010u;
    static constexpr ::std::uintptr_t kRva_PHPFIJCBJBI = 0xCF102D0u;
    static constexpr ::std::uintptr_t kRva_NBGGOIFJODO = 0xCF103D0u;
    static constexpr ::std::uintptr_t kRva_DDCGLCNHOKN = 0xCF10470u;
    static constexpr ::std::uintptr_t kRva_FIOLFEMGOFN = 0xCF0F5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEOJJDBOJBH_TypeDefinitionIndex = 50840u;
#pragma pack(push, 1)
class OEOJJDBOJBH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CIIAPHAKCON = ::System::Single (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_CIIAPHAKCON { static constexpr ::std::uintptr_t rva = 0xCF0F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIIAPHAKCON"; using Fn = Fn_CIIAPHAKCON; };
    static ::System::Single CIIAPHAKCON(::Il2CppArray<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOJJDBOJBH_CIIAPHAKCON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOJJDBOJBH_CIIAPHAKCON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KKPMBDAHAPD = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::System::Single, const ::MethodInfo*);
    struct Hook_KKPMBDAHAPD { static constexpr ::std::uintptr_t rva = 0xCF0F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKPMBDAHAPD"; using Fn = Fn_KKPMBDAHAPD; };
    static ::System::Boolean KKPMBDAHAPD(::Il2CppArray<::UnityEngine::Vector2>* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOJJDBOJBH_KKPMBDAHAPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector2>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOJJDBOJBH_KKPMBDAHAPD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NFFNDOPOFEB = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_NFFNDOPOFEB { static constexpr ::std::uintptr_t rva = 0xCF0F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFFNDOPOFEB"; using Fn = Fn_NFFNDOPOFEB; };
    static ::System::Boolean NFFNDOPOFEB(::Il2CppArray<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOJJDBOJBH_NFFNDOPOFEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOJJDBOJBH_NFFNDOPOFEB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHONNDIPNKB = ::System::Boolean (*)(::UnityEngine::Vector2, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_FHONNDIPNKB { static constexpr ::std::uintptr_t rva = 0xCF0FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHONNDIPNKB"; using Fn = Fn_FHONNDIPNKB; };
    static ::System::Boolean FHONNDIPNKB(::UnityEngine::Vector2 a1, ::Il2CppArray<::UnityEngine::Vector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOJJDBOJBH_FHONNDIPNKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOJJDBOJBH_FHONNDIPNKB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DENFHOOKPEP = ::UnityEngine::Vector2 (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_DENFHOOKPEP { static constexpr ::std::uintptr_t rva = 0xCF0FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DENFHOOKPEP"; using Fn = Fn_DENFHOOKPEP; };
    static ::UnityEngine::Vector2 DENFHOOKPEP(::Il2CppArray<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOJJDBOJBH_DENFHOOKPEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOJJDBOJBH_DENFHOOKPEP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KJBAIICBEGM = ::Il2CppArray<::System::Single>* (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::Il2CppArray<::System::Single>*>*, const ::MethodInfo*);
    struct Hook_KJBAIICBEGM { static constexpr ::std::uintptr_t rva = 0xCF0FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJBAIICBEGM"; using Fn = Fn_KJBAIICBEGM; };
    static ::Il2CppArray<::System::Single>* KJBAIICBEGM(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::Il2CppArray<::System::Single>*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOJJDBOJBH_KJBAIICBEGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::Il2CppArray<::System::Single>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOJJDBOJBH_KJBAIICBEGM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HOEMIKILCOB = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_HOEMIKILCOB { static constexpr ::std::uintptr_t rva = 0xCF10010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOEMIKILCOB"; using Fn = Fn_HOEMIKILCOB; };
    static ::UnityEngine::Vector2 HOEMIKILCOB(::UnityEngine::Vector2 a1, ::Il2CppArray<::UnityEngine::Vector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOJJDBOJBH_HOEMIKILCOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOJJDBOJBH_HOEMIKILCOB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PHPFIJCBJBI = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_PHPFIJCBJBI { static constexpr ::std::uintptr_t rva = 0xCF102D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHPFIJCBJBI"; using Fn = Fn_PHPFIJCBJBI; };
    static ::UnityEngine::Vector2 PHPFIJCBJBI(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOJJDBOJBH_PHPFIJCBJBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOJJDBOJBH_PHPFIJCBJBI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NBGGOIFJODO = ::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_NBGGOIFJODO { static constexpr ::std::uintptr_t rva = 0xCF103D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBGGOIFJODO"; using Fn = Fn_NBGGOIFJODO; };
    static ::System::Single NBGGOIFJODO(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOJJDBOJBH_NBGGOIFJODO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOJJDBOJBH_NBGGOIFJODO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DDCGLCNHOKN = ::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_DDCGLCNHOKN { static constexpr ::std::uintptr_t rva = 0xCF10470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCGLCNHOKN"; using Fn = Fn_DDCGLCNHOKN; };
    static ::System::Boolean DDCGLCNHOKN(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOJJDBOJBH_DDCGLCNHOKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOJJDBOJBH_DDCGLCNHOKN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FIOLFEMGOFN = ::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_FIOLFEMGOFN { static constexpr ::std::uintptr_t rva = 0xCF0F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOLFEMGOFN"; using Fn = Fn_FIOLFEMGOFN; };
    static ::System::Boolean FIOLFEMGOFN(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEOJJDBOJBH_FIOLFEMGOFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEOJJDBOJBH_FIOLFEMGOFN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEOJJDBOJBH) == 0x10, "OEOJJDBOJBH size mismatch");
UNITYSDK_DIAG_POP
