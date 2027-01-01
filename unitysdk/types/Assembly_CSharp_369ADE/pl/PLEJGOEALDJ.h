#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLEJGOEALDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD444C30)
#define PLEJGOEALDJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD444DA0)
#define PLEJGOEALDJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD445020)

namespace offsets {
struct PLEJGOEALDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57436u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCLEENONPGI = 0x28u;
    static constexpr ::std::size_t kField_KDMEBFOHHBM = 0x30u;
    static constexpr ::std::size_t kField_BEFADEOKIME = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD444C30u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD444DA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD445020u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLEJGOEALDJ_TypeDefinitionIndex = 57436u;
#pragma pack(push, 1)
class PLEJGOEALDJ : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* JCLEENONPGI; // 0x28
    ::KFELGAIGHAP* KDMEBFOHHBM; // 0x30
    ::KFELGAIGHAP* BEFADEOKIME; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::InitGridFightStatisticsBinding*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD444C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::InitGridFightStatisticsBinding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEJGOEALDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::InitGridFightStatisticsBinding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEJGOEALDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD444DA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEJGOEALDJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEJGOEALDJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD445020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLEJGOEALDJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLEJGOEALDJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLEJGOEALDJ) == 0x40, "PLEJGOEALDJ size mismatch");
static_assert(offsetof(PLEJGOEALDJ, JCLEENONPGI) == 0x28, "PLEJGOEALDJ.JCLEENONPGI offset mismatch");
static_assert(offsetof(PLEJGOEALDJ, KDMEBFOHHBM) == 0x30, "PLEJGOEALDJ.KDMEBFOHHBM offset mismatch");
static_assert(offsetof(PLEJGOEALDJ, BEFADEOKIME) == 0x38, "PLEJGOEALDJ.BEFADEOKIME offset mismatch");
UNITYSDK_DIAG_POP
