#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IONGFDBBCIF_CTOR_OFFSET UNITYSDK_OFFSET(0xBF1ADD0)
#define IONGFDBBCIF_INIJCJJLPKM_OFFSET_2 UNITYSDK_OFFSET(0xBF1A720)
#define IONGFDBBCIF_MPFKCHHCIMO_OFFSET UNITYSDK_OFFSET(0xBF1A8D0)
#define IONGFDBBCIF_IHOIDNEEMKC_OFFSET UNITYSDK_OFFSET(0xBF1AA10)
#define IONGFDBBCIF_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBF1AB00)

namespace offsets {
struct IONGFDBBCIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74373u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEKLDOLJKBF = 0x10u;
    static constexpr ::std::size_t kField_EDOMPLHAILA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF1ADD0u;
    static constexpr ::std::uintptr_t kRva_INIJCJJLPKM_2 = 0xBF1A720u;
    static constexpr ::std::uintptr_t kRva_MPFKCHHCIMO = 0xBF1A8D0u;
    static constexpr ::std::uintptr_t kRva_IHOIDNEEMKC = 0xBF1AA10u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBF1AB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IONGFDBBCIF_TypeDefinitionIndex = 74373u;
#pragma pack(push, 1)
class IONGFDBBCIF : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::ICIMFKPDDMD*>* KEKLDOLJKBF; // 0x10
    ::Il2CppDictionary<::System::String*, ::ICIMFKPDDMD*>* EDOMPLHAILA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF1ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONGFDBBCIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONGFDBBCIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INIJCJJLPKM_2 = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_INIJCJJLPKM_2 { static constexpr ::std::uintptr_t rva = 0xBF1A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIJCJJLPKM"; using Fn = Fn_INIJCJJLPKM_2; };
    ::UnityEngine::Transform* INIJCJJLPKM_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONGFDBBCIF_INIJCJJLPKM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONGFDBBCIF_INIJCJJLPKM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPFKCHHCIMO = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_MPFKCHHCIMO { static constexpr ::std::uintptr_t rva = 0xBF1A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFKCHHCIMO"; using Fn = Fn_MPFKCHHCIMO; };
    ::System::Void MPFKCHHCIMO(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONGFDBBCIF_MPFKCHHCIMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONGFDBBCIF_MPFKCHHCIMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHOIDNEEMKC = ::System::Void (*)(void*, ::System::String*, ::ICIMFKPDDMD__NIMOMLGAEID*, const ::MethodInfo*);
    struct Hook_IHOIDNEEMKC { static constexpr ::std::uintptr_t rva = 0xBF1AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHOIDNEEMKC"; using Fn = Fn_IHOIDNEEMKC; };
    ::System::Void IHOIDNEEMKC(::System::String* a1, ::ICIMFKPDDMD__NIMOMLGAEID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONGFDBBCIF_IHOIDNEEMKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::ICIMFKPDDMD__NIMOMLGAEID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONGFDBBCIF_IHOIDNEEMKC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBF1AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONGFDBBCIF_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONGFDBBCIF_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IONGFDBBCIF) == 0x20, "IONGFDBBCIF size mismatch");
static_assert(offsetof(IONGFDBBCIF, KEKLDOLJKBF) == 0x10, "IONGFDBBCIF.KEKLDOLJKBF offset mismatch");
static_assert(offsetof(IONGFDBBCIF, EDOMPLHAILA) == 0x18, "IONGFDBBCIF.EDOMPLHAILA offset mismatch");
UNITYSDK_DIAG_POP
