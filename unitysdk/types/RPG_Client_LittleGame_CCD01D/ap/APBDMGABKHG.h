#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APBDMGABKHG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8740D0)
#define APBDMGABKHG_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E8740E0)
#define APBDMGABKHG_AINHIKKGKJM_OFFSET UNITYSDK_OFFSET(0x1E874E90)

namespace offsets {
struct APBDMGABKHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44106u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8740D0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E8740E0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_AINHIKKGKJM = 0x1E874E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APBDMGABKHG_TypeDefinitionIndex = 44106u;
#pragma pack(push, 1)
class APBDMGABKHG : public ::Il2CppObject {
public:
    ::FDPALAEIHPB* FKINCGODJEP; // 0x10
    ::PEMFMPIPNJN* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::PEMFMPIPNJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8740D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::PEMFMPIPNJN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBDMGABKHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::PEMFMPIPNJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBDMGABKHG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E8740E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBDMGABKHG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBDMGABKHG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AINHIKKGKJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AINHIKKGKJM { static constexpr ::std::uintptr_t rva = 0x1E874E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AINHIKKGKJM"; using Fn = Fn_AINHIKKGKJM; };
    ::System::Void AINHIKKGKJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBDMGABKHG_AINHIKKGKJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBDMGABKHG_AINHIKKGKJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APBDMGABKHG) == 0x20, "APBDMGABKHG size mismatch");
static_assert(offsetof(APBDMGABKHG, FKINCGODJEP) == 0x10, "APBDMGABKHG.FKINCGODJEP offset mismatch");
static_assert(offsetof(APBDMGABKHG, PDENFEFCAGN) == 0x18, "APBDMGABKHG.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
