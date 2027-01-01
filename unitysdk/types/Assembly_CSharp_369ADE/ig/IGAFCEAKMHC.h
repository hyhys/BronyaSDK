#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MOGBNBGMIHF.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IGAFCEAKMHC_CTOR_OFFSET UNITYSDK_OFFSET(0xBD4F5C0)
#define IGAFCEAKMHC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBD4F480)
#define IGAFCEAKMHC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBD4F5E0)
#define IGAFCEAKMHC_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xBD4FA00)
#define IGAFCEAKMHC_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xBD4FAC0)
#define IGAFCEAKMHC_NOPOJIHPJHO_OFFSET UNITYSDK_OFFSET(0xBD4F880)
#define IGAFCEAKMHC_GMJINEJMCOJ_OFFSET UNITYSDK_OFFSET(0xBD4FCA0)

namespace offsets {
struct IGAFCEAKMHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76873u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGBKIJNKAII = 0x38u;
    static constexpr ::std::size_t kField_ICABBADGANM = 0x44u;
    static constexpr ::std::size_t kField_PKFMKJHMFDH = 0x50u;
    static constexpr ::std::size_t kField_FKCIBFBHGIL = 0x5Cu;
    static constexpr ::std::size_t kField_GJNGHBKNPIG = 0x60u;
    static constexpr ::std::size_t kField_EPLBKHOKDLG = 0x6Cu;
    static constexpr ::std::size_t kField_AKPGDFOEEKP = 0x70u;
    static constexpr ::std::size_t kField_DMBLHAAJMDF = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD4F5C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBD4F480u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBD4F5E0u;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0xBD4FA00u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xBD4FAC0u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
    static constexpr ::std::uintptr_t kRva_NOPOJIHPJHO = 0xBD4F880u;
    static constexpr ::std::uintptr_t kRva_GMJINEJMCOJ = 0xBD4FCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGAFCEAKMHC_TypeDefinitionIndex = 76873u;
#pragma pack(push, 1)
class IGAFCEAKMHC : public ::MOGBNBGMIHF {
public:
    ::UnityEngine::Vector3 JGBKIJNKAII; // 0x38
    ::UnityEngine::Vector3 ICABBADGANM; // 0x44
    ::UnityEngine::Vector3 PKFMKJHMFDH; // 0x50
    ::System::Single FKCIBFBHGIL; // 0x5C
    ::UnityEngine::Vector3 GJNGHBKNPIG; // 0x60
    ::System::Single EPLBKHOKDLG; // 0x6C
    ::System::Single AKPGDFOEEKP; // 0x70
    ::System::Single DMBLHAAJMDF; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD4F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGAFCEAKMHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGAFCEAKMHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IGAFCEAKMHC* (*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBD4F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IGAFCEAKMHC* BPLPBPMEODA(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGAFCEAKMHC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGAFCEAKMHC* (*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGAFCEAKMHC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBD4F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Boolean KPJGDHLENIP(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGAFCEAKMHC_KPJGDHLENIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGAFCEAKMHC_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0xBD4FA00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGAFCEAKMHC_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGAFCEAKMHC_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xBD4FAC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGAFCEAKMHC_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGAFCEAKMHC_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_NOPOJIHPJHO = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NOPOJIHPJHO { static constexpr ::std::uintptr_t rva = 0xBD4F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOPOJIHPJHO"; using Fn = Fn_NOPOJIHPJHO; };
    static ::System::Single NOPOJIHPJHO(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGAFCEAKMHC_NOPOJIHPJHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGAFCEAKMHC_NOPOJIHPJHO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GMJINEJMCOJ = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GMJINEJMCOJ { static constexpr ::std::uintptr_t rva = 0xBD4FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMJINEJMCOJ"; using Fn = Fn_GMJINEJMCOJ; };
    static ::System::Single GMJINEJMCOJ(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGAFCEAKMHC_GMJINEJMCOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGAFCEAKMHC_GMJINEJMCOJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGAFCEAKMHC) == 0x78, "IGAFCEAKMHC size mismatch");
static_assert(offsetof(IGAFCEAKMHC, JGBKIJNKAII) == 0x38, "IGAFCEAKMHC.JGBKIJNKAII offset mismatch");
static_assert(offsetof(IGAFCEAKMHC, ICABBADGANM) == 0x44, "IGAFCEAKMHC.ICABBADGANM offset mismatch");
static_assert(offsetof(IGAFCEAKMHC, PKFMKJHMFDH) == 0x50, "IGAFCEAKMHC.PKFMKJHMFDH offset mismatch");
static_assert(offsetof(IGAFCEAKMHC, FKCIBFBHGIL) == 0x5C, "IGAFCEAKMHC.FKCIBFBHGIL offset mismatch");
static_assert(offsetof(IGAFCEAKMHC, GJNGHBKNPIG) == 0x60, "IGAFCEAKMHC.GJNGHBKNPIG offset mismatch");
static_assert(offsetof(IGAFCEAKMHC, EPLBKHOKDLG) == 0x6C, "IGAFCEAKMHC.EPLBKHOKDLG offset mismatch");
static_assert(offsetof(IGAFCEAKMHC, AKPGDFOEEKP) == 0x70, "IGAFCEAKMHC.AKPGDFOEEKP offset mismatch");
static_assert(offsetof(IGAFCEAKMHC, DMBLHAAJMDF) == 0x74, "IGAFCEAKMHC.DMBLHAAJMDF offset mismatch");
UNITYSDK_DIAG_POP
