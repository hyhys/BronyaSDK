#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define GFBDEBECAKP_CTOR_OFFSET UNITYSDK_OFFSET(0x174721E0)
#define GFBDEBECAKP_ONBIND_OFFSET UNITYSDK_OFFSET(0x17471DF0)
#define GFBDEBECAKP_COFCHICECPA_OFFSET UNITYSDK_OFFSET(0x17471E50)
#define GFBDEBECAKP_OBPHMILAJEF_OFFSET UNITYSDK_OFFSET(0x17471EB0)
#define GFBDEBECAKP_FDDIHFABEHK_OFFSET UNITYSDK_OFFSET(0x17471F10)
#define GFBDEBECAKP_GEDAHFPJLCM_OFFSET UNITYSDK_OFFSET(0x17471FC0)
#define GFBDEBECAKP_KKGBACNMDLP_OFFSET UNITYSDK_OFFSET(0x17472070)
#define GFBDEBECAKP_KCNHOLIGELO_OFFSET UNITYSDK_OFFSET(0x174720D0)
#define GFBDEBECAKP_LELBIFGMAIJ_OFFSET UNITYSDK_OFFSET(0x17472180)

namespace offsets {
struct GFBDEBECAKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74645u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELFOFFMIENP = 0x68u;
    static constexpr ::std::size_t kField_EDMCECKIBPB = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174721E0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x17471DF0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_COFCHICECPA = 0x17471E50u;
    static constexpr ::std::uintptr_t kRva_OBPHMILAJEF = 0x17471EB0u;
    static constexpr ::std::uintptr_t kRva_FDDIHFABEHK = 0x17471F10u;
    static constexpr ::std::uintptr_t kRva_GEDAHFPJLCM = 0x17471FC0u;
    static constexpr ::std::uintptr_t kRva_KKGBACNMDLP = 0x17472070u;
    static constexpr ::std::uintptr_t kRva_KCNHOLIGELO = 0x174720D0u;
    static constexpr ::std::uintptr_t kRva_LELBIFGMAIJ = 0x17472180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFBDEBECAKP_TypeDefinitionIndex = 74645u;
#pragma pack(push, 1)
class GFBDEBECAKP : public ::FMPCODLIOLG {
public:
    ::ADBCFNJOHCM* ELFOFFMIENP; // 0x68
    ::EEAKIHIOHLD* EDMCECKIBPB; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174721E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBDEBECAKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBDEBECAKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x17471DF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBDEBECAKP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBDEBECAKP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_COFCHICECPA = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_COFCHICECPA { static constexpr ::std::uintptr_t rva = 0x17471E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COFCHICECPA"; using Fn = Fn_COFCHICECPA; };
    ::System::Void COFCHICECPA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBDEBECAKP_COFCHICECPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBDEBECAKP_COFCHICECPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBPHMILAJEF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OBPHMILAJEF { static constexpr ::std::uintptr_t rva = 0x17471EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBPHMILAJEF"; using Fn = Fn_OBPHMILAJEF; };
    ::System::Void OBPHMILAJEF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBDEBECAKP_OBPHMILAJEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBDEBECAKP_OBPHMILAJEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDDIHFABEHK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FDDIHFABEHK { static constexpr ::std::uintptr_t rva = 0x17471F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDDIHFABEHK"; using Fn = Fn_FDDIHFABEHK; };
    ::System::Void FDDIHFABEHK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBDEBECAKP_FDDIHFABEHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBDEBECAKP_FDDIHFABEHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEDAHFPJLCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEDAHFPJLCM { static constexpr ::std::uintptr_t rva = 0x17471FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEDAHFPJLCM"; using Fn = Fn_GEDAHFPJLCM; };
    ::System::Void GEDAHFPJLCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBDEBECAKP_GEDAHFPJLCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBDEBECAKP_GEDAHFPJLCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKGBACNMDLP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KKGBACNMDLP { static constexpr ::std::uintptr_t rva = 0x17472070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKGBACNMDLP"; using Fn = Fn_KKGBACNMDLP; };
    ::System::Void KKGBACNMDLP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBDEBECAKP_KKGBACNMDLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBDEBECAKP_KKGBACNMDLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCNHOLIGELO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KCNHOLIGELO { static constexpr ::std::uintptr_t rva = 0x174720D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCNHOLIGELO"; using Fn = Fn_KCNHOLIGELO; };
    ::System::Void KCNHOLIGELO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBDEBECAKP_KCNHOLIGELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBDEBECAKP_KCNHOLIGELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LELBIFGMAIJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LELBIFGMAIJ { static constexpr ::std::uintptr_t rva = 0x17472180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LELBIFGMAIJ"; using Fn = Fn_LELBIFGMAIJ; };
    ::System::Void LELBIFGMAIJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFBDEBECAKP_LELBIFGMAIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFBDEBECAKP_LELBIFGMAIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFBDEBECAKP) == 0x78, "GFBDEBECAKP size mismatch");
static_assert(offsetof(GFBDEBECAKP, ELFOFFMIENP) == 0x68, "GFBDEBECAKP.ELFOFFMIENP offset mismatch");
static_assert(offsetof(GFBDEBECAKP, EDMCECKIBPB) == 0x70, "GFBDEBECAKP.EDMCECKIBPB offset mismatch");
UNITYSDK_DIAG_POP
