#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMLNHCAOKIB_CTOR_OFFSET UNITYSDK_OFFSET(0x172C9610)
#define FMLNHCAOKIB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x172C96E0)
#define FMLNHCAOKIB_KBPCJGLMFJL_OFFSET UNITYSDK_OFFSET(0x172C99D0)
#define FMLNHCAOKIB_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x172C9BC0)

namespace offsets {
struct FMLNHCAOKIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81580u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_MHAEBFAEFCG = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172C9610u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x172C96E0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_KBPCJGLMFJL = 0x172C99D0u;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x172C9BC0u;
    static constexpr int kSlot_TearDown = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMLNHCAOKIB_TypeDefinitionIndex = 81580u;
#pragma pack(push, 1)
class FMLNHCAOKIB : public ::Il2CppObject {
public:
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x10
    ::Il2CppObject* MHAEBFAEFCG; // 0x18
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172C9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMLNHCAOKIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMLNHCAOKIB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x172C96E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMLNHCAOKIB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMLNHCAOKIB_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KBPCJGLMFJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBPCJGLMFJL { static constexpr ::std::uintptr_t rva = 0x172C99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBPCJGLMFJL"; using Fn = Fn_KBPCJGLMFJL; };
    ::System::Void KBPCJGLMFJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMLNHCAOKIB_KBPCJGLMFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMLNHCAOKIB_KBPCJGLMFJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x172C9BC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMLNHCAOKIB_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMLNHCAOKIB_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMLNHCAOKIB) == 0x28, "FMLNHCAOKIB size mismatch");
static_assert(offsetof(FMLNHCAOKIB, EEFMDEHLLFI) == 0x10, "FMLNHCAOKIB.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(FMLNHCAOKIB, MHAEBFAEFCG) == 0x18, "FMLNHCAOKIB.MHAEBFAEFCG offset mismatch");
static_assert(offsetof(FMLNHCAOKIB, PDENFEFCAGN) == 0x20, "FMLNHCAOKIB.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
