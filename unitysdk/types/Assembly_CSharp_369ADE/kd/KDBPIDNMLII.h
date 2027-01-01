#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDBPIDNMLII_CTOR_OFFSET UNITYSDK_OFFSET(0xC2B87D0)
#define KDBPIDNMLII_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC2B87E0)
#define KDBPIDNMLII_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC2B88E0)
#define KDBPIDNMLII_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC2B96F0)
#define KDBPIDNMLII_KILLKFDGKIH_OFFSET UNITYSDK_OFFSET(0xC2B92F0)

namespace offsets {
struct KDBPIDNMLII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80851u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFBCHEEFOCK = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2B87D0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC2B87E0u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC2B88E0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xC2B96F0u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_KILLKFDGKIH = 0xC2B92F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDBPIDNMLII_TypeDefinitionIndex = 80851u;
#pragma pack(push, 1)
class KDBPIDNMLII : public ::Il2CppObject {
public:
    ::Il2CppObject* NFBCHEEFOCK; // 0x10
    ::BNLHGENFEHG* PDENFEFCAGN; // 0x18
    ::FDPALAEIHPB* FKINCGODJEP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2B87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BNLHGENFEHG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDBPIDNMLII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDBPIDNMLII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC2B87E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDBPIDNMLII_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDBPIDNMLII_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC2B88E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDBPIDNMLII_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDBPIDNMLII_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xC2B96F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDBPIDNMLII_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDBPIDNMLII_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KILLKFDGKIH = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KILLKFDGKIH { static constexpr ::std::uintptr_t rva = 0xC2B92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KILLKFDGKIH"; using Fn = Fn_KILLKFDGKIH; };
    ::System::Void KILLKFDGKIH(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDBPIDNMLII_KILLKFDGKIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDBPIDNMLII_KILLKFDGKIH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDBPIDNMLII) == 0x28, "KDBPIDNMLII size mismatch");
static_assert(offsetof(KDBPIDNMLII, NFBCHEEFOCK) == 0x10, "KDBPIDNMLII.NFBCHEEFOCK offset mismatch");
static_assert(offsetof(KDBPIDNMLII, PDENFEFCAGN) == 0x18, "KDBPIDNMLII.PDENFEFCAGN offset mismatch");
static_assert(offsetof(KDBPIDNMLII, FKINCGODJEP) == 0x20, "KDBPIDNMLII.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
