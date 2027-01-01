#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBGNOBLIAGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1796C7B0)
#define BBGNOBLIAGL_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x1796C7C0)
#define BBGNOBLIAGL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1796C810)
#define BBGNOBLIAGL_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1796C960)

namespace offsets {
struct BBGNOBLIAGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80504u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1796C7B0u;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x1796C7C0u;
    static constexpr int kSlot_TearDown = 7;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1796C810u;
    static constexpr int kSlot_Initialize = 8;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1796C960u;
    static constexpr int kSlot_Execute = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBGNOBLIAGL_TypeDefinitionIndex = 80504u;
#pragma pack(push, 1)
class BBGNOBLIAGL : public ::Il2CppObject {
public:
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x10
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1796C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGNOBLIAGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGNOBLIAGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x1796C7C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGNOBLIAGL_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGNOBLIAGL_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1796C810u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGNOBLIAGL_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGNOBLIAGL_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1796C960u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBGNOBLIAGL_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBGNOBLIAGL_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBGNOBLIAGL) == 0x20, "BBGNOBLIAGL size mismatch");
static_assert(offsetof(BBGNOBLIAGL, FKINCGODJEP) == 0x10, "BBGNOBLIAGL.FKINCGODJEP offset mismatch");
static_assert(offsetof(BBGNOBLIAGL, PDENFEFCAGN) == 0x18, "BBGNOBLIAGL.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
