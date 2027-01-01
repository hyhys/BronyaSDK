#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONHFPNHODAL_CTOR_OFFSET UNITYSDK_OFFSET(0xD058A40)
#define ONHFPNHODAL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD0589B0)
#define ONHFPNHODAL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD058B70)
#define ONHFPNHODAL_HJOHDFKLIDK_OFFSET UNITYSDK_OFFSET(0xD058CE0)
#define ONHFPNHODAL_IEOGLIENPMN_OFFSET UNITYSDK_OFFSET(0xD058A50)
#define ONHFPNHODAL_AIJLDADIBNM_OFFSET UNITYSDK_OFFSET(0xD058BC0)
#define ONHFPNHODAL_CENMBJDMIEE_OFFSET UNITYSDK_OFFSET(0xD058E40)

namespace offsets {
struct ONHFPNHODAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75413u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKAKBAIDFLA = 0x10u;
    static constexpr ::std::size_t kField_MIGLENPAECA = 0x18u;
    static constexpr ::std::size_t kField_OBGBLOGOLOC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD058A40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD0589B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD058B70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_HJOHDFKLIDK = 0xD058CE0u;
    static constexpr int kSlot_HJOHDFKLIDK = 4;
    static constexpr ::std::uintptr_t kRva_IEOGLIENPMN = 0xD058A50u;
    static constexpr ::std::uintptr_t kRva_AIJLDADIBNM = 0xD058BC0u;
    static constexpr ::std::uintptr_t kRva_CENMBJDMIEE = 0xD058E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONHFPNHODAL_TypeDefinitionIndex = 75413u;
#pragma pack(push, 1)
class ONHFPNHODAL : public ::Il2CppObject {
public:
    ::NEPOAOEADBE* NKAKBAIDFLA; // 0x10
    ::LCJPDOOLBEC* MIGLENPAECA; // 0x18
    ::System::Action* OBGBLOGOLOC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD058A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONHFPNHODAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONHFPNHODAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ONHFPNHODAL* (*)(::NEPOAOEADBE*, ::LCJPDOOLBEC*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD0589B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ONHFPNHODAL* BPLPBPMEODA(::NEPOAOEADBE* a1, ::LCJPDOOLBEC* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONHFPNHODAL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ONHFPNHODAL* (*)(::NEPOAOEADBE*, ::LCJPDOOLBEC*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONHFPNHODAL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD058B70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONHFPNHODAL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONHFPNHODAL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HJOHDFKLIDK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HJOHDFKLIDK { static constexpr ::std::uintptr_t rva = 0xD058CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJOHDFKLIDK"; using Fn = Fn_HJOHDFKLIDK; };
    ::System::Int32 HJOHDFKLIDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONHFPNHODAL_HJOHDFKLIDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONHFPNHODAL_HJOHDFKLIDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_HJOHDFKLIDK() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IEOGLIENPMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEOGLIENPMN { static constexpr ::std::uintptr_t rva = 0xD058A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEOGLIENPMN"; using Fn = Fn_IEOGLIENPMN; };
    ::System::Void IEOGLIENPMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONHFPNHODAL_IEOGLIENPMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONHFPNHODAL_IEOGLIENPMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIJLDADIBNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIJLDADIBNM { static constexpr ::std::uintptr_t rva = 0xD058BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJLDADIBNM"; using Fn = Fn_AIJLDADIBNM; };
    ::System::Void AIJLDADIBNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONHFPNHODAL_AIJLDADIBNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONHFPNHODAL_AIJLDADIBNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CENMBJDMIEE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CENMBJDMIEE { static constexpr ::std::uintptr_t rva = 0xD058E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CENMBJDMIEE"; using Fn = Fn_CENMBJDMIEE; };
    ::System::Void CENMBJDMIEE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONHFPNHODAL_CENMBJDMIEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONHFPNHODAL_CENMBJDMIEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONHFPNHODAL) == 0x28, "ONHFPNHODAL size mismatch");
static_assert(offsetof(ONHFPNHODAL, NKAKBAIDFLA) == 0x10, "ONHFPNHODAL.NKAKBAIDFLA offset mismatch");
static_assert(offsetof(ONHFPNHODAL, MIGLENPAECA) == 0x18, "ONHFPNHODAL.MIGLENPAECA offset mismatch");
static_assert(offsetof(ONHFPNHODAL, OBGBLOGOLOC) == 0x20, "ONHFPNHODAL.OBGBLOGOLOC offset mismatch");
UNITYSDK_DIAG_POP
