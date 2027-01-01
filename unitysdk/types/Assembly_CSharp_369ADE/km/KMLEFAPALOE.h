#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMLEFAPALOE_CTOR_OFFSET UNITYSDK_OFFSET(0xC4B7CC0)
#define KMLEFAPALOE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC4B7CD0)
#define KMLEFAPALOE_CLEANUP_OFFSET UNITYSDK_OFFSET(0xC4B7DA0)
#define KMLEFAPALOE_PDMDIGBCCCI_OFFSET UNITYSDK_OFFSET(0xC4B7DF0)

namespace offsets {
struct KMLEFAPALOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80747u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEBJLDMINPB = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4B7CC0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC4B7CD0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0xC4B7DA0u;
    static constexpr int kSlot_Cleanup = 5;
    static constexpr ::std::uintptr_t kRva_PDMDIGBCCCI = 0xC4B7DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMLEFAPALOE_TypeDefinitionIndex = 80747u;
#pragma pack(push, 1)
class KMLEFAPALOE : public ::Il2CppObject {
public:
    ::Il2CppObject* CEBJLDMINPB; // 0x10
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x18
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4B7CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLEFAPALOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLEFAPALOE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC4B7CD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLEFAPALOE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLEFAPALOE_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0xC4B7DA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLEFAPALOE_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLEFAPALOE_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Cleanup() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PDMDIGBCCCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDMDIGBCCCI { static constexpr ::std::uintptr_t rva = 0xC4B7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDMDIGBCCCI"; using Fn = Fn_PDMDIGBCCCI; };
    ::System::Void PDMDIGBCCCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLEFAPALOE_PDMDIGBCCCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLEFAPALOE_PDMDIGBCCCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMLEFAPALOE) == 0x28, "KMLEFAPALOE size mismatch");
static_assert(offsetof(KMLEFAPALOE, CEBJLDMINPB) == 0x10, "KMLEFAPALOE.CEBJLDMINPB offset mismatch");
static_assert(offsetof(KMLEFAPALOE, FKINCGODJEP) == 0x18, "KMLEFAPALOE.FKINCGODJEP offset mismatch");
static_assert(offsetof(KMLEFAPALOE, PDENFEFCAGN) == 0x20, "KMLEFAPALOE.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
