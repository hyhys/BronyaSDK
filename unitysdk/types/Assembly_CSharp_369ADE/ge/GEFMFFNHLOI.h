#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEFMFFNHLOI_CTOR_OFFSET UNITYSDK_OFFSET(0x1745C380)
#define GEFMFFNHLOI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1745C410)
#define GEFMFFNHLOI_CEPGJPELGMA_OFFSET UNITYSDK_OFFSET(0x1745B7A0)
#define GEFMFFNHLOI_LGNLICEFNML_OFFSET UNITYSDK_OFFSET(0x1745B8D0)
#define GEFMFFNHLOI_IDHMKACONEE_OFFSET UNITYSDK_OFFSET(0x1745BA90)
#define GEFMFFNHLOI_FCGMBJFOIFH_OFFSET UNITYSDK_OFFSET(0x1745BD90)
#define GEFMFFNHLOI_JLDEMDDHDCF_OFFSET UNITYSDK_OFFSET(0x1745C120)
#define GEFMFFNHLOI_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1745C260)
#define GEFMFFNHLOI_BPCNHAPDMDO_OFFSET UNITYSDK_OFFSET(0x1745B9F0)
#define GEFMFFNHLOI_JNDDENCENAO_OFFSET UNITYSDK_OFFSET(0x1745BB30)
#define GEFMFFNHLOI_DGGDJBENNDD_OFFSET UNITYSDK_OFFSET(0x1745BE30)
#define GEFMFFNHLOI_LLIMAMJMPMN_OFFSET UNITYSDK_OFFSET(0x1745C1A0)
#define GEFMFFNHLOI_DCAPPDAAOKD_OFFSET UNITYSDK_OFFSET(0x1745C320)

