#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPHKGPCGIDB_CTOR_OFFSET UNITYSDK_OFFSET(0x144CB9D0)
#define DPHKGPCGIDB_KMHHKMENOEH_OFFSET UNITYSDK_OFFSET(0x144CB8A0)

namespace offsets {
struct DPHKGPCGIDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70295u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144CB9D0u;
    static constexpr ::std::uintptr_t kRva_KMHHKMENOEH = 0x144CB8A0u;
    static constexpr int kSlot_KMHHKMENOEH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPHKGPCGIDB_TypeDefinitionIndex = 70295u;
#pragma pack(push, 1)
class DPHKGPCGIDB : public ::Il2CppObject {
public:
    using u_u_c = ::DPHKGPCGIDB__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144CB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPHKGPCGIDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPHKGPCGIDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMHHKMENOEH = ::System::Void (*)(void*, ::Il2CppList<::AOBICCEGAMM*>*, const ::MethodInfo*);
    struct Hook_KMHHKMENOEH { static constexpr ::std::uintptr_t rva = 0x144CB8A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KMHHKMENOEH"; using Fn = Fn_KMHHKMENOEH; };
    ::System::Void KMHHKMENOEH(::Il2CppList<::AOBICCEGAMM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPHKGPCGIDB_KMHHKMENOEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::AOBICCEGAMM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPHKGPCGIDB_KMHHKMENOEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KMHHKMENOEH(::Il2CppList<::AOBICCEGAMM*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPHKGPCGIDB) == 0x10, "DPHKGPCGIDB size mismatch");
UNITYSDK_DIAG_POP
