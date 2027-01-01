#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCPMKFLIKBM_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE1640)
#define CCPMKFLIKBM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xDAE1800)
#define CCPMKFLIKBM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xDAE1840)
#define CCPMKFLIKBM_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xDAE1E40)

namespace offsets {
struct CCPMKFLIKBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82093u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBHBOJMPCIM = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_MGPDGDNOGJA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAE1640u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xDAE1800u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xDAE1840u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xDAE1E40u;
    static constexpr int kSlot_TearDown = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCPMKFLIKBM_TypeDefinitionIndex = 82093u;
#pragma pack(push, 1)
class CCPMKFLIKBM : public ::Il2CppObject {
public:
    ::DEMPJKLAAPG* FBHBOJMPCIM; // 0x10
    ::OAIPJANPCEK* PDENFEFCAGN; // 0x18
    ::Il2CppObject* MGPDGDNOGJA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAE1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OAIPJANPCEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMKFLIKBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMKFLIKBM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xDAE1800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMKFLIKBM_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMKFLIKBM_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xDAE1840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMKFLIKBM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMKFLIKBM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xDAE1E40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCPMKFLIKBM_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCPMKFLIKBM_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCPMKFLIKBM) == 0x28, "CCPMKFLIKBM size mismatch");
static_assert(offsetof(CCPMKFLIKBM, FBHBOJMPCIM) == 0x10, "CCPMKFLIKBM.FBHBOJMPCIM offset mismatch");
static_assert(offsetof(CCPMKFLIKBM, PDENFEFCAGN) == 0x18, "CCPMKFLIKBM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(CCPMKFLIKBM, MGPDGDNOGJA) == 0x20, "CCPMKFLIKBM.MGPDGDNOGJA offset mismatch");
UNITYSDK_DIAG_POP
