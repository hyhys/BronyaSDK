#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAALADGDDLM_NIMJGIFJLNE_OFFSET UNITYSDK_OFFSET(0xC59BCA0)
#define LAALADGDDLM_GDHANHCAOKD_OFFSET UNITYSDK_OFFSET(0xC59BD30)
#define LAALADGDDLM_OPBACKHNNMN_OFFSET UNITYSDK_OFFSET(0xC59BD90)
#define LAALADGDDLM_DNPIDGKLHOB_OFFSET UNITYSDK_OFFSET(0xC59BDF0)
#define LAALADGDDLM_KPNNJEEKAAB_OFFSET UNITYSDK_OFFSET(0xC59BE90)
#define LAALADGDDLM_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xC59BF30)
#define LAALADGDDLM_OBCKCJOCNEP_OFFSET UNITYSDK_OFFSET(0xC59BF80)

namespace offsets {
struct LAALADGDDLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82567u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NIMJGIFJLNE = 0xC59BCA0u;
    static constexpr ::std::uintptr_t kRva_GDHANHCAOKD = 0xC59BD30u;
    static constexpr ::std::uintptr_t kRva_OPBACKHNNMN = 0xC59BD90u;
    static constexpr ::std::uintptr_t kRva_DNPIDGKLHOB = 0xC59BDF0u;
    static constexpr ::std::uintptr_t kRva_KPNNJEEKAAB = 0xC59BE90u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xC59BF30u;
    static constexpr ::std::uintptr_t kRva_OBCKCJOCNEP = 0xC59BF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAALADGDDLM_TypeDefinitionIndex = 82567u;
#pragma pack(push, 1)
class LAALADGDDLM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NIMJGIFJLNE = ::System::Boolean (*)(::JCPHKLLKGFA*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_NIMJGIFJLNE { static constexpr ::std::uintptr_t rva = 0xC59BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIMJGIFJLNE"; using Fn = Fn_NIMJGIFJLNE; };
    static ::System::Boolean NIMJGIFJLNE(::JCPHKLLKGFA* a1, ::AOPFJGOELGI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAALADGDDLM_NIMJGIFJLNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JCPHKLLKGFA*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAALADGDDLM_NIMJGIFJLNE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GDHANHCAOKD = ::System::Boolean (*)(::JCPHKLLKGFA*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GDHANHCAOKD { static constexpr ::std::uintptr_t rva = 0xC59BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDHANHCAOKD"; using Fn = Fn_GDHANHCAOKD; };
    static ::System::Boolean GDHANHCAOKD(::JCPHKLLKGFA* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAALADGDDLM_GDHANHCAOKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JCPHKLLKGFA*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAALADGDDLM_GDHANHCAOKD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OPBACKHNNMN = ::System::Boolean (*)(::JCPHKLLKGFA*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_OPBACKHNNMN { static constexpr ::std::uintptr_t rva = 0xC59BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPBACKHNNMN"; using Fn = Fn_OPBACKHNNMN; };
    static ::System::Boolean OPBACKHNNMN(::JCPHKLLKGFA* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAALADGDDLM_OPBACKHNNMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JCPHKLLKGFA*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAALADGDDLM_OPBACKHNNMN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DNPIDGKLHOB = ::System::Void (*)(::JCPHKLLKGFA*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_DNPIDGKLHOB { static constexpr ::std::uintptr_t rva = 0xC59BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNPIDGKLHOB"; using Fn = Fn_DNPIDGKLHOB; };
    static ::System::Void DNPIDGKLHOB(::JCPHKLLKGFA* a1, ::AOPFJGOELGI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAALADGDDLM_DNPIDGKLHOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JCPHKLLKGFA*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAALADGDDLM_DNPIDGKLHOB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KPNNJEEKAAB = ::System::Void (*)(::JCPHKLLKGFA*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_KPNNJEEKAAB { static constexpr ::std::uintptr_t rva = 0xC59BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPNNJEEKAAB"; using Fn = Fn_KPNNJEEKAAB; };
    static ::System::Void KPNNJEEKAAB(::JCPHKLLKGFA* a1, ::AOPFJGOELGI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAALADGDDLM_KPNNJEEKAAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JCPHKLLKGFA*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAALADGDDLM_KPNNJEEKAAB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(::JCPHKLLKGFA*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xC59BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    static ::System::Void ABKBOGIGAEH(::JCPHKLLKGFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAALADGDDLM_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JCPHKLLKGFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAALADGDDLM_ABKBOGIGAEH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OBCKCJOCNEP = ::System::Void (*)(::JCPHKLLKGFA*, const ::MethodInfo*);
    struct Hook_OBCKCJOCNEP { static constexpr ::std::uintptr_t rva = 0xC59BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBCKCJOCNEP"; using Fn = Fn_OBCKCJOCNEP; };
    static ::System::Void OBCKCJOCNEP(::JCPHKLLKGFA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAALADGDDLM_OBCKCJOCNEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JCPHKLLKGFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAALADGDDLM_OBCKCJOCNEP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAALADGDDLM) == 0x10, "LAALADGDDLM size mismatch");
UNITYSDK_DIAG_POP
