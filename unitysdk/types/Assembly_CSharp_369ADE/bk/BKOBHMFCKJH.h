#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKOBHMFCKJH_CTOR_OFFSET UNITYSDK_OFFSET(0xCACC6B0)
#define BKOBHMFCKJH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCACC730)
#define BKOBHMFCKJH_COBDNLCNDED_OFFSET UNITYSDK_OFFSET(0xCACC780)
#define BKOBHMFCKJH_LFLIHDKDEJA_OFFSET UNITYSDK_OFFSET(0xCACC970)
#define BKOBHMFCKJH_AGKANLMIFDJ_OFFSET UNITYSDK_OFFSET(0xCACCE20)
#define BKOBHMFCKJH_DBOHAABFDOP_OFFSET UNITYSDK_OFFSET(0xCACCF00)

namespace offsets {
struct BKOBHMFCKJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81737u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJGGFKFAJMA = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x20u;
    static constexpr ::std::size_t kField_KHANHFOFLMP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCACC6B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCACC730u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_COBDNLCNDED = 0xCACC780u;
    static constexpr ::std::uintptr_t kRva_LFLIHDKDEJA = 0xCACC970u;
    static constexpr ::std::uintptr_t kRva_AGKANLMIFDJ = 0xCACCE20u;
    static constexpr ::std::uintptr_t kRva_DBOHAABFDOP = 0xCACCF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKOBHMFCKJH_TypeDefinitionIndex = 81737u;
#pragma pack(push, 1)
class BKOBHMFCKJH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::BKOBHMFCKJH__u_u_c_u_DisplayClass2_0;
    ::HAJDFCHFBGN* BJGGFKFAJMA; // 0x10
    ::LMJPODEEGKK* FKINCGODJEP; // 0x18
    ::MDHIBNLFCFL* CEFLLELKFOP; // 0x20
    ::KKFCPPDPNJF* KHANHFOFLMP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMJPODEEGKK*, ::MDHIBNLFCFL*, ::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCACC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMJPODEEGKK* a1, ::MDHIBNLFCFL* a2, ::HAJDFCHFBGN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOBHMFCKJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, ::MDHIBNLFCFL*, ::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOBHMFCKJH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCACC730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOBHMFCKJH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOBHMFCKJH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_COBDNLCNDED = ::System::Void (*)(void*, ::MGEHMMODJHE*, const ::MethodInfo*);
    struct Hook_COBDNLCNDED { static constexpr ::std::uintptr_t rva = 0xCACC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COBDNLCNDED"; using Fn = Fn_COBDNLCNDED; };
    ::System::Void COBDNLCNDED(::MGEHMMODJHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOBHMFCKJH_COBDNLCNDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGEHMMODJHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOBHMFCKJH_COBDNLCNDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFLIHDKDEJA = ::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::BEFFANHAGFG*, ::MGEHMMODJHE*, const ::MethodInfo*);
    struct Hook_LFLIHDKDEJA { static constexpr ::std::uintptr_t rva = 0xCACC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFLIHDKDEJA"; using Fn = Fn_LFLIHDKDEJA; };
    ::Il2CppList<::KAKADGHNMFK*>* LFLIHDKDEJA(::BEFFANHAGFG* a1, ::MGEHMMODJHE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOBHMFCKJH_LFLIHDKDEJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::BEFFANHAGFG*, ::MGEHMMODJHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOBHMFCKJH_LFLIHDKDEJA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AGKANLMIFDJ = ::Il2CppArray<::KAKADGHNMFK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AGKANLMIFDJ { static constexpr ::std::uintptr_t rva = 0xCACCE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGKANLMIFDJ"; using Fn = Fn_AGKANLMIFDJ; };
    ::Il2CppArray<::KAKADGHNMFK*>* AGKANLMIFDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOBHMFCKJH_AGKANLMIFDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::KAKADGHNMFK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOBHMFCKJH_AGKANLMIFDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBOHAABFDOP = ::System::Void (*)(void*, ::Il2CppList<::KAKADGHNMFK*>*, ::MGEHMMODJHE*, const ::MethodInfo*);
    struct Hook_DBOHAABFDOP { static constexpr ::std::uintptr_t rva = 0xCACCF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBOHAABFDOP"; using Fn = Fn_DBOHAABFDOP; };
    ::System::Void DBOHAABFDOP(::Il2CppList<::KAKADGHNMFK*>* a1, ::MGEHMMODJHE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOBHMFCKJH_DBOHAABFDOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::KAKADGHNMFK*>*, ::MGEHMMODJHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOBHMFCKJH_DBOHAABFDOP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKOBHMFCKJH) == 0x30, "BKOBHMFCKJH size mismatch");
static_assert(offsetof(BKOBHMFCKJH, BJGGFKFAJMA) == 0x10, "BKOBHMFCKJH.BJGGFKFAJMA offset mismatch");
static_assert(offsetof(BKOBHMFCKJH, FKINCGODJEP) == 0x18, "BKOBHMFCKJH.FKINCGODJEP offset mismatch");
static_assert(offsetof(BKOBHMFCKJH, CEFLLELKFOP) == 0x20, "BKOBHMFCKJH.CEFLLELKFOP offset mismatch");
static_assert(offsetof(BKOBHMFCKJH, KHANHFOFLMP) == 0x28, "BKOBHMFCKJH.KHANHFOFLMP offset mismatch");
UNITYSDK_DIAG_POP