namespace offsets {
struct GEFMFFNHLOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73373u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EMOHADEHONO = 0x10u;
    static constexpr ::std::size_t kField_NMANFJEFKIM = 0x18u;
    static constexpr ::std::size_t kField_JGPCIOHJINJ = 0x20u;
    static constexpr ::std::uint32_t kStatic_HEHMLNNJEJA = 0x5A360u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1745C380u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1745C410u;
    static constexpr ::std::uintptr_t kRva_CEPGJPELGMA = 0x1745B7A0u;
    static constexpr ::std::uintptr_t kRva_LGNLICEFNML = 0x1745B8D0u;
    static constexpr ::std::uintptr_t kRva_IDHMKACONEE = 0x1745BA90u;
    static constexpr ::std::uintptr_t kRva_FCGMBJFOIFH = 0x1745BD90u;
    static constexpr ::std::uintptr_t kRva_JLDEMDDHDCF = 0x1745C120u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1745C260u;
    static constexpr ::std::uintptr_t kRva_BPCNHAPDMDO = 0x1745B9F0u;
    static constexpr ::std::uintptr_t kRva_JNDDENCENAO = 0x1745BB30u;
    static constexpr ::std::uintptr_t kRva_DGGDJBENNDD = 0x1745BE30u;
    static constexpr ::std::uintptr_t kRva_LLIMAMJMPMN = 0x1745C1A0u;
    static constexpr ::std::uintptr_t kRva_DCAPPDAAOKD = 0x1745C320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEFMFFNHLOI_TypeDefinitionIndex = 73373u;
#pragma pack(push, 1)
class GEFMFFNHLOI : public ::Il2CppObject {
public:
    using StencilPriorit = ::GEFMFFNHLOI__StencilPriorit;
    ::Il2CppArray<::System::Int32>* EMOHADEHONO; // 0x10
    ::Il2CppArray<::System::UInt32>* NMANFJEFKIM; // 0x18
    ::Il2CppList<::System::UInt32>* JGPCIOHJINJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GEFMFFNHLOI** StaticGet_HEHMLNNJEJA() noexcept {
        return reinterpret_cast<::GEFMFFNHLOI**>(::Il2CppClass::GetStaticFieldFromIndex(GEFMFFNHLOI_TypeDefinitionIndex, 0x5A360u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1745C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEFMFFNHLOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEFMFFNHLOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1745C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEFMFFNHLOI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEFMFFNHLOI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CEPGJPELGMA = ::GEFMFFNHLOI__StencilPriorit (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CEPGJPELGMA { static constexpr ::std::uintptr_t rva = 0x1745B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEPGJPELGMA"; using Fn = Fn_CEPGJPELGMA; };
    static ::GEFMFFNHLOI__StencilPriorit CEPGJPELGMA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEFMFFNHLOI_CEPGJPELGMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::GEFMFFNHLOI__StencilPriorit (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEFMFFNHLOI_CEPGJPELGMA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LGNLICEFNML = ::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_LGNLICEFNML { static constexpr ::std::uintptr_t rva = 0x1745B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGNLICEFNML"; using Fn = Fn_LGNLICEFNML; };
    static ::System::Int32 LGNLICEFNML(::System::UInt32 a1, ::System::Int32 a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEFMFFNHLOI_LGNLICEFNML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEFMFFNHLOI_LGNLICEFNML_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IDHMKACONEE = ::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_IDHMKACONEE { static constexpr ::std::uintptr_t rva = 0x1745BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDHMKACONEE"; using Fn = Fn_IDHMKACONEE; };
    static ::System::Int32 IDHMKACONEE(::System::UInt32 a1, ::System::Int32 a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEFMFFNHLOI_IDHMKACONEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEFMFFNHLOI_IDHMKACONEE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FCGMBJFOIFH = ::System::Void (*)(::System::UInt32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FCGMBJFOIFH { static constexpr ::std::uintptr_t rva = 0x1745BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCGMBJFOIFH"; using Fn = Fn_FCGMBJFOIFH; };
    static ::System::Void FCGMBJFOIFH(::System::UInt32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEFMFFNHLOI_FCGMBJFOIFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEFMFFNHLOI_FCGMBJFOIFH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JLDEMDDHDCF = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_JLDEMDDHDCF { static constexpr ::std::uintptr_t rva = 0x1745C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLDEMDDHDCF"; using Fn = Fn_JLDEMDDHDCF; };
    static ::System::Int32 JLDEMDDHDCF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEFMFFNHLOI_JLDEMDDHDCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEFMFFNHLOI_JLDEMDDHDCF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1745C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    static ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEFMFFNHLOI_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEFMFFNHLOI_PJPFIHFAHGO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPCNHAPDMDO = ::System::Int32 (*)(void*, ::System::UInt32, ::System::Int32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_BPCNHAPDMDO { static constexpr ::std::uintptr_t rva = 0x1745B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPCNHAPDMDO"; using Fn = Fn_BPCNHAPDMDO; };
    ::System::Int32 BPCNHAPDMDO(::System::UInt32 a1, ::System::Int32 a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEFMFFNHLOI_BPCNHAPDMDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::Int32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEFMFFNHLOI_BPCNHAPDMDO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JNDDENCENAO = ::System::Int32 (*)(void*, ::System::UInt32, ::System::Int32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_JNDDENCENAO { static constexpr ::std::uintptr_t rva = 0x1745BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNDDENCENAO"; using Fn = Fn_JNDDENCENAO; };
    ::System::Int32 JNDDENCENAO(::System::UInt32 a1, ::System::Int32 a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEFMFFNHLOI_JNDDENCENAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::Int32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEFMFFNHLOI_JNDDENCENAO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DGGDJBENNDD = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DGGDJBENNDD { static constexpr ::std::uintptr_t rva = 0x1745BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGGDJBENNDD"; using Fn = Fn_DGGDJBENNDD; };
    ::System::Void DGGDJBENNDD(::System::UInt32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEFMFFNHLOI_DGGDJBENNDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEFMFFNHLOI_DGGDJBENNDD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LLIMAMJMPMN = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LLIMAMJMPMN { static constexpr ::std::uintptr_t rva = 0x1745C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLIMAMJMPMN"; using Fn = Fn_LLIMAMJMPMN; };
    ::System::Int32 LLIMAMJMPMN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEFMFFNHLOI_LLIMAMJMPMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEFMFFNHLOI_LLIMAMJMPMN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCAPPDAAOKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCAPPDAAOKD { static constexpr ::std::uintptr_t rva = 0x1745C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCAPPDAAOKD"; using Fn = Fn_DCAPPDAAOKD; };
    ::System::Void DCAPPDAAOKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEFMFFNHLOI_DCAPPDAAOKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEFMFFNHLOI_DCAPPDAAOKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEFMFFNHLOI) == 0x28, "GEFMFFNHLOI size mismatch");
static_assert(offsetof(GEFMFFNHLOI, EMOHADEHONO) == 0x10, "GEFMFFNHLOI.EMOHADEHONO offset mismatch");
static_assert(offsetof(GEFMFFNHLOI, NMANFJEFKIM) == 0x18, "GEFMFFNHLOI.NMANFJEFKIM offset mismatch");
static_assert(offsetof(GEFMFFNHLOI, JGPCIOHJINJ) == 0x20, "GEFMFFNHLOI.JGPCIOHJINJ offset mismatch");
UNITYSDK_DIAG_POP
