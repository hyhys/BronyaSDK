#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHECHLOIEJO_PKAGMJKGDPI_CTOR_OFFSET UNITYSDK_OFFSET(0x1777FBC0)
#define HHECHLOIEJO_PKAGMJKGDPI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1778AD80)
#define HHECHLOIEJO_PKAGMJKGDPI_HHFHIEPKJHM_OFFSET UNITYSDK_OFFSET(0x17784C50)
#define HHECHLOIEJO_PKAGMJKGDPI_OLLKAADMIBK_OFFSET UNITYSDK_OFFSET(0x17784D90)
#define HHECHLOIEJO_PKAGMJKGDPI_AKBBAOJMOIG_OFFSET UNITYSDK_OFFSET(0x17783940)
#define HHECHLOIEJO_PKAGMJKGDPI_JNOFMABGNAL_OFFSET UNITYSDK_OFFSET(0x17789230)
#define HHECHLOIEJO_PKAGMJKGDPI_GKGKHAIKHMA_OFFSET UNITYSDK_OFFSET(0x1778A330)
#define HHECHLOIEJO_PKAGMJKGDPI_BEOJIAJJCCB_OFFSET UNITYSDK_OFFSET(0x1778ADD0)
#define HHECHLOIEJO_PKAGMJKGDPI_ALIGOEFFLJG_OFFSET UNITYSDK_OFFSET(0x1778ADE0)

