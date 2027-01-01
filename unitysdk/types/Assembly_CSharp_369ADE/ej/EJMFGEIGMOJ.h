#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJMFGEIGMOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16EF4B60)
#define EJMFGEIGMOJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16EF4AC0)
#define EJMFGEIGMOJ_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x16EF4BA0)
#define EJMFGEIGMOJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16EF4BE0)
#define EJMFGEIGMOJ_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x16EF4F50)

namespace offsets {
struct EJMFGEIGMOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82444u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNOANAOOOPA = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EF4B60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16EF4AC0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x16EF4BA0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16EF4BE0u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x16EF4F50u;
    static constexpr int kSlot_TearDown = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJMFGEIGMOJ_TypeDefinitionIndex = 82444u;
#pragma pack(push, 1)
class EJMFGEIGMOJ : public ::Il2CppObject {
public:
    ::Il2CppObject* NNOANAOOOPA; // 0x10
    ::JBACCAGFHON* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EF4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMFGEIGMOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMFGEIGMOJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EJMFGEIGMOJ* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16EF4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EJMFGEIGMOJ* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMFGEIGMOJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJMFGEIGMOJ* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMFGEIGMOJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x16EF4BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMFGEIGMOJ_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMFGEIGMOJ_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16EF4BE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMFGEIGMOJ_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMFGEIGMOJ_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x16EF4F50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMFGEIGMOJ_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMFGEIGMOJ_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJMFGEIGMOJ) == 0x20, "EJMFGEIGMOJ size mismatch");
static_assert(offsetof(EJMFGEIGMOJ, NNOANAOOOPA) == 0x10, "EJMFGEIGMOJ.NNOANAOOOPA offset mismatch");
static_assert(offsetof(EJMFGEIGMOJ, PDENFEFCAGN) == 0x18, "EJMFGEIGMOJ.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
