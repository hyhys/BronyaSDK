#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDJHPJPDBAH_CTOR_OFFSET UNITYSDK_OFFSET(0x176E86D0)
#define HDJHPJPDBAH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176E87E0)
#define HDJHPJPDBAH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176E8940)

namespace offsets {
struct HDJHPJPDBAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57347u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAECKGKGJFG = 0x28u;
    static constexpr ::std::size_t kField_CHOOMNGLJHI = 0x30u;
    static constexpr ::std::size_t kField_LNMOCNDILJN = 0x38u;
    static constexpr ::std::size_t kField_MDDKBNLNMBN = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176E86D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176E87E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x176E8940u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDJHPJPDBAH_TypeDefinitionIndex = 57347u;
#pragma pack(push, 1)
class HDJHPJPDBAH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::OILICJACMFA>* AAECKGKGJFG; // 0x28
    ::KFELGAIGHAP* CHOOMNGLJHI; // 0x30
    ::KFELGAIGHAP* LNMOCNDILJN; // 0x38
    ::Il2CppList<::OILICJACMFA>* MDDKBNLNMBN; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KJLOHDFBBOA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176E86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::KJLOHDFBBOA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDJHPJPDBAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KJLOHDFBBOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDJHPJPDBAH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176E87E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDJHPJPDBAH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDJHPJPDBAH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x176E8940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDJHPJPDBAH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDJHPJPDBAH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDJHPJPDBAH) == 0x48, "HDJHPJPDBAH size mismatch");
static_assert(offsetof(HDJHPJPDBAH, AAECKGKGJFG) == 0x28, "HDJHPJPDBAH.AAECKGKGJFG offset mismatch");
static_assert(offsetof(HDJHPJPDBAH, CHOOMNGLJHI) == 0x30, "HDJHPJPDBAH.CHOOMNGLJHI offset mismatch");
static_assert(offsetof(HDJHPJPDBAH, LNMOCNDILJN) == 0x38, "HDJHPJPDBAH.LNMOCNDILJN offset mismatch");
static_assert(offsetof(HDJHPJPDBAH, MDDKBNLNMBN) == 0x40, "HDJHPJPDBAH.MDDKBNLNMBN offset mismatch");
UNITYSDK_DIAG_POP