namespace offsets {
struct HHECHLOIEJO__PKAGMJKGDPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59502u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMGGMAGPMEA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1777FBC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1778AD80u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_HHFHIEPKJHM = 0x17784C50u;
    static constexpr int kSlot_HHFHIEPKJHM = 5;
    static constexpr ::std::uintptr_t kRva_OLLKAADMIBK = 0x17784D90u;
    static constexpr int kSlot_OLLKAADMIBK = 6;
    static constexpr ::std::uintptr_t kRva_AKBBAOJMOIG = 0x17783940u;
    static constexpr int kSlot_AKBBAOJMOIG = 7;
    static constexpr ::std::uintptr_t kRva_JNOFMABGNAL = 0x17789230u;
    static constexpr int kSlot_JNOFMABGNAL = 8;
    static constexpr ::std::uintptr_t kRva_GKGKHAIKHMA = 0x1778A330u;
    static constexpr int kSlot_GKGKHAIKHMA = 9;
    static constexpr ::std::uintptr_t kRva_BEOJIAJJCCB = 0x1778ADD0u;
    static constexpr ::std::uintptr_t kRva_ALIGOEFFLJG = 0x1778ADE0u;
    static constexpr int kSlot_ALIGOEFFLJG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHECHLOIEJO__PKAGMJKGDPI_TypeDefinitionIndex = 59502u;
#pragma pack(push, 1)
class HHECHLOIEJO__PKAGMJKGDPI : public ::Il2CppObject {
public:
    ::IBEJMEEEJMB* CMGGMAGPMEA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IBEJMEEEJMB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1777FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IBEJMEEEJMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_PKAGMJKGDPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IBEJMEEEJMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_PKAGMJKGDPI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1778AD80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_PKAGMJKGDPI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_PKAGMJKGDPI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HHFHIEPKJHM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HHFHIEPKJHM { static constexpr ::std::uintptr_t rva = 0x17784C50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HHFHIEPKJHM"; using Fn = Fn_HHFHIEPKJHM; };
    ::System::Int32 HHFHIEPKJHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_PKAGMJKGDPI_HHFHIEPKJHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_PKAGMJKGDPI_HHFHIEPKJHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_HHFHIEPKJHM() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OLLKAADMIBK = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OLLKAADMIBK { static constexpr ::std::uintptr_t rva = 0x17784D90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OLLKAADMIBK"; using Fn = Fn_OLLKAADMIBK; };
    ::System::Int32 OLLKAADMIBK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_PKAGMJKGDPI_OLLKAADMIBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_PKAGMJKGDPI_OLLKAADMIBK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_OLLKAADMIBK(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AKBBAOJMOIG = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean*, ::FMJEMKMNOAI*, ::FMJEMKMNOAI*, const ::MethodInfo*);
    struct Hook_AKBBAOJMOIG { static constexpr ::std::uintptr_t rva = 0x17783940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AKBBAOJMOIG"; using Fn = Fn_AKBBAOJMOIG; };
    ::System::Boolean AKBBAOJMOIG(::System::Int32 a1, ::System::Boolean* a2, ::FMJEMKMNOAI* a3, ::FMJEMKMNOAI* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_PKAGMJKGDPI_AKBBAOJMOIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean*, ::FMJEMKMNOAI*, ::FMJEMKMNOAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_PKAGMJKGDPI_AKBBAOJMOIG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AKBBAOJMOIG(::System::Int32 a1, ::System::Boolean* a2, ::FMJEMKMNOAI* a3, ::FMJEMKMNOAI* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_JNOFMABGNAL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JNOFMABGNAL { static constexpr ::std::uintptr_t rva = 0x17789230u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JNOFMABGNAL"; using Fn = Fn_JNOFMABGNAL; };
    ::System::Int32 JNOFMABGNAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_PKAGMJKGDPI_JNOFMABGNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_PKAGMJKGDPI_JNOFMABGNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_JNOFMABGNAL() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GKGKHAIKHMA = ::UnityEngine::RuntimeAnimatorController* (*)(void*, const ::MethodInfo*);
    struct Hook_GKGKHAIKHMA { static constexpr ::std::uintptr_t rva = 0x1778A330u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GKGKHAIKHMA"; using Fn = Fn_GKGKHAIKHMA; };
    ::UnityEngine::RuntimeAnimatorController* GKGKHAIKHMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_PKAGMJKGDPI_GKGKHAIKHMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RuntimeAnimatorController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_PKAGMJKGDPI_GKGKHAIKHMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::RuntimeAnimatorController* CallVirtual_GKGKHAIKHMA() {
        return ::unitysdk::invoke_virtual<::UnityEngine::RuntimeAnimatorController*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BEOJIAJJCCB = ::IBEJMEEEJMB* (*)(void*, const ::MethodInfo*);
    struct Hook_BEOJIAJJCCB { static constexpr ::std::uintptr_t rva = 0x1778ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEOJIAJJCCB"; using Fn = Fn_BEOJIAJJCCB; };
    ::IBEJMEEEJMB* BEOJIAJJCCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_PKAGMJKGDPI_BEOJIAJJCCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBEJMEEEJMB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_PKAGMJKGDPI_BEOJIAJJCCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ALIGOEFFLJG = ::UnityEngine::AnimatorUpdateMode (*)(void*, const ::MethodInfo*);
    struct Hook_ALIGOEFFLJG { static constexpr ::std::uintptr_t rva = 0x1778ADE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ALIGOEFFLJG"; using Fn = Fn_ALIGOEFFLJG; };
    ::UnityEngine::AnimatorUpdateMode ALIGOEFFLJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHECHLOIEJO_PKAGMJKGDPI_ALIGOEFFLJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimatorUpdateMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHECHLOIEJO_PKAGMJKGDPI_ALIGOEFFLJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::AnimatorUpdateMode CallVirtual_ALIGOEFFLJG() {
        return ::unitysdk::invoke_virtual<::UnityEngine::AnimatorUpdateMode>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHECHLOIEJO__PKAGMJKGDPI) == 0x18, "HHECHLOIEJO__PKAGMJKGDPI size mismatch");
static_assert(offsetof(HHECHLOIEJO__PKAGMJKGDPI, CMGGMAGPMEA) == 0x10, "HHECHLOIEJO__PKAGMJKGDPI.CMGGMAGPMEA offset mismatch");
UNITYSDK_DIAG_POP
