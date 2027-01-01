#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fr/FreeStyleController.h"

#define BDADMJFFOLL_CTOR_OFFSET UNITYSDK_OFFSET(0xBB1CE70)
#define BDADMJFFOLL_GET_MODE_OFFSET UNITYSDK_OFFSET(0xBB1CD40)
#define BDADMJFFOLL_GET_INFO_OFFSET UNITYSDK_OFFSET(0xBB1CD50)
#define BDADMJFFOLL_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xBB1CEB0)
#define BDADMJFFOLL_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xBB1CEF0)
#define BDADMJFFOLL_EHBDPCBNJND_OFFSET UNITYSDK_OFFSET(0xBB1CF30)

namespace offsets {
struct BDADMJFFOLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59633u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB1CE70u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0xBB1CD40u;
    static constexpr int kSlot_get_Mode = 5;
    static constexpr ::std::uintptr_t kRva_get_Info = 0xBB1CD50u;
    static constexpr int kSlot_get_Info = 6;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xBB1CEB0u;
    static constexpr int kSlot_KIGBILLGNOH = 8;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xBB1CEF0u;
    static constexpr int kSlot_CHAHBFGGIDL = 9;
    static constexpr ::std::uintptr_t kRva_EHBDPCBNJND = 0xBB1CF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDADMJFFOLL_TypeDefinitionIndex = 59633u;
#pragma pack(push, 1)
class BDADMJFFOLL : public ::RPG::GameCore::FreeStyleController {
public:
    using ICDCKPGBHAG = ::BDADMJFFOLL__ICDCKPGBHAG;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FreeStyleComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB1CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FreeStyleComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDADMJFFOLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FreeStyleComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDADMJFFOLL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Mode = ::RPG::GameCore::EFreeStyleControlMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0xBB1CD40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::RPG::GameCore::EFreeStyleControlMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDADMJFFOLL_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EFreeStyleControlMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDADMJFFOLL_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EFreeStyleControlMode CallVirtual_get_Mode() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EFreeStyleControlMode>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Info = ::IMPNPPMLNPH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Info { static constexpr ::std::uintptr_t rva = 0xBB1CD50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Info"; using Fn = Fn_get_Info; };
    ::IMPNPPMLNPH* get_Info(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDADMJFFOLL_GET_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMPNPPMLNPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDADMJFFOLL_GET_INFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IMPNPPMLNPH* CallVirtual_get_Info() {
        return ::unitysdk::invoke_virtual<::IMPNPPMLNPH*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xBB1CEB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDADMJFFOLL_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDADMJFFOLL_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xBB1CEF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDADMJFFOLL_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDADMJFFOLL_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EHBDPCBNJND = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EHBDPCBNJND { static constexpr ::std::uintptr_t rva = 0xBB1CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHBDPCBNJND"; using Fn = Fn_EHBDPCBNJND; };
    ::System::Void EHBDPCBNJND(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDADMJFFOLL_EHBDPCBNJND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDADMJFFOLL_EHBDPCBNJND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDADMJFFOLL) == 0x28, "BDADMJFFOLL size mismatch");
UNITYSDK_DIAG_POP
