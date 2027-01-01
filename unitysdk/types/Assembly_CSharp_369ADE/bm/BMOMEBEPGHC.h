#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMOMEBEPGHC_CTOR_OFFSET UNITYSDK_OFFSET(0xCE2E5B0)
#define BMOMEBEPGHC_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCE2E5C0)
#define BMOMEBEPGHC_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCE2E9C0)
#define BMOMEBEPGHC_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xCE2F9D0)
#define BMOMEBEPGHC_EDEIAIDBONK_OFFSET UNITYSDK_OFFSET(0xCE2E610)
#define BMOMEBEPGHC_CCBGOINCDEF_OFFSET UNITYSDK_OFFSET(0xCE2EC10)
#define BMOMEBEPGHC_NFPCHEOGBPP_OFFSET UNITYSDK_OFFSET(0xCE2F2F0)
#define BMOMEBEPGHC_JGBJFFCIGBO_OFFSET UNITYSDK_OFFSET(0xCE2F880)
#define BMOMEBEPGHC_PICLGALMMBC_OFFSET UNITYSDK_OFFSET(0xCE2FA30)

namespace offsets {
struct BMOMEBEPGHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80118u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_KGCFMJPBJGJ = 0x20u;
    static constexpr ::std::size_t kField_OCNLFGLEPKG = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE2E5B0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xCE2E5C0u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCE2E9C0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xCE2F9D0u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_EDEIAIDBONK = 0xCE2E610u;
    static constexpr ::std::uintptr_t kRva_CCBGOINCDEF = 0xCE2EC10u;
    static constexpr ::std::uintptr_t kRva_NFPCHEOGBPP = 0xCE2F2F0u;
    static constexpr ::std::uintptr_t kRva_JGBJFFCIGBO = 0xCE2F880u;
    static constexpr ::std::uintptr_t kRva_PICLGALMMBC = 0xCE2FA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMOMEBEPGHC_TypeDefinitionIndex = 80118u;
#pragma pack(push, 1)
class BMOMEBEPGHC : public ::Il2CppObject {
public:
    ::BNLHGENFEHG* PDENFEFCAGN; // 0x10
    ::FDPALAEIHPB* FKINCGODJEP; // 0x18
    ::System::Int32 KGCFMJPBJGJ; // 0x20
    ::System::Single OCNLFGLEPKG; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE2E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::BNLHGENFEHG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOMEBEPGHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::BNLHGENFEHG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOMEBEPGHC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xCE2E5C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOMEBEPGHC_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOMEBEPGHC_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCE2E9C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOMEBEPGHC_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOMEBEPGHC_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xCE2F9D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOMEBEPGHC_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOMEBEPGHC_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EDEIAIDBONK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDEIAIDBONK { static constexpr ::std::uintptr_t rva = 0xCE2E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDEIAIDBONK"; using Fn = Fn_EDEIAIDBONK; };
    ::System::Void EDEIAIDBONK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOMEBEPGHC_EDEIAIDBONK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOMEBEPGHC_EDEIAIDBONK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCBGOINCDEF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCBGOINCDEF { static constexpr ::std::uintptr_t rva = 0xCE2EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCBGOINCDEF"; using Fn = Fn_CCBGOINCDEF; };
    ::System::Void CCBGOINCDEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOMEBEPGHC_CCBGOINCDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOMEBEPGHC_CCBGOINCDEF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFPCHEOGBPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFPCHEOGBPP { static constexpr ::std::uintptr_t rva = 0xCE2F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFPCHEOGBPP"; using Fn = Fn_NFPCHEOGBPP; };
    ::System::Void NFPCHEOGBPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOMEBEPGHC_NFPCHEOGBPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOMEBEPGHC_NFPCHEOGBPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGBJFFCIGBO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JGBJFFCIGBO { static constexpr ::std::uintptr_t rva = 0xCE2F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGBJFFCIGBO"; using Fn = Fn_JGBJFFCIGBO; };
    ::System::Void JGBJFFCIGBO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOMEBEPGHC_JGBJFFCIGBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOMEBEPGHC_JGBJFFCIGBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PICLGALMMBC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PICLGALMMBC { static constexpr ::std::uintptr_t rva = 0xCE2FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PICLGALMMBC"; using Fn = Fn_PICLGALMMBC; };
    ::System::Void PICLGALMMBC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMOMEBEPGHC_PICLGALMMBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMOMEBEPGHC_PICLGALMMBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMOMEBEPGHC) == 0x28, "BMOMEBEPGHC size mismatch");
static_assert(offsetof(BMOMEBEPGHC, PDENFEFCAGN) == 0x10, "BMOMEBEPGHC.PDENFEFCAGN offset mismatch");
static_assert(offsetof(BMOMEBEPGHC, FKINCGODJEP) == 0x18, "BMOMEBEPGHC.FKINCGODJEP offset mismatch");
static_assert(offsetof(BMOMEBEPGHC, KGCFMJPBJGJ) == 0x20, "BMOMEBEPGHC.KGCFMJPBJGJ offset mismatch");
static_assert(offsetof(BMOMEBEPGHC, OCNLFGLEPKG) == 0x24, "BMOMEBEPGHC.OCNLFGLEPKG offset mismatch");
UNITYSDK_DIAG_POP
