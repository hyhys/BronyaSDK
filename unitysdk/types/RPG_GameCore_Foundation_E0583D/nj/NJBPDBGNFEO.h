#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NJBPDBGNFEO_EDAGGLFKELP_OFFSET UNITYSDK_OFFSET(0x1FE29A30)
#define NJBPDBGNFEO_LPLGFIELDPE_OFFSET UNITYSDK_OFFSET(0x1FE29AF0)
#define NJBPDBGNFEO_DJLABADGBBN_OFFSET UNITYSDK_OFFSET(0x1FE29DB0)
#define NJBPDBGNFEO_MIJNPOKLFBO_OFFSET UNITYSDK_OFFSET(0x1FE2AE10)
#define NJBPDBGNFEO_DKFOBMKEJHM_OFFSET UNITYSDK_OFFSET(0x1FE2B360)
#define NJBPDBGNFEO_NAGNPGPIBDO_OFFSET UNITYSDK_OFFSET(0x1FE2B6E0)
#define NJBPDBGNFEO_CCNPPOFPGAM_OFFSET UNITYSDK_OFFSET(0x1FE2BA60)
#define NJBPDBGNFEO_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0x1FE2BAF0)

namespace offsets {
struct NJBPDBGNFEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6289u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EDAGGLFKELP = 0x1FE29A30u;
    static constexpr ::std::uintptr_t kRva_LPLGFIELDPE = 0x1FE29AF0u;
    static constexpr ::std::uintptr_t kRva_DJLABADGBBN = 0x1FE29DB0u;
    static constexpr ::std::uintptr_t kRva_MIJNPOKLFBO = 0x1FE2AE10u;
    static constexpr ::std::uintptr_t kRva_DKFOBMKEJHM = 0x1FE2B360u;
    static constexpr ::std::uintptr_t kRva_NAGNPGPIBDO = 0x1FE2B6E0u;
    static constexpr ::std::uintptr_t kRva_CCNPPOFPGAM = 0x1FE2BA60u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0x1FE2BAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJBPDBGNFEO_TypeDefinitionIndex = 6289u;
#pragma pack(push, 1)
class NJBPDBGNFEO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EDAGGLFKELP = ::System::Void (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_EDAGGLFKELP { static constexpr ::std::uintptr_t rva = 0x1FE29A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDAGGLFKELP"; using Fn = Fn_EDAGGLFKELP; };
    static ::System::Void EDAGGLFKELP(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, ::Il2CppArray<::System::Single>* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJBPDBGNFEO_EDAGGLFKELP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJBPDBGNFEO_EDAGGLFKELP_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LPLGFIELDPE = ::System::Void (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_LPLGFIELDPE { static constexpr ::std::uintptr_t rva = 0x1FE29AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPLGFIELDPE"; using Fn = Fn_LPLGFIELDPE; };
    static ::System::Void LPLGFIELDPE(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, ::Il2CppArray<::System::Single>* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJBPDBGNFEO_LPLGFIELDPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJBPDBGNFEO_LPLGFIELDPE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DJLABADGBBN = ::System::Void (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DJLABADGBBN { static constexpr ::std::uintptr_t rva = 0x1FE29DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJLABADGBBN"; using Fn = Fn_DJLABADGBBN; };
    static ::System::Void DJLABADGBBN(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, ::Il2CppArray<::System::Single>* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJBPDBGNFEO_DJLABADGBBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJBPDBGNFEO_DJLABADGBBN_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MIJNPOKLFBO = ::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_MIJNPOKLFBO { static constexpr ::std::uintptr_t rva = 0x1FE2AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIJNPOKLFBO"; using Fn = Fn_MIJNPOKLFBO; };
    static ::System::Boolean MIJNPOKLFBO(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, ::Il2CppArray<::System::Single>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJBPDBGNFEO_MIJNPOKLFBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJBPDBGNFEO_MIJNPOKLFBO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DKFOBMKEJHM = ::System::Void (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DKFOBMKEJHM { static constexpr ::std::uintptr_t rva = 0x1FE2B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKFOBMKEJHM"; using Fn = Fn_DKFOBMKEJHM; };
    static ::System::Void DKFOBMKEJHM(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, ::Il2CppArray<::System::Single>* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJBPDBGNFEO_DKFOBMKEJHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJBPDBGNFEO_DKFOBMKEJHM_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NAGNPGPIBDO = ::System::Void (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_NAGNPGPIBDO { static constexpr ::std::uintptr_t rva = 0x1FE2B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAGNPGPIBDO"; using Fn = Fn_NAGNPGPIBDO; };
    static ::System::Void NAGNPGPIBDO(::Il2CppArray<::System::Single>* a1, ::Il2CppArray<::System::Single>* a2, ::Il2CppArray<::System::Single>* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJBPDBGNFEO_NAGNPGPIBDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::Single>*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJBPDBGNFEO_NAGNPGPIBDO_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CCNPPOFPGAM = ::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CCNPPOFPGAM { static constexpr ::std::uintptr_t rva = 0x1FE2BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCNPPOFPGAM"; using Fn = Fn_CCNPPOFPGAM; };
    static ::System::Void CCNPPOFPGAM(::Il2CppArray<::System::Single>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJBPDBGNFEO_CCNPPOFPGAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJBPDBGNFEO_CCNPPOFPGAM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CIJDJDICMMM = ::PKOFKNCPCHN* (*)(::Il2CppArray<::System::Single>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0x1FE2BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    static ::PKOFKNCPCHN* CIJDJDICMMM(::Il2CppArray<::System::Single>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJBPDBGNFEO_CIJDJDICMMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKOFKNCPCHN* (*)(::Il2CppArray<::System::Single>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJBPDBGNFEO_CIJDJDICMMM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJBPDBGNFEO) == 0x10, "NJBPDBGNFEO size mismatch");
UNITYSDK_DIAG_POP
