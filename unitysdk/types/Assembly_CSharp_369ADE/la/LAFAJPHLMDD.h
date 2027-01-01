#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/of/OFAFKPOBODD.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define LAFAJPHLMDD_CTOR_OFFSET UNITYSDK_OFFSET(0xC5A5100)
#define LAFAJPHLMDD_CCTOR_OFFSET UNITYSDK_OFFSET(0xC5A55A0)
#define LAFAJPHLMDD_EBCEDLBDBCL_OFFSET UNITYSDK_OFFSET(0xC5A5180)
#define LAFAJPHLMDD_MPKECGEBFGH_OFFSET UNITYSDK_OFFSET(0xC5A5240)
#define LAFAJPHLMDD_DJCJDCGEBID_OFFSET UNITYSDK_OFFSET(0xC5A5450)
#define LAFAJPHLMDD_AOIMJEKPNNE_OFFSET UNITYSDK_OFFSET(0xC5A5510)

namespace offsets {
struct LAFAJPHLMDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86176u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAOKKHIAKDN = 0x30u;
    static constexpr ::std::uint32_t kStatic_KJBEABEJKMM = 0x510E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5A5100u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC5A55A0u;
    static constexpr ::std::uintptr_t kRva_EBCEDLBDBCL = 0xC5A5180u;
    static constexpr int kSlot_EBCEDLBDBCL = 9;
    static constexpr ::std::uintptr_t kRva_MPKECGEBFGH = 0xC5A5240u;
    static constexpr ::std::uintptr_t kRva_DJCJDCGEBID = 0xC5A5450u;
    static constexpr ::std::uintptr_t kRva_AOIMJEKPNNE = 0xC5A5510u;
    static constexpr int kSlot_AOIMJEKPNNE = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAFAJPHLMDD_TypeDefinitionIndex = 86176u;
#pragma pack(push, 1)
class LAFAJPHLMDD : public ::OFAFKPOBODD {
public:
    using u_u_PlayHintAsync_d_u_3 = ::LAFAJPHLMDD__u_u_PlayHintAsync_d_u_3;
    ::Il2CppObject* LAOKKHIAKDN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_KJBEABEJKMM() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(LAFAJPHLMDD_TypeDefinitionIndex, 0x510E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::IMPIEEHBDPL*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5A5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMPIEEHBDPL* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFAJPHLMDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMPIEEHBDPL*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFAJPHLMDD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC5A55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFAJPHLMDD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFAJPHLMDD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EBCEDLBDBCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBCEDLBDBCL { static constexpr ::std::uintptr_t rva = 0xC5A5180u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EBCEDLBDBCL"; using Fn = Fn_EBCEDLBDBCL; };
    ::System::Void EBCEDLBDBCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFAJPHLMDD_EBCEDLBDBCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFAJPHLMDD_EBCEDLBDBCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EBCEDLBDBCL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MPKECGEBFGH = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::KBCCNHMCPLK*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_MPKECGEBFGH { static constexpr ::std::uintptr_t rva = 0xC5A5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPKECGEBFGH"; using Fn = Fn_MPKECGEBFGH; };
    ::Cysharp::Threading::Tasks::UniTask MPKECGEBFGH(::KBCCNHMCPLK* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFAJPHLMDD_MPKECGEBFGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::KBCCNHMCPLK*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFAJPHLMDD_MPKECGEBFGH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DJCJDCGEBID = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_DJCJDCGEBID { static constexpr ::std::uintptr_t rva = 0xC5A5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJCJDCGEBID"; using Fn = Fn_DJCJDCGEBID; };
    ::Cysharp::Threading::Tasks::UniTask DJCJDCGEBID(::System::UInt32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFAJPHLMDD_DJCJDCGEBID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFAJPHLMDD_DJCJDCGEBID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AOIMJEKPNNE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AOIMJEKPNNE { static constexpr ::std::uintptr_t rva = 0xC5A5510u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AOIMJEKPNNE"; using Fn = Fn_AOIMJEKPNNE; };
    ::Il2CppObject* AOIMJEKPNNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFAJPHLMDD_AOIMJEKPNNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFAJPHLMDD_AOIMJEKPNNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AOIMJEKPNNE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAFAJPHLMDD) == 0x38, "LAFAJPHLMDD size mismatch");
static_assert(offsetof(LAFAJPHLMDD, LAOKKHIAKDN) == 0x30, "LAFAJPHLMDD.LAOKKHIAKDN offset mismatch");
UNITYSDK_DIAG_POP
