#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJDOMOMGACM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E59A040)
#define CJDOMOMGACM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E59A120)
#define CJDOMOMGACM_JKLJCAAPKMO_OFFSET UNITYSDK_OFFSET(0x1E59A680)

namespace offsets {
struct CJDOMOMGACM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38734u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDLGPCJKGEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_PGJOLIFOBJE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E59A040u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E59A120u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_JKLJCAAPKMO = 0x1E59A680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJDOMOMGACM_TypeDefinitionIndex = 38734u;
#pragma pack(push, 1)
class CJDOMOMGACM : public ::Il2CppObject {
public:
    ::Il2CppList<::CAHLPKGIABH*>* IDLGPCJKGEP; // 0x10
    ::PLMODIOCPAF* PDENFEFCAGN; // 0x18
    ::Il2CppObject* PGJOLIFOBJE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLMODIOCPAF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E59A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLMODIOCPAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDOMOMGACM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLMODIOCPAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDOMOMGACM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E59A120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDOMOMGACM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDOMOMGACM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKLJCAAPKMO = ::System::Void (*)(void*, ::BMKLCCOJMOF*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_JKLJCAAPKMO { static constexpr ::std::uintptr_t rva = 0x1E59A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLJCAAPKMO"; using Fn = Fn_JKLJCAAPKMO; };
    ::System::Void JKLJCAAPKMO(::BMKLCCOJMOF* a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJDOMOMGACM_JKLJCAAPKMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMKLCCOJMOF*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJDOMOMGACM_JKLJCAAPKMO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJDOMOMGACM) == 0x28, "CJDOMOMGACM size mismatch");
static_assert(offsetof(CJDOMOMGACM, IDLGPCJKGEP) == 0x10, "CJDOMOMGACM.IDLGPCJKGEP offset mismatch");
static_assert(offsetof(CJDOMOMGACM, PDENFEFCAGN) == 0x18, "CJDOMOMGACM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(CJDOMOMGACM, PGJOLIFOBJE) == 0x20, "CJDOMOMGACM.PGJOLIFOBJE offset mismatch");
UNITYSDK_DIAG_POP
