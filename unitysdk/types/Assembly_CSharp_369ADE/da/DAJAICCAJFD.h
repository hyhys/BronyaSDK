#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAJAICCAJFD_CTOR_OFFSET UNITYSDK_OFFSET(0xF5AF870)
#define DAJAICCAJFD_LBMGICALIOL_OFFSET UNITYSDK_OFFSET(0xF5AF5A0)
#define DAJAICCAJFD_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xF5AF5F0)
#define DAJAICCAJFD_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xF5AF770)

namespace offsets {
struct DAJAICCAJFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71857u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMGIJGMCKGE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5AF870u;
    static constexpr ::std::uintptr_t kRva_LBMGICALIOL = 0xF5AF5A0u;
    static constexpr int kSlot_LBMGICALIOL = 6;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0xF5AF5F0u;
    static constexpr int kSlot_GGNBOEIMEPM = 7;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xF5AF770u;
    static constexpr int kSlot_LJOLGCNKIEH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAJAICCAJFD_TypeDefinitionIndex = 71857u;
#pragma pack(push, 1)
class DAJAICCAJFD : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Int32 GMGIJGMCKGE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5AF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJAICCAJFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJAICCAJFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBMGICALIOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBMGICALIOL { static constexpr ::std::uintptr_t rva = 0xF5AF5A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LBMGICALIOL"; using Fn = Fn_LBMGICALIOL; };
    ::System::Void LBMGICALIOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJAICCAJFD_LBMGICALIOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJAICCAJFD_LBMGICALIOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LBMGICALIOL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0xF5AF5F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJAICCAJFD_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJAICCAJFD_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xF5AF770u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAJAICCAJFD_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAJAICCAJFD_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAJAICCAJFD) == 0x30, "DAJAICCAJFD size mismatch");
static_assert(offsetof(DAJAICCAJFD, GMGIJGMCKGE) == 0x28, "DAJAICCAJFD.GMGIJGMCKGE offset mismatch");
UNITYSDK_DIAG_POP
