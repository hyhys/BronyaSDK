#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ob/OBEPKIPNAHF.h"

#define NHCALJBOJCO_CTOR_OFFSET UNITYSDK_OFFSET(0xCC419B0)
#define NHCALJBOJCO_EDBPHODBFCP_OFFSET UNITYSDK_OFFSET(0xCC419C0)
#define NHCALJBOJCO_MJKKFEOGNGJ_OFFSET UNITYSDK_OFFSET(0xCC41A40)
#define NHCALJBOJCO_LKIFDCACLOK_OFFSET UNITYSDK_OFFSET(0xCC41A90)
#define NHCALJBOJCO_CAHKEGBPMJI_OFFSET UNITYSDK_OFFSET(0xCC41AF0)
#define NHCALJBOJCO_ANALOEDDDHD_OFFSET UNITYSDK_OFFSET(0xCC41C60)

namespace offsets {
struct NHCALJBOJCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58537u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC419B0u;
    static constexpr ::std::uintptr_t kRva_EDBPHODBFCP = 0xCC419C0u;
    static constexpr int kSlot_EDBPHODBFCP = 5;
    static constexpr ::std::uintptr_t kRva_MJKKFEOGNGJ = 0xCC41A40u;
    static constexpr int kSlot_MJKKFEOGNGJ = 6;
    static constexpr ::std::uintptr_t kRva_LKIFDCACLOK = 0xCC41A90u;
    static constexpr int kSlot_LKIFDCACLOK = 7;
    static constexpr ::std::uintptr_t kRva_CAHKEGBPMJI = 0xCC41AF0u;
    static constexpr ::std::uintptr_t kRva_ANALOEDDDHD = 0xCC41C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHCALJBOJCO_TypeDefinitionIndex = 58537u;
#pragma pack(push, 1)
class NHCALJBOJCO : public ::OBEPKIPNAHF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKDFNNDKCDA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC419B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKDFNNDKCDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCALJBOJCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKDFNNDKCDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCALJBOJCO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDBPHODBFCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDBPHODBFCP { static constexpr ::std::uintptr_t rva = 0xCC419C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EDBPHODBFCP"; using Fn = Fn_EDBPHODBFCP; };
    ::System::Void EDBPHODBFCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCALJBOJCO_EDBPHODBFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCALJBOJCO_EDBPHODBFCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EDBPHODBFCP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MJKKFEOGNGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MJKKFEOGNGJ { static constexpr ::std::uintptr_t rva = 0xCC41A40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MJKKFEOGNGJ"; using Fn = Fn_MJKKFEOGNGJ; };
    ::System::Void MJKKFEOGNGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCALJBOJCO_MJKKFEOGNGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCALJBOJCO_MJKKFEOGNGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MJKKFEOGNGJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LKIFDCACLOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LKIFDCACLOK { static constexpr ::std::uintptr_t rva = 0xCC41A90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LKIFDCACLOK"; using Fn = Fn_LKIFDCACLOK; };
    ::System::Void LKIFDCACLOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCALJBOJCO_LKIFDCACLOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCALJBOJCO_LKIFDCACLOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LKIFDCACLOK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CAHKEGBPMJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAHKEGBPMJI { static constexpr ::std::uintptr_t rva = 0xCC41AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAHKEGBPMJI"; using Fn = Fn_CAHKEGBPMJI; };
    ::System::Void CAHKEGBPMJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCALJBOJCO_CAHKEGBPMJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCALJBOJCO_CAHKEGBPMJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANALOEDDDHD = ::BKDFNNDKCDA* (*)(void*, const ::MethodInfo*);
    struct Hook_ANALOEDDDHD { static constexpr ::std::uintptr_t rva = 0xCC41C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANALOEDDDHD"; using Fn = Fn_ANALOEDDDHD; };
    ::BKDFNNDKCDA* ANALOEDDDHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHCALJBOJCO_ANALOEDDDHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKDFNNDKCDA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHCALJBOJCO_ANALOEDDDHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHCALJBOJCO) == 0x28, "NHCALJBOJCO size mismatch");
UNITYSDK_DIAG_POP
