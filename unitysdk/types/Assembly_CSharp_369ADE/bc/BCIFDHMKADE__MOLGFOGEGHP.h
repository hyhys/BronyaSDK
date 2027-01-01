#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCIFDHMKADE__CameraState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define BCIFDHMKADE_MOLGFOGEGHP_CTOR_OFFSET UNITYSDK_OFFSET(0xBB0A2D0)
#define BCIFDHMKADE_MOLGFOGEGHP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB0A2E0)
#define BCIFDHMKADE_MOLGFOGEGHP_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xBB0A320)
#define BCIFDHMKADE_MOLGFOGEGHP_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xBB0A380)
#define BCIFDHMKADE_MOLGFOGEGHP_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xBB0A3D0)
#define BCIFDHMKADE_MOLGFOGEGHP_POAACIDJOKM_OFFSET UNITYSDK_OFFSET(0xBB0A420)
#define BCIFDHMKADE_MOLGFOGEGHP_OBKNANIDMKH_OFFSET UNITYSDK_OFFSET(0xBB0A460)
#define BCIFDHMKADE_MOLGFOGEGHP_KLFECPACMFD_OFFSET UNITYSDK_OFFSET(0xBB0A4B0)
#define BCIFDHMKADE_MOLGFOGEGHP_PJPIHOEJCBP_OFFSET UNITYSDK_OFFSET(0xBB0A4F0)

namespace offsets {
struct BCIFDHMKADE__MOLGFOGEGHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83282u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBCDFFNIMLP = 0x10u;
    static constexpr ::std::size_t kField_NEOGKILELNP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB0A2D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB0A2E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xBB0A320u;
    static constexpr int kSlot_PAGKOAEOLKA = 6;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xBB0A380u;
    static constexpr int kSlot_KIGBILLGNOH = 7;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xBB0A3D0u;
    static constexpr int kSlot_CHAHBFGGIDL = 8;
    static constexpr ::std::uintptr_t kRva_POAACIDJOKM = 0xBB0A420u;
    static constexpr int kSlot_POAACIDJOKM = 9;
    static constexpr ::std::uintptr_t kRva_OBKNANIDMKH = 0xBB0A460u;
    static constexpr int kSlot_OBKNANIDMKH = 10;
    static constexpr ::std::uintptr_t kRva_KLFECPACMFD = 0xBB0A4B0u;
    static constexpr int kSlot_KLFECPACMFD = 11;
    static constexpr ::std::uintptr_t kRva_PJPIHOEJCBP = 0xBB0A4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCIFDHMKADE__MOLGFOGEGHP_TypeDefinitionIndex = 83282u;
#pragma pack(push, 1)
class BCIFDHMKADE__MOLGFOGEGHP : public ::Il2CppObject {
public:
    ::BCIFDHMKADE* JBCDFFNIMLP; // 0x10
    ::BCIFDHMKADE__CameraState NEOGKILELNP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BCIFDHMKADE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB0A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BCIFDHMKADE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_MOLGFOGEGHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCIFDHMKADE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_MOLGFOGEGHP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB0A2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_MOLGFOGEGHP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_MOLGFOGEGHP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xBB0A320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_MOLGFOGEGHP_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_MOLGFOGEGHP_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::BCIFDHMKADE__CameraState, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xBB0A380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::BCIFDHMKADE__CameraState a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_MOLGFOGEGHP_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCIFDHMKADE__CameraState, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_MOLGFOGEGHP_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::BCIFDHMKADE__CameraState a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, ::BCIFDHMKADE__CameraState, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xBB0A3D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(::BCIFDHMKADE__CameraState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_MOLGFOGEGHP_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCIFDHMKADE__CameraState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_MOLGFOGEGHP_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL(::BCIFDHMKADE__CameraState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_POAACIDJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POAACIDJOKM { static constexpr ::std::uintptr_t rva = 0xBB0A420u; static constexpr int slot = 9; static constexpr ::std::string_view name = "POAACIDJOKM"; using Fn = Fn_POAACIDJOKM; };
    ::System::Void POAACIDJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_MOLGFOGEGHP_POAACIDJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_MOLGFOGEGHP_POAACIDJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_POAACIDJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OBKNANIDMKH = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OBKNANIDMKH { static constexpr ::std::uintptr_t rva = 0xBB0A460u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OBKNANIDMKH"; using Fn = Fn_OBKNANIDMKH; };
    ::System::Void OBKNANIDMKH(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_MOLGFOGEGHP_OBKNANIDMKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_MOLGFOGEGHP_OBKNANIDMKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OBKNANIDMKH(::UnityEngine::Vector2 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_KLFECPACMFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLFECPACMFD { static constexpr ::std::uintptr_t rva = 0xBB0A4B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KLFECPACMFD"; using Fn = Fn_KLFECPACMFD; };
    ::System::Void KLFECPACMFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_MOLGFOGEGHP_KLFECPACMFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_MOLGFOGEGHP_KLFECPACMFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KLFECPACMFD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PJPIHOEJCBP = ::BCIFDHMKADE__CameraState (*)(void*, const ::MethodInfo*);
    struct Hook_PJPIHOEJCBP { static constexpr ::std::uintptr_t rva = 0xBB0A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPIHOEJCBP"; using Fn = Fn_PJPIHOEJCBP; };
    ::BCIFDHMKADE__CameraState PJPIHOEJCBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_MOLGFOGEGHP_PJPIHOEJCBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BCIFDHMKADE__CameraState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_MOLGFOGEGHP_PJPIHOEJCBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCIFDHMKADE__MOLGFOGEGHP) == 0x20, "BCIFDHMKADE__MOLGFOGEGHP size mismatch");
static_assert(offsetof(BCIFDHMKADE__MOLGFOGEGHP, JBCDFFNIMLP) == 0x10, "BCIFDHMKADE__MOLGFOGEGHP.JBCDFFNIMLP offset mismatch");
static_assert(offsetof(BCIFDHMKADE__MOLGFOGEGHP, NEOGKILELNP) == 0x18, "BCIFDHMKADE__MOLGFOGEGHP.NEOGKILELNP offset mismatch");
UNITYSDK_DIAG_POP
