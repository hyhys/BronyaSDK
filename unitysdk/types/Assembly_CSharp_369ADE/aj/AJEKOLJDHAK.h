#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJEKOLJDHAK_CTOR_OFFSET UNITYSDK_OFFSET(0x12A4EE30)
#define AJEKOLJDHAK_GAMOPMAJJDJ_OFFSET UNITYSDK_OFFSET(0x12A4EEE0)
#define AJEKOLJDHAK_LBEEFCEMLNO_OFFSET UNITYSDK_OFFSET(0x12A4F200)
#define AJEKOLJDHAK_KJPCHLKHCHG_OFFSET UNITYSDK_OFFSET(0x12A4F440)
#define AJEKOLJDHAK_GGMJACDAALA_OFFSET UNITYSDK_OFFSET(0x12A4F6B0)
#define AJEKOLJDHAK_DGEBFEOHIEO_OFFSET UNITYSDK_OFFSET(0x12A4F7B0)
#define AJEKOLJDHAK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x12A4F8D0)
#define AJEKOLJDHAK_HNIIHOBECAP_OFFSET UNITYSDK_OFFSET(0x12A4F350)

namespace offsets {
struct AJEKOLJDHAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76540u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFOFFBLGOCB = 0x10u;
    static constexpr ::std::size_t kField_DINIBPLLNNG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A4EE30u;
    static constexpr ::std::uintptr_t kRva_GAMOPMAJJDJ = 0x12A4EEE0u;
    static constexpr ::std::uintptr_t kRva_LBEEFCEMLNO = 0x12A4F200u;
    static constexpr ::std::uintptr_t kRva_KJPCHLKHCHG = 0x12A4F440u;
    static constexpr ::std::uintptr_t kRva_GGMJACDAALA = 0x12A4F6B0u;
    static constexpr ::std::uintptr_t kRva_DGEBFEOHIEO = 0x12A4F7B0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x12A4F8D0u;
    static constexpr ::std::uintptr_t kRva_HNIIHOBECAP = 0x12A4F350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJEKOLJDHAK_TypeDefinitionIndex = 76540u;
#pragma pack(push, 1)
class AJEKOLJDHAK : public ::Il2CppObject {
public:
    ::Il2CppList<::IKMOKCKMNMC*>* EFOFFBLGOCB; // 0x10
    ::Il2CppObject* DINIBPLLNNG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A4EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEKOLJDHAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEKOLJDHAK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAMOPMAJJDJ = ::IKMOKCKMNMC* (*)(void*, ::RPG::Client::ViewCacheType, ::System::String*, const ::MethodInfo*);
    struct Hook_GAMOPMAJJDJ { static constexpr ::std::uintptr_t rva = 0x12A4EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAMOPMAJJDJ"; using Fn = Fn_GAMOPMAJJDJ; };
    ::IKMOKCKMNMC* GAMOPMAJJDJ(::RPG::Client::ViewCacheType a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEKOLJDHAK_GAMOPMAJJDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKMOKCKMNMC* (*)(void*, ::RPG::Client::ViewCacheType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEKOLJDHAK_GAMOPMAJJDJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBEEFCEMLNO = ::System::Void (*)(void*, ::RPG::Client::ViewCacheType, ::IKMOKCKMNMC*, const ::MethodInfo*);
    struct Hook_LBEEFCEMLNO { static constexpr ::std::uintptr_t rva = 0x12A4F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBEEFCEMLNO"; using Fn = Fn_LBEEFCEMLNO; };
    ::System::Void LBEEFCEMLNO(::RPG::Client::ViewCacheType a1, ::IKMOKCKMNMC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEKOLJDHAK_LBEEFCEMLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ViewCacheType, ::IKMOKCKMNMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEKOLJDHAK_LBEEFCEMLNO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KJPCHLKHCHG = ::System::Boolean (*)(void*, ::RPG::Client::ViewCacheType, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_KJPCHLKHCHG { static constexpr ::std::uintptr_t rva = 0x12A4F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJPCHLKHCHG"; using Fn = Fn_KJPCHLKHCHG; };
    ::System::Boolean KJPCHLKHCHG(::RPG::Client::ViewCacheType a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEKOLJDHAK_KJPCHLKHCHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ViewCacheType, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEKOLJDHAK_KJPCHLKHCHG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GGMJACDAALA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGMJACDAALA { static constexpr ::std::uintptr_t rva = 0x12A4F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGMJACDAALA"; using Fn = Fn_GGMJACDAALA; };
    ::System::Void GGMJACDAALA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEKOLJDHAK_GGMJACDAALA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEKOLJDHAK_GGMJACDAALA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGEBFEOHIEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DGEBFEOHIEO { static constexpr ::std::uintptr_t rva = 0x12A4F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGEBFEOHIEO"; using Fn = Fn_DGEBFEOHIEO; };
    ::System::Void DGEBFEOHIEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEKOLJDHAK_DGEBFEOHIEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEKOLJDHAK_DGEBFEOHIEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x12A4F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEKOLJDHAK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEKOLJDHAK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNIIHOBECAP = ::System::Void (*)(void*, ::IKMOKCKMNMC*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HNIIHOBECAP { static constexpr ::std::uintptr_t rva = 0x12A4F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNIIHOBECAP"; using Fn = Fn_HNIIHOBECAP; };
    ::System::Void HNIIHOBECAP(::IKMOKCKMNMC* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEKOLJDHAK_HNIIHOBECAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKMOKCKMNMC*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEKOLJDHAK_HNIIHOBECAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJEKOLJDHAK) == 0x20, "AJEKOLJDHAK size mismatch");
static_assert(offsetof(AJEKOLJDHAK, EFOFFBLGOCB) == 0x10, "AJEKOLJDHAK.EFOFFBLGOCB offset mismatch");
static_assert(offsetof(AJEKOLJDHAK, DINIBPLLNNG) == 0x18, "AJEKOLJDHAK.DINIBPLLNNG offset mismatch");
UNITYSDK_DIAG_POP
