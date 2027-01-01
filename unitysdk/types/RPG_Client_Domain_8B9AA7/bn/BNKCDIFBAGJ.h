#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNKCDIFBAGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E50B340)
#define BNKCDIFBAGJ_JKHAFHDJADI_OFFSET UNITYSDK_OFFSET(0x1E50A530)
#define BNKCDIFBAGJ_JKHAFHDJADI_OFFSET_2 UNITYSDK_OFFSET(0x1E50A580)
#define BNKCDIFBAGJ_PLGCBKJCKIK_OFFSET UNITYSDK_OFFSET(0x1E50A7A0)
#define BNKCDIFBAGJ_FNNLPDHBOCL_OFFSET UNITYSDK_OFFSET(0x1E50AA60)
#define BNKCDIFBAGJ_FKDLBIEDFII_OFFSET UNITYSDK_OFFSET(0x1E50ACF0)
#define BNKCDIFBAGJ_FKDLBIEDFII_OFFSET_2 UNITYSDK_OFFSET(0x1E50ADE0)
#define BNKCDIFBAGJ_PAGGIBBGBLM_OFFSET UNITYSDK_OFFSET(0x1E50B110)

namespace offsets {
struct BNKCDIFBAGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43515u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E50B340u;
    static constexpr ::std::uintptr_t kRva_JKHAFHDJADI = 0x1E50A530u;
    static constexpr ::std::uintptr_t kRva_JKHAFHDJADI_2 = 0x1E50A580u;
    static constexpr ::std::uintptr_t kRva_PLGCBKJCKIK = 0x1E50A7A0u;
    static constexpr ::std::uintptr_t kRva_FNNLPDHBOCL = 0x1E50AA60u;
    static constexpr ::std::uintptr_t kRva_FKDLBIEDFII = 0x1E50ACF0u;
    static constexpr ::std::uintptr_t kRva_FKDLBIEDFII_2 = 0x1E50ADE0u;
    static constexpr ::std::uintptr_t kRva_PAGGIBBGBLM = 0x1E50B110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNKCDIFBAGJ_TypeDefinitionIndex = 43515u;
#pragma pack(push, 1)
class BNKCDIFBAGJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E50B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNKCDIFBAGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNKCDIFBAGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKHAFHDJADI = ::System::Boolean (*)(::KJALACAGLNJ*, ::PIIOAKOEACN*, ::PJPPGJEDCOG*, const ::MethodInfo*);
    struct Hook_JKHAFHDJADI { static constexpr ::std::uintptr_t rva = 0x1E50A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHAFHDJADI"; using Fn = Fn_JKHAFHDJADI; };
    static ::System::Boolean JKHAFHDJADI(::KJALACAGLNJ* a1, ::PIIOAKOEACN* a2, ::PJPPGJEDCOG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNKCDIFBAGJ_JKHAFHDJADI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KJALACAGLNJ*, ::PIIOAKOEACN*, ::PJPPGJEDCOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNKCDIFBAGJ_JKHAFHDJADI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JKHAFHDJADI_2 = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::PJPPGJEDCOG*, const ::MethodInfo*);
    struct Hook_JKHAFHDJADI_2 { static constexpr ::std::uintptr_t rva = 0x1E50A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKHAFHDJADI"; using Fn = Fn_JKHAFHDJADI_2; };
    static ::System::Boolean JKHAFHDJADI_2(::Il2CppObject* a1, ::Il2CppObject* a2, ::PJPPGJEDCOG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNKCDIFBAGJ_JKHAFHDJADI_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::PJPPGJEDCOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNKCDIFBAGJ_JKHAFHDJADI_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PLGCBKJCKIK = ::System::Boolean (*)(::Il2CppObject*, ::PJPPGJEDCOG*, const ::MethodInfo*);
    struct Hook_PLGCBKJCKIK { static constexpr ::std::uintptr_t rva = 0x1E50A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGCBKJCKIK"; using Fn = Fn_PLGCBKJCKIK; };
    static ::System::Boolean PLGCBKJCKIK(::Il2CppObject* a1, ::PJPPGJEDCOG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNKCDIFBAGJ_PLGCBKJCKIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::PJPPGJEDCOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNKCDIFBAGJ_PLGCBKJCKIK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FNNLPDHBOCL = ::System::Boolean (*)(::Il2CppObject*, ::PJPPGJEDCOG*, const ::MethodInfo*);
    struct Hook_FNNLPDHBOCL { static constexpr ::std::uintptr_t rva = 0x1E50AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNNLPDHBOCL"; using Fn = Fn_FNNLPDHBOCL; };
    static ::System::Boolean FNNLPDHBOCL(::Il2CppObject* a1, ::PJPPGJEDCOG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNKCDIFBAGJ_FNNLPDHBOCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::PJPPGJEDCOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNKCDIFBAGJ_FNNLPDHBOCL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FKDLBIEDFII = ::System::Boolean (*)(::KJALACAGLNJ*, ::PIIOAKOEACN*, ::PJPPGJEDCOG*, const ::MethodInfo*);
    struct Hook_FKDLBIEDFII { static constexpr ::std::uintptr_t rva = 0x1E50ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKDLBIEDFII"; using Fn = Fn_FKDLBIEDFII; };
    static ::System::Boolean FKDLBIEDFII(::KJALACAGLNJ* a1, ::PIIOAKOEACN* a2, ::PJPPGJEDCOG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNKCDIFBAGJ_FKDLBIEDFII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KJALACAGLNJ*, ::PIIOAKOEACN*, ::PJPPGJEDCOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNKCDIFBAGJ_FKDLBIEDFII_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FKDLBIEDFII_2 = ::System::Boolean (*)(::PIIOAKOEACN*, ::Il2CppObject*, ::PJPPGJEDCOG*, const ::MethodInfo*);
    struct Hook_FKDLBIEDFII_2 { static constexpr ::std::uintptr_t rva = 0x1E50ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKDLBIEDFII"; using Fn = Fn_FKDLBIEDFII_2; };
    static ::System::Boolean FKDLBIEDFII_2(::PIIOAKOEACN* a1, ::Il2CppObject* a2, ::PJPPGJEDCOG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNKCDIFBAGJ_FKDLBIEDFII_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PIIOAKOEACN*, ::Il2CppObject*, ::PJPPGJEDCOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNKCDIFBAGJ_FKDLBIEDFII_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PAGGIBBGBLM = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::PJPPGJEDCOG*, const ::MethodInfo*);
    struct Hook_PAGGIBBGBLM { static constexpr ::std::uintptr_t rva = 0x1E50B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGGIBBGBLM"; using Fn = Fn_PAGGIBBGBLM; };
    static ::System::Boolean PAGGIBBGBLM(::Il2CppObject* a1, ::Il2CppObject* a2, ::PJPPGJEDCOG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNKCDIFBAGJ_PAGGIBBGBLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::PJPPGJEDCOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNKCDIFBAGJ_PAGGIBBGBLM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNKCDIFBAGJ) == 0x10, "BNKCDIFBAGJ size mismatch");
UNITYSDK_DIAG_POP
