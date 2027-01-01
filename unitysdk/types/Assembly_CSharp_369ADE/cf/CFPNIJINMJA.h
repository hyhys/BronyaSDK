#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CFPNIJINMJA_CTOR_OFFSET UNITYSDK_OFFSET(0xDFFFF80)
#define CFPNIJINMJA_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xDFFFB90)
#define CFPNIJINMJA_FDICOGMAKED_OFFSET UNITYSDK_OFFSET(0xDFFFC40)
#define CFPNIJINMJA_HOGBNAHHPHL_OFFSET UNITYSDK_OFFSET(0xDFFFC90)
#define CFPNIJINMJA_NANJEPLECBE_OFFSET UNITYSDK_OFFSET(0xDFFFD80)
#define CFPNIJINMJA_GET_OBTAINEDSCOREDETAIL_OFFSET UNITYSDK_OFFSET(0xDFFFF50)
#define CFPNIJINMJA_SET_OBTAINEDSCOREDETAIL_OFFSET UNITYSDK_OFFSET(0xDFFFF60)
#define CFPNIJINMJA_GET_ISSESSIONFAILED_OFFSET UNITYSDK_OFFSET(0xDFFFF70)
#define CFPNIJINMJA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDFFFF90)

namespace offsets {
struct CFPNIJINMJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87060u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMCOAFPCDFM = 0x10u;
    static constexpr ::std::size_t kField_m_ObtainedScoreDetail_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsSessionFailed_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFFFF80u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xDFFFB90u;
    static constexpr ::std::uintptr_t kRva_FDICOGMAKED = 0xDFFFC40u;
    static constexpr ::std::uintptr_t kRva_HOGBNAHHPHL = 0xDFFFC90u;
    static constexpr ::std::uintptr_t kRva_NANJEPLECBE = 0xDFFFD80u;
    static constexpr ::std::uintptr_t kRva_get_ObtainedScoreDetail = 0xDFFFF50u;
    static constexpr ::std::uintptr_t kRva_set_ObtainedScoreDetail = 0xDFFFF60u;
    static constexpr ::std::uintptr_t kRva_get_IsSessionFailed = 0xDFFFF70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDFFFF90u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFPNIJINMJA_TypeDefinitionIndex = 87060u;
#pragma pack(push, 1)
class CFPNIJINMJA : public ::Il2CppObject {
public:
    using BILHHNJPONP = ::CFPNIJINMJA__BILHHNJPONP;
    using MJBPDAENAMO = ::CFPNIJINMJA__MJBPDAENAMO;
    ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* PMCOAFPCDFM; // 0x10
    ::CFPNIJINMJA__BILHHNJPONP* m_ObtainedScoreDetail_k_u_BackingField; // 0x18
    ::System::Boolean m_IsSessionFailed_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, ::CFPNIJINMJA__BILHHNJPONP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFFFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel* a1, ::CFPNIJINMJA__BILHHNJPONP* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceStageViewModel*, ::CFPNIJINMJA__BILHHNJPONP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xDFFFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::RPG::Client::TextID MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_MLMGEFIOION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDICOGMAKED = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FDICOGMAKED { static constexpr ::std::uintptr_t rva = 0xDFFFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDICOGMAKED"; using Fn = Fn_FDICOGMAKED; };
    ::System::Boolean FDICOGMAKED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_FDICOGMAKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_FDICOGMAKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOGBNAHHPHL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HOGBNAHHPHL { static constexpr ::std::uintptr_t rva = 0xDFFFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOGBNAHHPHL"; using Fn = Fn_HOGBNAHHPHL; };
    ::Il2CppObject* HOGBNAHHPHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_HOGBNAHHPHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_HOGBNAHHPHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NANJEPLECBE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NANJEPLECBE { static constexpr ::std::uintptr_t rva = 0xDFFFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NANJEPLECBE"; using Fn = Fn_NANJEPLECBE; };
    ::Il2CppObject* NANJEPLECBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_NANJEPLECBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_NANJEPLECBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObtainedScoreDetail = ::CFPNIJINMJA__BILHHNJPONP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObtainedScoreDetail { static constexpr ::std::uintptr_t rva = 0xDFFFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObtainedScoreDetail"; using Fn = Fn_get_ObtainedScoreDetail; };
    ::CFPNIJINMJA__BILHHNJPONP* get_ObtainedScoreDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_GET_OBTAINEDSCOREDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFPNIJINMJA__BILHHNJPONP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_GET_OBTAINEDSCOREDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ObtainedScoreDetail = ::System::Void (*)(void*, ::CFPNIJINMJA__BILHHNJPONP*, const ::MethodInfo*);
    struct Hook_set_ObtainedScoreDetail { static constexpr ::std::uintptr_t rva = 0xDFFFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ObtainedScoreDetail"; using Fn = Fn_set_ObtainedScoreDetail; };
    ::System::Void set_ObtainedScoreDetail(::CFPNIJINMJA__BILHHNJPONP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_SET_OBTAINEDSCOREDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFPNIJINMJA__BILHHNJPONP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_SET_OBTAINEDSCOREDETAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSessionFailed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSessionFailed { static constexpr ::std::uintptr_t rva = 0xDFFFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSessionFailed"; using Fn = Fn_get_IsSessionFailed; };
    ::System::Boolean get_IsSessionFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_GET_ISSESSIONFAILED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_GET_ISSESSIONFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDFFFF90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFPNIJINMJA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFPNIJINMJA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFPNIJINMJA) == 0x28, "CFPNIJINMJA size mismatch");
static_assert(offsetof(CFPNIJINMJA, PMCOAFPCDFM) == 0x10, "CFPNIJINMJA.PMCOAFPCDFM offset mismatch");
static_assert(offsetof(CFPNIJINMJA, m_ObtainedScoreDetail_k_u_BackingField) == 0x18, "CFPNIJINMJA.m_ObtainedScoreDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(CFPNIJINMJA, m_IsSessionFailed_k_u_BackingField) == 0x20, "CFPNIJINMJA.m_IsSessionFailed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
